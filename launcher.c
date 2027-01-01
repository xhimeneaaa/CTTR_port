#include <windows.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <commdlg.h>

static void error(const char *msg) {
    MessageBoxA(NULL, msg, "Crash Tag Team Racing", MB_ICONERROR);
}

static DWORD ultimo_error_proceso = 0;
static DWORD pid_a_enfocar = 0;
static HWND ventana_juego = NULL;
static BOOL CALLBACK encontrar_ventana_juego(HWND hwnd, LPARAM dato) {
    DWORD pid = 0;
    (void)dato;
    GetWindowThreadProcessId(hwnd, &pid);
    if (pid == pid_a_enfocar && IsWindowVisible(hwnd) && GetWindow(hwnd, GW_OWNER) == NULL) {
        HWND foreground = GetForegroundWindow();
        DWORD foreground_thread = foreground ? GetWindowThreadProcessId(foreground, NULL) : 0;
        DWORD current_thread = GetCurrentThreadId();
        if (foreground_thread && foreground_thread != current_thread)
            AttachThreadInput(current_thread, foreground_thread, TRUE);
        ventana_juego = hwnd;
        ShowWindow(hwnd, SW_RESTORE);
        SetWindowPos(hwnd, HWND_TOPMOST, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_SHOWWINDOW);
        SetForegroundWindow(hwnd);
        BringWindowToTop(hwnd);
        SetWindowPos(hwnd, HWND_NOTOPMOST, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_SHOWWINDOW);
        if (foreground_thread && foreground_thread != current_thread)
            AttachThreadInput(current_thread, foreground_thread, FALSE);
        return FALSE;
    }
    return TRUE;
}

static int seleccionar_iso(char *dest, size_t cap) {
    char seleccionado[MAX_PATH] = "";
    OPENFILENAMEA ofn = {0};
    ofn.lStructSize = sizeof(ofn);
    ofn.lpstrFile = seleccionado;
    ofn.nMaxFile = sizeof(seleccionado);
    ofn.lpstrFilter = "Imagen ISO (*.iso)\0*.iso\0Todos los archivos\0*.*\0";
    ofn.lpstrTitle = "Select your Crash Tag Team Racing ISO";
    ofn.Flags = OFN_FILEMUSTEXIST | OFN_PATHMUSTEXIST | OFN_NOCHANGEDIR;
    if (!GetOpenFileNameA(&ofn)) return 0;
    if (!CopyFileA(seleccionado, dest, FALSE)) {
        error("Could not copy the ISO into the data folder.");
        return 0;
    }
    return 1;
}

static unsigned int le32(const unsigned char *p) {
    return (unsigned int)p[0] | ((unsigned int)p[1] << 8) |
           ((unsigned int)p[2] << 16) | ((unsigned int)p[3] << 24);
}

static int extraer_archivo_iso(FILE *iso, unsigned int extent, unsigned int size,
                               const char *destino) {
    unsigned char buffer[65536];
    FILE *out = fopen(destino, "wb");
    unsigned int restante = size;
    if (!out) return 0;
    if (_fseeki64(iso, (__int64)extent * 2048, SEEK_SET) != 0) { fclose(out); return 0; }
    while (restante) {
        unsigned int n = restante > sizeof(buffer) ? sizeof(buffer) : restante;
        if (fread(buffer, 1, n, iso) != n || fwrite(buffer, 1, n, out) != n) {
            fclose(out); DeleteFileA(destino); return 0;
        }
        restante -= n;
    }
    fclose(out);
    return 1;
}

static int buscar_sles(FILE *iso, unsigned int extent, unsigned int size,
                       unsigned int *resultado_extent, unsigned int *resultado_size, int profundidad) {
    unsigned char *data = (unsigned char *)malloc(size);
    unsigned int pos = 0;
    int ok = 0;
    if (!data || _fseeki64(iso, (__int64)extent * 2048, SEEK_SET) != 0 || fread(data, 1, size, iso) != size) {
        free(data); return 0;
    }
    while (pos < size) {
        unsigned int len = data[pos];
        unsigned int name_len;
        unsigned char flags;
        if (!len) { pos = ((pos / 2048) + 1) * 2048; continue; }
        if (pos + len > size || len < 34) break;
        name_len = data[pos + 32];
        flags = data[pos + 25];
        if (!(flags & 2) && name_len >= 11 && memcmp(data + pos + 33, "SLES_534.39", 11) == 0) {
            *resultado_extent = le32(data + pos + 2);
            *resultado_size = le32(data + pos + 10);
            ok = 1; break;
        }
        if ((flags & 2) && profundidad < 8 && name_len > 1 && data[pos + 33] != 0 && data[pos + 33] != 1) {
            if (buscar_sles(iso, le32(data + pos + 2), le32(data + pos + 10),
                            resultado_extent, resultado_size, profundidad + 1)) {
                ok = 1; break;
            }
        }
        pos += len;
    }
    free(data);
    return ok;
}

