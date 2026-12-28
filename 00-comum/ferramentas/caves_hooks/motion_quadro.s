# s05. Substitui apenas o bl em 8009383c. LR aponta para 80093840.
.text
.global inicio
inicio:
    lis r7,0x8048
    lwz r8,0x63ec(r7)
    cmpw r3,r8
    bne original
    lis r8,0x929e
    ori r8,r8,0x8ce0
    cmpw r3,r8
    bne original
    lwz r8,0x6800(r7)
    cmpwi r8,2
    bne original
    lwz r8,0(r3)
    lis r10,0x8036
    ori r10,r10,0x3e80
    cmpw r8,r10
    bne original
    lwz r8,0x70(r3)
    lis r10,0x92a0
.ifdef RAIZ_BAIXA
    ori r10,r10,RAIZ_BAIXA
.else
    ori r10,r10,0x7fc0
.endif
    cmpw r8,r10
    bne original
    lwz r8,0xac(r3)
    cmpwi r8,27
    bne original
    lwz r8,0x260(r3)
    cmpwi r8,1
    bne original
    lwz r8,0xfc(r3)
    cmpwi r8,2
    bne original
    lwz r8,0xa4(r3)
    lwz r10,0xa8(r3)
    or. r8,r8,r10
    bne original
    lwz r8,0xf8(r3)
    cmpwi r8,0
    beq original
    lis r8,0x8057
    lwz r8,0x6e8(r8)
.ifdef CENA_REENCONTRO
    cmpwi r8,CENA_REENCONTRO
.else
    cmpwi r8,12
.endif
    bne original
    lis r8,0x804a
    lbz r8,-0x6ed6(r8)
    cmpwi r8,33
    bne original
    lis r9,0x8080
    addi r9,r9,0x124
.ifdef MONITOR
    lis r8,0x8057
    lwz r8,0xff4(r8)
    stw r8,0x6d4(r9)
    lwz r8,0x6d0(r9)
    stw r8,0x6d8(r9)
.endif
    lwz r7,0x6cc(r9)   # 808007f0: 0=inativo, 2=ativo, 1=primeira leitura invalida
    lwz r8,8(r9)
    cmpwi r8,1
    bne ausente
    lwz r11,4(r9)
    lwz r4,0(r9)
    cmplwi r4,128      # teto adicional do perfil s05
    bge ausente
    lwz r8,12(r9)
    cmplw r4,r8
    bge ausente
    lwz r8,8(r9)
    cmpwi r8,1
    bne original
    lwz r8,4(r9)
    cmpw r8,r11
    bne original
    li r8,2
    stw r8,0x6cc(r9)
    cmpwi r7,0
    beq consumir
    lwz r8,20(r9)
    cmpw r8,r11
    beq original
consumir:
    lwz r8,16(r9)
    addi r8,r8,1
    stw r8,16(r9)
    stw r11,20(r9)
    b selecionar
ausente:
    cmpwi r7,0
    beq original
    addic. r7,r7,-1
    stw r7,0x6cc(r9)
    bne original
    li r4,0
selecionar:
    lwz r8,0x100(r3)
    cmpw r8,r4
    beq original
    stwu r1,-0x40(r1)
    mflr r0
    stw r0,0x34(r1)
    stw r3,0x30(r1)
    lis r8,0x3f80
    stw r8,0x2c(r1)
    lfs f1,0x2c(r1)
    li r5,1
    li r6,1
    bl motion
    lwz r3,0x30(r1)
    lwz r0,0x34(r1)
    mtlr r0
    addi r1,r1,0x40
original:
    b atualizar
.ifdef MONITOR
    # O prologo original usa r0 para mflr na instrucao seguinte.
    # Invalidar o token antes do corpo, preservando r3, LR e CR.
.macro invalidar tamanho, volta
    lis r12,0x8080
    li r0,0
    stw r0,0x7f4(r12)
    stwu r1,-\tamanho(r1)
    b \volta
.endm
    invalidar 96, volta_pool
    invalidar 32, volta_construtor
    invalidar 16, volta_destrutor
.endif
