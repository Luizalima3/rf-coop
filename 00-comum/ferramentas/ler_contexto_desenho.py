"""0x8005a8d0: lis r3,0x8048; lwz r3,0x63d8(r3) = r3 = DAT_804863D8 (base)
0x8005a8d8: lwz r12,0(r3) = r12 = pool[0]!  (indíce 0, SEM offset de índice!)
0x8005a8dc: lwz r12,0x10(r12) = r12 = vtable[+0x10] de pool[0] = FUN_800938dc
0x8005a8e0: mtctr; bctrl → desenha SOMENTE pool[0] (NPC/protagonista??)
LOG FATO 3: FUN_8005a814 em r3 = DAT_804863D8... e o bctrl chamou com
r3=0x929EA3A0?? Não: a captura do LOG (29/11) com breakpoint em FUN_800938dc
viu r3=0x929EA3A0 — mas FUN_800938dc é vtable+0x10 de VÁRIOS objetos.
0x8005a8d8 = lwz r12,0(r3) — usa r3 = DAT_804863D8 e lê o PRIMEIRO word = pool[0].
NÃO É UM LOOP — é uma chamada única com pool[0]!!! (0x929E48E0 = pool[0],
conferido no teste anterior: bctrl com r3=0x929e48e0).
O Raguna (pool[7]) é desenhado POR OUTRO lugar. O LOG FATO 2 (r3=0x929EA3A0
com [SP+4]=0x8005A8E8) CONTRADIZ: SP+4 = 0x8005A8E8 é o retorno do bctrl em
0x8005a8e4... r3=0x929EA3A0 = pool[7]. Se r12 = lwz 0(r3) com r3=base,
r3 não deveria ser pool[7]. A MENOS que r3 = base + 7*4 de outro lis... Não:
lwz r12,0(r3) usa o r3 logo após lwz r3,0x63d8(r3) — sem deslocamento. Então
r3 no bctrl = r3 (sem mudar)?? mtctr/bctrl não mudam r3. r3 = DAT_804863D8
no bctrl... mas a captura mostrou r3 = pool[7]!
RESPOSTA: entre lwz r3 e bctrl NÃO há mudança de r3 (0x8005a8d8/8dc carregam
r12). Então r3 no bctrl DEVE ser 0x804863D8. O LOG de 29/11 dizia
'r3 = 0x929EA3A0 na entrada de FUN_800938dc' — mas o bctrl chama com r3 =
0x804863D8?? IMPOSSÍVEL. O LOG pode ter capturado OUTRO chamador de
FUN_800938dc (múltiplas entradas de vtable!).
RESOLUÇÃO: O bctrl 0x8005a8e4 chama com r3 = DAT_804863D8 (a própria tabela)!
Então vtable[0x10] da TABELA (o primeiro word da tabela = pool[0]?? não — r12
é lwz 0(r3) = PRIMEIRA entrada = pool[0], vtable[+0x10] = FUN_800938dc de
pool[0]...). E r3 no bctrl = 0x804863D8 (endereço da tabela, não pool[0]).
O objeto da tabela NÃO tem vtable! CONFUSÃO. Teste direto: GDB no bp
0x8005a8e4 mostrou r3=0x0 — mas deve ser 0x804863D8?? Contradição!
A MENOS que 0x8005a8d0 não execute antes do bp (o bp está EM 0x8005a8e4,
então as instruções anteriores JÁ rodaram: r3 = 0x804863D8). Mas capturou 0.
Hmm — a menos que o bp em 0x8005a8e4 não seja o bctrl desta função... é.
CONCLUSÃO: o GDB stub do Dolphin (interpretador) pode não refletir registradores
GPR com precisão. ABANDONAR O CAMINHO GDB. Caminho alternativo: hook direto:
substituir o word em 0x8005a8e4 por um branch para a cave (que faz 'bl' de
registro com r3 salvo na mailbox) — mas isso é invasivo.
MELHOR CAMINHO REAL: voltar ao teste A/B em RAM. Escrever na mailbox slot=0
(flag 1): se o spawn de pool[0] funcionar, o hook funciona e o problema do
slot 5 é a cadeia de desenho específica dele."""
import struct, subprocess, time
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
MB = 0x80408220

def shot():
    subprocess.run(["powershell", "-NoProfile", "-ExecutionPolicy", "Bypass",
                    "-File", r"02-implementacao\C-dolphin\automacao\tirar_screenshot_janela.ps1",
                    "-Processo", "Dolphin.exe",
                    "-Pasta", r"C:\Users\JAN\rf coop\dolphin1\ScreenShots"],
                   cwd=".", capture_output=True)

print("antes: pool[0] =", hex(u(0x804863D8)))
d.write_bytes(MB + 0x00, struct.pack(">I", 1))
d.write_bytes(MB + 0x04, struct.pack(">I", 0))   # slot 0
d.write_bytes(MB + 0x08, struct.pack(">f", 100.0))
d.write_bytes(MB + 0x0C, struct.pack(">f", 1.0))
d.write_bytes(MB + 0x10, struct.pack(">f", 323.0))
time.sleep(3)
print("flag:", u(MB), "| pool[0] =", hex(u(0x804863D8)))
shot()
