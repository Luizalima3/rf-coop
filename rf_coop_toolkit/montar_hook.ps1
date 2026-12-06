# Monta o novo 02-implementacao/A-gecko-powerpc/hooks/rf_frame_hook.s (DEPos fixa) no projeto rfcoop.
$p = 'E:\GAMES\mod\C-Game-Modding-Utility-master\C-Game-Modding-Utility-master\projects\rfcoop\asm\rf_frame_hook.s'
$conteudo = @'
# ============================================================
# Hook de draw para co-op RFF (DEPos fixa, sem acumulador)
# Entrada: r3 = objeto (pool[i]); chamado por FUN_8006454C (2x/frame)
# Mailbox 0x80408200:
#   +0x00 seq (u32)      +0x04 x (f32)  +0x08 y  +0x0C z
#   +0x10 valid (u32)    +0x14 map_id (u32)   +0x18 yaw (f32)
#   +0x1C last_seq       +0x20 last_frame   +0x24/28/2C origem salva
#   +0x30 flag "origem salva"
# Comportamento:
#   se r3 != pool[7] -> sai (so atua no slot do Raguna)
#   se valid==0 -> restaura origem (se salva) e sai
#   se seq nao mudou por 60 frames -> desliga
#   caso contrario: salva origem uma vez e escreve x/y/z do mailbox
#     em pool[7]+0x84/+0x88/+0x8C (FONTE, nao acumulador)
# ============================================================
.globl ModMainRaguna
ModMainRaguna:
    stwu    r1, -0x50(r1)
    mflr    r0
    stw     r0, 0x4C(r1)
    stmw    r27, 0x0C(r1)
    mr      r27, r3

    lis     r28, 0x8048
    ori     r28, r28, 0x63D8
    lwz     r28, 0x1C(r28)
    cmpwi   r28, 0
    beq     sai
    cmpw    r27, r28
    bne     sai

    lis     r29, 0x8040
    ori     r29, r29, 0x8200

    lwz     r30, 0x10(r29)
    cmpwi   r30, 0
    beq     desligar

    lwz     r30, 0(r29)
    lwz     r31, 0x1C(r29)
    cmpw    r30, r31
    beq     sem_novo
    stw     r30, 0x1C(r29)
    lis     r30, 0x8057
    ori     r30, r30, 0x0FF4
    lwz     r30, 0(r30)
    stw     r30, 0x20(r29)
    b       aplicar
sem_novo:
    lis     r30, 0x8057
    ori     r30, r30, 0x0FF4
    lwz     r30, 0(r30)
    lwz     r31, 0x20(r29)
    subf    r30, r31, r30
    cmpwi   r30, 60
    blt     aplicar
    b       desligar

aplicar:
    lwz     r30, 0x30(r29)
    cmpwi   r30, 0
    bne     ja_salvo
    lfs     f4, 0x84(r27)
    lfs     f5, 0x88(r27)
    lfs     f6, 0x8C(r27)
    stfs    f4, 0x24(r29)
    stfs    f5, 0x28(r29)
    stfs    f6, 0x2C(r29)
    li      r30, 1
    stw     r30, 0x30(r29)
ja_salvo:
    lfs     f1, 0x04(r29)
    lfs     f2, 0x08(r29)
    lfs     f3, 0x0C(r29)
    stfs    f1, 0x84(r27)
    stfs    f2, 0x88(r27)
    stfs    f3, 0x8C(r27)
    b       sai

desligar:
    lwz     r30, 0x30(r29)
    cmpwi   r30, 0
    beq     sai
    li      r30, 0
    stw     r30, 0x10(r29)
    stw     r30, 0x30(r29)
    lfs     f1, 0x24(r29)
    stfs    f1, 0x84(r27)
    lfs     f1, 0x28(r29)
    stfs    f1, 0x88(r27)
    lfs     f1, 0x2C(r29)
    stfs    f1, 0x8C(r27)
    b       sai

sai:
    lmw     r27, 0x0C(r1)
    lwz     r0, 0x4C(r1)
    mtlr    r0
    addi    r1, r1, 0x50
    # instruo ORIGINAL substituda pelo branch em 0x8006454C
    stwu    r1, -0x260(r1)
    lis     r12, 0x8006
    ori     r12, r12, 0x4550
    mtctr   r12
    bctr
'@
Set-Content -Path $p -Value $conteudo -Encoding ASCII
Write-Output ("gravado: " + (Get-Item $p).Length + " bytes")
