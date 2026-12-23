param($exe, $iso, $rec)
$env:HILOS = $env:PH; $env:GPU = "1"; $env:GSR_CADA = "100000000"; $env:GSREPITE = $rec
$p = Start-Process -FilePath $exe -ArgumentList @("../cttr_elf/SLES_534.39", "4294967295", "`"$iso`"", "1") -NoNewWindow -PassThru -RedirectStandardOutput ../t_cpu.log
$h = $p.Handle; $p.WaitForExit()
"pared={0:N0} ms  procesador={1:N0} ms (usuario {2:N0}, sistema {3:N0})" -f ($p.ExitTime - $p.StartTime).TotalMilliseconds, $p.TotalProcessorTime.TotalMilliseconds, $p.UserProcessorTime.TotalMilliseconds, $p.PrivilegedProcessorTime.TotalMilliseconds
