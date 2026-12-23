B=chr(92)+'n'
s=open('video.c').read().replace('w=%08x'+chr(10)+'"','w=%08x'+B+'"')
open('video.c','w').write(s)
t=open(r'C:/Users/mortal/AppData/Local/Temp/claude/aea2d7695cf626cc/315d55ec-b9ee-4ec1-bf86-f13d8afc731e/scratchpad/bb3.bat').read()
t=t.replace('@if exist ot'+chr(92)+'boot.obj','@del ot'+chr(92)+'video.obj >nul 2>nul'+chr(10)+'@if exist ot'+chr(92)+'boot.obj')
open(r'C:/Users/mortal/AppData/Local/Temp/claude/aea2d7695cf626cc/315d55ec-b9ee-4ec1-bf86-f13d8afc731e/scratchpad/bb3.bat','w').write(t)