static int extraer_sles_desde_iso(const char *iso_path) {
    unsigned char pvd[2048];
    unsigned int root_extent, root_size, file_extent, file_size;
    char exe[MAX_PATH], raiz[MAX_PATH], destino[MAX_PATH];
    char *separador;
    FILE *iso = fopen(iso_path, "rb");
    if (!iso) return 0;
    if (_fseeki64(iso, 16LL * 2048, SEEK_SET) != 0 || fread(pvd, 1, sizeof(pvd), iso) != sizeof(pvd) ||
        pvd[0] != 1 || memcmp(pvd + 1, "CD001", 5) != 0) { fclose(iso); return 0; }
    root_extent = le32(pvd + 156 + 2);
    root_size = le32(pvd + 156 + 10);
    if (!buscar_sles(iso, root_extent, root_size, &file_extent, &file_size, 0)) { fclose(iso); return 0; }
    if (!GetModuleFileNameA(NULL, exe, sizeof(exe))) { fclose(iso); return 0; }
    strcpy_s(raiz, sizeof(raiz), exe);
    separador = strrchr(raiz, '\\');
    if (!separador) { fclose(iso); return 0; }
    *separador = '\0';
    snprintf(destino, sizeof(destino), "%s\\cttr_elf\\SLES_534.39", raiz);
    snprintf(raiz + strlen(raiz), sizeof(raiz) - strlen(raiz), "\\cttr_elf");
    CreateDirectoryA(raiz, NULL);
    fclose(iso);
    iso = fopen(iso_path, "rb");
    if (!iso) return 0;
    if (!extraer_archivo_iso(iso, file_extent, file_size, destino)) {
        fclose(iso); return 0;
    }
    fclose(iso);
    return 1;
}

/* Ejecuta un comando sin consola y devuelve su codigo de salida (-1 si no arranca) */
static int ejecutar(char *cmd, HANDLE salida) {
    STARTUPINFOA si = { sizeof(si) };
    PROCESS_INFORMATION pi;
    DWORD codigo = 0;
    char directorio[MAX_PATH];
    GetCurrentDirectoryA(sizeof(directorio), directorio);
    if (salida) {
        si.dwFlags = STARTF_USESTDHANDLES;
        si.hStdOutput = si.hStdError = salida;
    }
    if (!CreateProcessA(NULL, cmd, NULL, NULL, salida != NULL,
                        CREATE_NO_WINDOW, NULL, directorio, &si, &pi)) {
        ultimo_error_proceso = GetLastError();
        return -1;
    }
    if (salida) {
        pid_a_enfocar = pi.dwProcessId;
        AllowSetForegroundWindow(pi.dwProcessId);
        for (int intento = 0; intento < 50; ++intento) {
            DWORD foreground_pid = 0;
            ventana_juego = NULL;
            EnumWindows(encontrar_ventana_juego, 0);
            GetWindowThreadProcessId(GetForegroundWindow(), &foreground_pid);
            if (foreground_pid == pi.dwProcessId) break;
            Sleep(100);
        }
    }
    WaitForSingleObject(pi.hProcess, INFINITE);
    GetExitCodeProcess(pi.hProcess, &codigo);
    CloseHandle(pi.hThread);
    CloseHandle(pi.hProcess);
    return (int)codigo;
}

/* Crea controls.txt si no existe (se puede editar) y lo abre en el Bloc de notas */
static void mostrar_controles(void) {
    const char *ruta = "..\\controls.txt";
    if (GetFileAttributesA(ruta) == INVALID_FILE_ATTRIBUTES) {
        FILE *t = fopen(ruta, "w");
        if (!t) return;
        fputs("CONTROLS - Crash Tag Team Racing\n\n"
              "Arrow keys = move\n"
              "Z          = X\n"
              "X          = Circle\n"
              "A          = Square\n"
              "S          = Triangle\n"
              "Enter      = START\n"
              "Q / W      = L1 / R1\n"
              "1 / 2      = L2 / R2\n\n"
              "Single-player: keyboard or controller. Multiplayer: P1 keyboard and P2 controller, or one compatible controller per player.\n"
              "Buttons match the PS2 layout (Share = SELECT, Options = START).\n\n"
              "F2 = 4:3 or stretched aspect ratio\n"
              "F3 = smooth or pixelated scaling\n"
              "F4 = change language (applies on next launch)\n"
              "F5 = show or hide FPS\n\n"
              "The menu takes about 15 seconds to load. Close the game window to exit.\n", t);
        fclose(t);
    }
    STARTUPINFOA si = { sizeof(si) };
    PROCESS_INFORMATION pi;
    char cmd[] = "notepad.exe ..\\controls.txt";
    si.dwFlags = STARTF_USESHOWWINDOW;
    si.wShowWindow = SW_SHOWNOACTIVATE;
    if (CreateProcessA(NULL, cmd, NULL, NULL, FALSE, 0, NULL, NULL, &si, &pi)) {
        CloseHandle(pi.hThread);
        CloseHandle(pi.hProcess);
    }
}

