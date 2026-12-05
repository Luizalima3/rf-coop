# Hook at 0x800F35E8 replaces the BL to FUN_8006454C.
# The wrapper calls the original updater first, then overrides Raguna's
# freshly computed position before returning to 0x800F35EC.
# Mailbox 0x80408240: seq +0, xyz +4/+8/+0xC, valid +0x10,
# hook-owned last_seq +0x1C, last_frame +0x20, saved xyz +0x24..+0x2C,
# and active flag +0x30.
.globl ModMainRaguna
ModMainRaguna:
    stwu    1, -0x20(1)
    stw     3, 0x08(1)

    # Replay the original call from FUN_800F35D4.
    lis     12, 0x8006
    ori     12, 12, 0x454C
    mtctr   12
    bctrl

    lwz     3, 0x08(1)

    # Restrict the override to pool slot 7 (Raguna).
    lis     4, 0x8048
    ori     4, 4, 0x63D8
    lwz     4, 0x1C(4)
    cmpw    3, 4
    bne     sem_override

    lis     4, 0x8040
    ori     4, 4, 0x8240
    lwz     5, 0x10(4)
    cmpwi   5, 0
    bne     valid_active

    # Restore the original position once the bridge marks the mailbox invalid.
    lwz     5, 0x30(4)
    cmpwi   5, 0
    beq     sem_override
    lwz     5, 0x24(4)
    stw     5, 0x84(3)
    stw     5, 0x04(3)
    lwz     5, 0x28(4)
    stw     5, 0x88(3)
    stw     5, 0x08(3)
    lwz     5, 0x2C(4)
    stw     5, 0x8C(3)
    stw     5, 0x0C(3)
    li      5, 0
    stw     5, 0x30(4)
    b       sem_override

valid_active:
    # Capture the original position once when a new remote-control session starts.
    lwz     5, 0x30(4)
    cmpwi   5, 0
    bne     existing_session
    lwz     5, 0x84(3)
    stw     5, 0x24(4)
    lwz     5, 0x88(3)
    stw     5, 0x28(4)
    lwz     5, 0x8C(3)
    stw     5, 0x2C(4)
    li      5, 1
    stw     5, 0x30(4)
    lwz     5, 0(4)
    stw     5, 0x1C(4)
    lis     5, 0x8057
    ori     5, 5, 0x0FF4
    lwz     5, 0(5)
    stw     5, 0x20(4)
    b       aplicar

existing_session:
    # Refresh the timeout whenever a new packet sequence arrives.
    lwz     5, 0(4)
    lwz     6, 0x1C(4)
    cmpw    5, 6
    beq     verificar_timeout
    stw     5, 0x1C(4)
    lis     5, 0x8057
    ori     5, 5, 0x0FF4
    lwz     5, 0(5)
    stw     5, 0x20(4)
    b       aplicar

verificar_timeout:
    lis     5, 0x8057
    ori     5, 5, 0x0FF4
    lwz     5, 0(5)
    lwz     6, 0x20(4)
    subf    5, 6, 5
    cmpwi   5, 60
    blt     aplicar
    # Timeout restores the saved position and deactivates the session.
    lwz     5, 0x24(4)
    stw     5, 0x84(3)
    stw     5, 0x04(3)
    lwz     5, 0x28(4)
    stw     5, 0x88(3)
    stw     5, 0x08(3)
    lwz     5, 0x2C(4)
    stw     5, 0x8C(3)
    stw     5, 0x0C(3)
    li      5, 0
    stw     5, 0x10(4)
    stw     5, 0x30(4)
    b       sem_override

aplicar:
    # Keep both position triplets written by FUN_8006454C in agreement.
    lwz     5, 0x04(4)
    stw     5, 0x84(3)
    stw     5, 0x04(3)
    lwz     5, 0x08(4)
    stw     5, 0x88(3)
    stw     5, 0x08(3)
    lwz     5, 0x0C(4)
    stw     5, 0x8C(3)
    stw     5, 0x0C(3)

sem_override:
    addi    1, 1, 0x20
    # The replaced instruction was BL, so resume with its return LR.
    lis     12, 0x800F
    ori     12, 12, 0x35EC
    mtlr    12
    blr
