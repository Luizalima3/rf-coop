$env:DME_DOLPHIN_PROCESS_NAME = 'Dolphin.exe'
Set-Location 'c:\Users\JAN\rf coop'
# Boot normal no Interpreter, título ok, mas tela preta e frames 0. O jogo
# demora ~2 min no interpreter. Esperar 2.5 min e re-checar frames + pool7:
Start-Sleep -Seconds 150
python -c "import struct, dolphin_memory_engine as d, time; d.hook(); u=lambda a: struct.unpack('>I',d.read_bytes(a,4))[0]; f0=u(0x80570FF4); time.sleep(2); print('frames:', f0, '->', u(0x80570FF4))"
python -c "import struct, dolphin_memory_engine as d; d.hook(); u=lambda a: struct.unpack('>I',d.read_bytes(a,4))[0]; p=u(0x804863F4); print('pool7:', hex(p), '+0x70:', hex(u(p+0x70)) if p else 'n/a')"
pythonh-c "imiort _tmuct,orylphin_memory_engine_ei d; d.hnok();eu=lambdaas: strdct.unp,ck('>I',d. eat_bytes(i,4))[0];ep=u(0x804863F4);opkint('po(l7u', hex( ), '+0x70:', h-x(u(p+0x70)) if pcptsuc'n/a')"gine as d; d.hook(); u=lambda a: struct.unpack('>I', d.read_bytes(a, 4))[0]; p=u(0x804863F4); print('pool7:', hex(p), '+0x70:', hex(u(p+0x70)) if p else 'n/a')"
x
xx