static void set_env_default(const char *nombre, const char *valor) {
    char tmp[8];
    if (GetEnvironmentVariableA(nombre, tmp, sizeof(tmp)) == 0 &&
        GetLastError() == ERROR_ENVVAR_NOT_FOUND) {
        SetEnvironmentVariableA(nombre, valor);
    }
}

static int buscar_dir_data(char *out, size_t cap) {
    char exe[MAX_PATH];
    DWORD n = GetModuleFileNameA(NULL, exe, MAX_PATH);
    if (n > 0 && n < MAX_PATH) {
        char *slash = strrchr(exe, '\\');
        if (slash) {
            *slash = '\0';
            snprintf(out, cap, "%s\\data", exe);
            DWORD attr = GetFileAttributesA(out);
            if (attr != INVALID_FILE_ATTRIBUTES && (attr & FILE_ATTRIBUTE_DIRECTORY))
                return 1;
        }
    }
    char perfil[MAX_PATH];
    if (GetEnvironmentVariableA("USERPROFILE", perfil, MAX_PATH)) {
        snprintf(out, cap, "%s\\Documents\\CTTR_port\\data", perfil);
        DWORD attr = GetFileAttributesA(out);
        if (attr != INVALID_FILE_ATTRIBUTES && (attr & FILE_ATTRIBUTE_DIRECTORY))
            return 1;
    }
    return 0;
}

static const char *detectar_idioma_windows(void) {
    switch (PRIMARYLANGID(GetUserDefaultUILanguage())) {
        case LANG_ENGLISH: return "en";
        case LANG_FRENCH:  return "fr";
        case LANG_SPANISH: return "es";
        case LANG_GERMAN:  return "de";
        case LANG_ITALIAN: return "it";
        case LANG_DUTCH:   return "nl";
        default:           return "en";
    }
}

static void configurar_idioma(void) {
    char tmp[16];
    if (GetEnvironmentVariableA("IDIOMA", tmp, sizeof(tmp)) > 0)
        return;
    if (GetFileAttributesA("language.txt") != INVALID_FILE_ATTRIBUTES)
        return;
    const char *lang = detectar_idioma_windows();
    SetEnvironmentVariableA("IDIOMA", lang);
    FILE *f = fopen("language.txt", "w");
    if (f) {
        fprintf(f, "%s", lang);
        fclose(f);
    }
}

/* Windows reports AVX2 only when the OS can preserve the required registers. */
static const char *game_binary(BOOL avx2) {
    DWORD attr = GetFileAttributesA("juego-avx2.exe");
    if (avx2 && attr != INVALID_FILE_ATTRIBUTES && !(attr & FILE_ATTRIBUTE_DIRECTORY))
        return "juego-avx2.exe";
    return "juego.exe";
}

