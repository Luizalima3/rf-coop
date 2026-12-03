"""Testes offline de CENARIOS da cave (complementares ao teste_unitario_cave).
Nao simulam execucao PowerPC: validam a LOGICA documentada R2 e a atomicidade.
"""
import math

FALHAS=[]
def check(n,c,d=""):
    print("%-56s %s %s"%(n,"PASS" if c else "FAIL",d))
    if not c: FALHAS.append(n)

class Cave:
    """Modelo da logica R2 implementada no .s (delta = target-applied)."""
    def __init__(self):
        self.applied=[0.0,0.0,0.0]
        self.valid=1
        self.counter=0
    def chamada(self, matriz, target, inds=(3,7,11)):
        if self.valid!=1: return matriz,0
        # valida TODOS os eixos antes de modificar qualquer um (atomicidade)
        deltas=[]
        for ei,(i,t) in enumerate(zip(inds,target)):
            d=t-self.applied[ei]
            if math.isnan(d) or math.isinf(d): return matriz,0
            deltas.append(d)
        # so agora aplica
        m=list(matriz)
        for i,d in zip(inds,deltas): m[i]+=d
        for ei,t in enumerate(target): self.applied[ei]=t
        self.counter+=1
        return m,1

# 1 matriz persistente
c=Cave(); m=[0.0]*12  # matriz ja vem com X=0; target 102 -> delta 102
for _ in range(3): m,n=c.chamada(m,[102.0,1.0,323.0])
check("matriz persistente: X once", abs(m[3]-102.0)<1e-6, "X=%.2f"%m[3])

# 2 matriz reconstruida a cada chamada (cenário B.1)
c=Cave()
for frame_i in range(5):
    m=[0.0]*12; m[3]=52.0  # jogo reconstrói
    m,n=c.chamada(m,[102.0,1.0,323.0])
check("matriz reconstruida: delta vira 0", abs(m[3]-52.0)<1e-6, "X=%.2f"%m[3])

# 3 target variavel
c=Cave(); m=[0.0]*12
m,_=c.chamada(m,[100.0,0,0]); m,_=c.chamada(m,[200.0,0,0])
check("target variavel aplica so diferenca", abs(m[3]-200.0)<1e-6, "X=%.2f"%m[3])

# 4 reset estado
c=Cave(); c.applied=[0,0,0]
m=[0.0]*12; m,_=c.chamada(m,[50.0,0,0])
check("reset applied reaplies", abs(m[3]-50.0)<1e-6, "X=%.2f"%m[3])

# 5 troca entidade (estado global contamina)
c=Cave(); mA=[0.0]*12; mB=[0.0]*12
mA,_=c.chamada(mA,[100.0,0,0])
mB,_=c.chamada(mB,[100.0,0,0])
check("estado global: 2a entidade sem delta", abs(mB[3])<1e-6, "B.X=%.2f"%mB[3])

# 6 NaN em um eixo -> nada aplicado (ate a implementacao .s nao e atomica)
c=Cave(); m=[0.0]*12
m,n=c.chamada(m,[100.0,float('nan'),0.0])
check("NaN: nenhum eixo aplicado", all(abs(v)<1e-6 for v in (m[3],m[7],m[11])),
      "X=%.2f Y=%.2f Z=%.2f"%(m[3],m[7],m[11]))

# 7 Inf
c=Cave(); m=[0.0]*12
m,n=c.chamada(m,[float('inf'),0,0])
check("+Inf rejeitado", n==0 and abs(m[3])<1e-6)

# 8 valores extremos
c=Cave(); m=[0.0]*12
m,n=c.chamada(m,[1e30,0,0])
check("extremo aceito (sem limite de magnitude)", n==1 and m[3]==1e30)

# 9 valid invalido
c=Cave(); c.valid=7; m=[0.0]*12
m,n=c.chamada(m,[100.0,0,0])
check("valid!=1 nao aplica", n==0 and abs(m[3])<1e-6)

# 10 30 quadros matriz persistente
c=Cave(); m=[0.0]*12
for _ in range(30): m,_=c.chamada(m,[77.0,2.0,9.0])
check("30 frames sem acumular", abs(m[3]-77.0)<1e-6, "X=%.2f"%m[3])

print("\nRESULTADO: %d falhas"%len(FALHAS))
