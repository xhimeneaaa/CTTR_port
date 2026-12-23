# vista compacta
import re,sys,subprocess
out=subprocess.run([sys.executable,'show.py']+sys.argv[1:],capture_output=True,text=True).stdout
for l in out.split('\n'):
    if re.search(r'S64\(c,R\(29\)|L64\(c,R\(29\)',l): continue
    l=re.sub(r'c->f\[(\d+)\]',r'f\1',l); l=re.sub(r'f(add|sub|mul|div)\(([^(),]*),([^(),]*)\)',lambda m:'(%s%s%s)'%(m[2],dict(add='+',sub='-',mul='*',div='/')[m[1]],m[3]),l)
    l=re.sub(r'f(add|sub)\(c->acc,\(([^()]*)\)\)',lambda m:'(acc%s%s)'%(dict(add='+',sub='-')[m[1]],m[2]),l)
    l=re.sub(r'[LS]32\(c,R\((\d+)\)\+\((-?\d+)\)',r'M[r\1+\2]',l).replace('fl(','(').replace('c->acc','acc').replace('c->cc','cc')
    l=re.sub(r'R\((\d+)\)',r'r\1',l); l=re.sub(r'W\((\d+),X32\((.*)\)\);',r'r\1=\2;',l)
    print(l.replace('{','',1).replace(';}','')[:100])
