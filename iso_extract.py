#!/usr/bin/env python3
"""Extractor de archivos desde la ISO original de Crash Tag Team Racing (PS2).

El usuario aporta su propia copia legal en formato ISO y este script extrae
unicamente los archivos necesarios (SLES_534.39 y modulos IRX) sin requerir
herramientas externas.
"""

from __future__ import annotations

import hashlib
import os
import struct
import sys
from pathlib import Path

SECTOR_SIZE = 2048
PVD_SECTOR = 16

TARGET_FILES = {
    "SLES_534.39": Path("cttr_elf/SLES_534.39"),
    "AUDIO.IRX": Path("irx/AUDIO.IRX"),
    "LIBSD.IRX": Path("irx/LIBSD.IRX"),
    "SDRDRV.IRX": Path("irx/SDRDRV.IRX"),
}


def _clean_iso_name(raw: bytes) -> str:
    name = raw.decode("ascii", errors="ignore")
    if ";" in name:
        name = name.split(";", 1)[0]
    return name.strip().upper()


def _iter_iso_files(fp, extent: int, size: int, prefix: str = ""):
    """Recorre recursivamente un directorio ISO 9660."""
    fp.seek(extent * SECTOR_SIZE)
    data = fp.read(size)
    pos = 0
    while pos < len(data):
        rec_len = data[pos]
        if rec_len == 0:
            next_sector = ((pos // SECTOR_SIZE) + 1) * SECTOR_SIZE
            if next_sector <= pos or next_sector >= len(data):
                break
            pos = next_sector
            continue

        record = data[pos : pos + rec_len]
        if len(record) < 34:
            break

        entry_extent = struct.unpack_from("<I", record, 2)[0]
        entry_size = struct.unpack_from("<I", record, 10)[0]
        flags = record[25]
        name_len = record[32]
        raw_name = record[33 : 33 + name_len]
        pos += rec_len

        # Ignorar entradas "." (0x00) y ".." (0x01)
        if raw_name in (b"\x00", b"\x01"):
            continue

        name = _clean_iso_name(raw_name)
        rel_path = f"{prefix}/{name}" if prefix else name
        is_dir = bool(flags & 0x02)

        if is_dir:
            yield from _iter_iso_files(fp, entry_extent, entry_size, rel_path)
        else:
            yield name, rel_path, entry_extent, entry_size


def _extract_file(fp, extent: int, size: int, dest: Path) -> str:
    dest.parent.mkdir(parents=True, exist_ok=True)
    sha = hashlib.sha256()
    fp.seek(extent * SECTOR_SIZE)
    remaining = size
    with dest.open("wb") as out:
        while remaining > 0:
            chunk = fp.read(min(65536, remaining))
            if not chunk:
                raise IOError("Lectura incompleta dentro de la ISO.")
            out.write(chunk)
            sha.update(chunk)
            remaining -= len(chunk)
    return sha.hexdigest()


def _find_default_iso() -> Path | None:
    downloads = Path.home() / "Downloads"
    if not downloads.is_dir():
        return None
    exact = downloads / "Crash Tag Team Racing (Europe, Australia) (En,Fr,De,Es,It,Nl).iso"
    if exact.is_file():
        return exact
    for candidate in sorted(downloads.glob("*.iso")):
        if "crash" in candidate.name.lower() and "tag" in candidate.name.lower():
            return candidate
    return None


def main(argv: list[str]) -> int:
    repo_root = Path(__file__).resolve().parent
    iso_path: Path | None = None

    if len(argv) >= 2:
        iso_path = Path(argv[1]).expanduser().resolve()
    else:
        iso_path = _find_default_iso()
        if iso_path is None:
            print("Uso: python extractor.py <ruta_a_tu_iso>")
            try:
                user_input = input("Arrastra o escribe la ruta de tu ISO y pulsa Enter: ").strip()
            except EOFError:
                return 1
            if not user_input:
                print("No se indico ninguna ISO.")
                return 1
            iso_path = Path(user_input.strip('"')).expanduser().resolve()

    if not iso_path.is_file():
        print(f"Error: no se encontro el archivo ISO: {iso_path}")
        return 1

    print(f"Analizando ISO: {iso_path}")
    extracted: list[str] = []

    with iso_path.open("rb") as fp:
        fp.seek(PVD_SECTOR * SECTOR_SIZE)
        pvd = fp.read(SECTOR_SIZE)
        if len(pvd) < 2048 or pvd[0] != 1 or pvd[1:6] != b"CD001":
            print("Error: el archivo no parece una ISO 9660 valida.")
            return 1

        root_rec = pvd[156 : 156 + 34]
        root_extent = struct.unpack_from("<I", root_rec, 2)[0]
        root_size = struct.unpack_from("<I", root_rec, 10)[0]

        found: dict[str, tuple[str, int, int]] = {}
        for name, rel_path, extent, size in _iter_iso_files(fp, root_extent, root_size):
            if name in TARGET_FILES and name not in found:
                found[name] = (rel_path, extent, size)

        if "SLES_534.39" not in found:
            print("Error: no se encontro SLES_534.39 dentro de la ISO.")
            print("Verifica que sea la edicion PAL (Europe, Australia) de Crash Tag Team Racing.")
            return 1

        for name, dest_rel in TARGET_FILES.items():
            if name not in found:
                print(f"[AVISO] No se encontro {name} en la ISO (opcional si ya no se requiere).")
                continue
            rel_path, extent, size = found[name]
            dest = repo_root / dest_rel
            digest = _extract_file(fp, extent, size, dest)
            print(f"[OK] {rel_path} -> {dest_rel} ({size:,} bytes, sha256:{digest[:12]}...)")
            extracted.append(name)

    print(f"\nExtraccion completa ({len(extracted)} archivo(s)). Ya puedes ejecutar CrashTTR.exe.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main(sys.argv))