int WINAPI WinMain(HINSTANCE a, HINSTANCE b, LPSTR c, int d) {
    char dir[MAX_PATH * 2], iso[MAX_PATH * 2], cmd[MAX_PATH * 7];
    char debug[8] = "";
    (void)a; (void)b; (void)c; (void)d;

    if (!buscar_dir_data(dir, sizeof(dir))) {
        error("No existe la carpeta data junto al lanzador ni en Documents\\CTTR_port\\data.");
        return 1;
    }
    if (!SetCurrentDirectoryA(dir)) {
        error("No se pudo acceder a la carpeta data.");
        return 1;
    }

    /* El juego guarda directamente en memory_card. */
    if (GetFileAttributesA("memory_card") == INVALID_FILE_ATTRIBUTES)
        CreateDirectoryA("memory_card", NULL);

    snprintf(iso, sizeof(iso), "%s\\game.iso", dir);
    if (GetFileAttributesA(iso) == INVALID_FILE_ATTRIBUTES) {
        char iso_env[MAX_PATH];
        DWORD n = GetEnvironmentVariableA("CTTR_ISO", iso_env, sizeof(iso_env));
        if (n > 0 && n < sizeof(iso_env)) {
            if (!CopyFileA(iso_env, iso, FALSE)) {
                error("Could not copy the ISO from CTTR_ISO into the data folder.");
                return 1;
            }
        } else if (!seleccionar_iso(iso, sizeof(iso))) return 1;
        if (!SetCurrentDirectoryA(dir)) {
            error("Could not restore the game data folder after selecting the ISO.");
            return 1;
        }
    }

    if (GetFileAttributesA("..\\cttr_elf\\SLES_534.39") == INVALID_FILE_ATTRIBUTES) {
        if (!extraer_sles_desde_iso(iso)) {
            error("Could not extract SLES_534.39 from the selected ISO.");
            return 1;
        }
        if (GetFileAttributesA("..\\cttr_elf\\SLES_534.39") == INVALID_FILE_ATTRIBUTES) {
            error("SLES_534.39 was extracted outside the game folder. Extraction stopped.");
            return 1;
        }
    }

    configurar_idioma();

    /* copia de seguridad de la partida */
    if (GetFileAttributesA("memory_card") != INVALID_FILE_ATTRIBUTES) {
        char copia[] = "xcopy memory_card memory_card_backup /E /I /Y /Q";
        ejecutar(copia, NULL);
    }

    GetEnvironmentVariableA("CTTR_DEBUG", debug, sizeof(debug));
    if (debug[0] == '1') {
        WIN32_FIND_DATAA f;
        HANDLE h = FindFirstFileA("foto*.bmp", &f);
        if (h != INVALID_HANDLE_VALUE) {
            do DeleteFileA(f.cFileName); while (FindNextFileA(h, &f));
            FindClose(h);
        }
        set_env_default("GRABA", "partida");
        set_env_default("FOTOS", "3000");
    }

    set_env_default("VENTANA", "1");
    /* Cap the software renderer without increasing its default on smaller CPUs. */
    SYSTEM_INFO cpu;
    GetSystemInfo(&cpu);
    if (cpu.dwNumberOfProcessors > 8)
        set_env_default("HILOS", "4");
    set_env_default("CHOP", "1");
    set_env_default("VUBLK", "new_block.bin");

    SECURITY_ATTRIBUTES sa = { sizeof(sa), NULL, TRUE };
    HANDLE log = CreateFileA("game.log", GENERIC_WRITE, FILE_SHARE_READ, &sa,
                             CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
    if (log == INVALID_HANDLE_VALUE) { error("No se pudo crear game.log (el juego ya esta abierto?)."); return 1; }
    {
        SYSTEMTIME st;
        char header[96];
        DWORD written = 0;
        GetLocalTime(&st);
        snprintf(header, sizeof(header), "CTTR launch %04u-%02u-%02u %02u:%02u:%02u\r\n",
                 st.wYear, st.wMonth, st.wDay, st.wHour, st.wMinute, st.wSecond);
        WriteFile(log, header, (DWORD)strlen(header), &written, NULL);
        FlushFileBuffers(log);
    }

    mostrar_controles();

    const char *binary = game_binary(IsProcessorFeaturePresent(PF_AVX2_INSTRUCTIONS_AVAILABLE));
    char selected[64];
    DWORD bytes;
    snprintf(selected, sizeof(selected), "Game binary: %s\r\n", binary);
    WriteFile(log, selected, (DWORD)strlen(selected), &bytes, NULL);
    snprintf(cmd, sizeof(cmd), "\"%s\\%s\" \"%s\\..\\cttr_elf\\SLES_534.39\" 4294967295 \"%s\"", dir, binary, dir, iso);
    int r = ejecutar(cmd, log);
    DeleteFileA("foto_fin.bmp");
    {
        char resultado[96];
        DWORD escritos = 0;
        int n = snprintf(resultado, sizeof(resultado), "\\r\\nLauncher process result: %d\\r\\n", r);
        if (n > 0) WriteFile(log, resultado, (DWORD)n, &escritos, NULL);
        FlushFileBuffers(log);
    }
    CloseHandle(log);
    if (r == -1) {
        char mensaje[128];
        snprintf(mensaje, sizeof(mensaje), "Could not start %s (Windows error %lu).", binary, (unsigned long)ultimo_error_proceso);
        error(mensaje);
    }
    /* juego.exe puede devolver un codigo distinto de cero al cerrarse normalmente. */
    return r;
}

