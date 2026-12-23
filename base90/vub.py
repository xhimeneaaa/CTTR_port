import struct,sys,collections
def load(p):
    b=open(p,'rb').read(); i=0; out=[]
    while i+8<=len(b):
        pc,n=struct.unpack_from('<2I',b,i); w=struct.unpack_from('<%dI'%(2*n),b,i+8); i+=8+8*n; out.append((pc,n,w))
    return out
if __name__=='__main__':
    B=load(sys.argv[1]); print(len(B)); c=collections.Counter(b[0] for b in B); print(len(c)); print([(hex(a),n) for a,n in c.most_common(20)])
    for pc,n,w in B[:60]: print(hex(pc),n,end=' ')
