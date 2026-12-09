import dolphin_memory_engine as dme, struct
dme.hook()
CH1=0x803C0880; CH0=0x803BFF2C
for b,n in [(CH0,'CH0'),(CH1,'CH1')]:
    d=bytes(dme.read_bytes(b,0x120))
    nz=[(i,v) for i,v in enumerate(d) if v!=0]
    print(n, 'bytes_nao_zero:', len(nz), 'primeiros:', [(hex(i),v) for i,v in nz[:10]])
print('CH1 dev=', struct.unpack('>b', dme.read_bytes(CH1+0xFC,1))[0],
      'err=', struct.unpack('>i', dme.read_bytes(CH1+0x104,4))[0])
print('CH0 dev=', struct.unpack('>b', dme.read_bytes(CH0+0xFC,1))[0],
      'err=', struct.unpack('>i', dme.read_bytes(CH0+0x104,4))[0])
