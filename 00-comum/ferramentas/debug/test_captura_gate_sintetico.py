# -*- coding: utf-8 -*-
"""Teste sintetico de captura_gate_p1 (sem Dolphin): valida logica e campos."""
import struct, sys, json
sys.path.insert(0, '00-comum/ferramentas/debug')
from camada_leitura import SessaoLeitura

P = 0x80571400
N = 0x80571600
ram = {
    0x80571140: P,          # DAT_80571140 -> Player
    P:          0x80366250, # vtable
    P + 0x9C:   0xA0000027, # flags com bit 31
    P + 0x15C:  N,          # no da lista
    N:          0x80571800, # next (lixo, nao usado)
    N + 0x8:    P,          # objeto no no == P
}

s = SessaoLeitura.__new__(SessaoLeitura)
s.ler = lambda a, n=4: struct.pack('>I', ram[a]) if a in ram else None
s.u32 = lambda a: (lambda r: struct.unpack('>I', r)[0] if r else None)(s.ler(a))
s.ponteiro_plausivel = lambda v: isinstance(v, int) and 0x80000000 <= v < 0x81800000
s.mem1, s.mem2, s.pid = 1, 1, 1

cap = s.captura_gate_p1()
print(json.dumps(cap, indent=1))

assert cap['player_plausivel'] is True
assert cap['player_vtable'] == 0x80366250
assert cap['vtable_esperada_ok'] is True
assert cap['flags_9c'] == 0xA0000027
assert cap['flags_9c_bit31'] is True
assert cap['flags_9c_hex'] == '0xA0000027'
assert cap['node_plausivel'] is True
assert cap['identidade_no_igual_player'] is True
assert cap['player_plus_1a8'] is None          # nao mockado: deve ser None, nao falso
# coerência temporal (frame nulo => nunca coerente neste mock)
assert cap['amostra_coerente'] is False
assert cap['frame_estavel'] is False
print('PARTE 1 OK')

# --- cenário 2: tudo estável ---
ram2 = dict(ram)
ram2[0x80570FF4] = 777          # frame counter fixo
ram2[P + 0x1A8] = 1             # +0x1A8 = 1 (método +0x144 já chamado)
s2 = SessaoLeitura.__new__(SessaoLeitura)
s2.ler = lambda a, n=4: struct.pack('>I', ram2[a]) if a in ram2 else None
s2.u32 = lambda a: (lambda r: struct.unpack('>I', r)[0] if r else None)(s2.ler(a))
s2.ponteiro_plausivel = s.ponteiro_plausivel
s2.mem1, s2.mem2, s2.pid = 1, 1, 2
cap2 = s2.captura_gate_p1()
assert cap2['amostra_coerente'] is True
assert cap2['frame_estavel'] is True
assert cap2['frame_inicio'] == 777 == cap2['frame_fim']
assert cap2['player_ptr_estavel'] is True
assert cap2['no_estavel'] is True
assert cap2['identidade_estavel'] is True
assert cap2['player_plus_1a8'] == 1
assert cap2['flags_9c_bit31'] is True

# --- cenário 3: Player troca DURANTE a amostra (P_ini != P_fim) ---
estado = {'trocou': False}
ram3 = dict(ram)
ram3[0x80570FF4] = 100
P2 = 0x80572000

def ler3(a, n=4):
    if a == 0x80571140 and estado['trocou']:
        return struct.pack('>I', P2)
    return struct.pack('>I', ram3[a]) if a in ram3 else None

s3 = SessaoLeitura.__new__(SessaoLeitura)
s3.ler = ler3
s3.u32 = lambda a: (lambda r: struct.unpack('>I', r)[0] if r else None)(s3.ler(a))
s3.ponteiro_plausivel = s.ponteiro_plausivel
s3.mem1, s3.mem2, s3.pid = 1, 1, 3

# simula troca após a primeira leitura de DAT_80571140
orig_u32 = s3.u32
calls = {'n': 0}
def u32_hook(a):
    if a == 0x80571140:
        calls['n'] += 1
        if calls['n'] == 2:      # segunda leitura = início da releitura
            estado['trocou'] = True
            ram3[P2] = 0x80366250
    return orig_u32(a)
s3.u32 = u32_hook
cap3 = s3.captura_gate_p1()
assert cap3['player_ptr_estavel'] is False
assert cap3['amostra_coerente'] is False
assert cap3['player_ptr'] == P and cap3['player_ptr_releitura'] == P2

# --- cenário 4: frame counter avança durante a amostra ---
ram4 = dict(ram)
ram4[0x80570FF4] = 500
s4 = SessaoLeitura.__new__(SessaoLeitura)
s4.ler = lambda a, n=4: struct.pack('>I', ram4[a] + (1 if a == 0x80570FF4 and ram4.__setitem__(a, ram4[a] + 1) is None else 0)) if a in ram4 else None
s4.u32 = lambda a: (lambda r: struct.unpack('>I', r)[0] if r else None)(s4.ler(a))
s4.ponteiro_plausivel = s.ponteiro_plausivel
s4.mem1, s4.mem2, s4.pid = 1, 1, 4
cap4 = s4.captura_gate_p1()
assert cap4['frame_estavel'] is False
assert cap4['amostra_coerente'] is False
print('TESTE SINTETICO COMPLETO OK (4 cenários)')
