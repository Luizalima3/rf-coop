// ===== 802da7ec FUN_802da7ec =====

void FUN_802da7ec(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  
  FUN_80255a04();
  iVar1 = FUN_802431e0();
  if ((iVar1 != 0) && (DAT_80547c10 == 0)) {
    DAT_80547558 = 0xff;
    puVar3 = &DAT_80547568;
    DAT_80547559 = 0xff;
    DAT_8054755a = 0xff;
    DAT_8054755b = 0xff;
    DAT_8054755c = 0xff;
    DAT_8054755d = 0xff;
    DAT_8054755e = 0xff;
    DAT_8054755f = 0xff;
    DAT_80547560 = 0xff;
    DAT_80547561 = 0xff;
    DAT_80547562 = 0xff;
    DAT_80547563 = 0xff;
    DAT_80547564 = 0xff;
    DAT_80547565 = 0xff;
    DAT_80547566 = 0xff;
    DAT_80547567 = 0xff;
    iVar1 = 2;
    do {
      *puVar3 = 0xff;
      puVar3[1] = 0xff;
      puVar3[2] = 0xff;
      puVar3[3] = 0xff;
      puVar3[4] = 0xff;
      puVar3[5] = 0xff;
      puVar3[6] = 0xff;
      puVar3[7] = 0xff;
      puVar3[8] = 0xff;
      puVar3[9] = 0xff;
      puVar3[10] = 0xff;
      puVar3[0xb] = 0xff;
      puVar3[0xc] = 0xff;
      puVar3[0xd] = 0xff;
      puVar3[0xe] = 0xff;
      puVar3[0xf] = 0xff;
      puVar3[0x10] = 0xff;
      puVar3[0x11] = 0xff;
      puVar3[0x12] = 0xff;
      puVar3[0x13] = 0xff;
      puVar3[0x14] = 0xff;
      puVar3[0x15] = 0xff;
      puVar3[0x16] = 0xff;
      puVar3[0x17] = 0xff;
      puVar3[0x18] = 0xff;
      puVar3[0x19] = 0xff;
      puVar3[0x1a] = 0xff;
      puVar3[0x1b] = 0xff;
      puVar3[0x1c] = 0xff;
      puVar3[0x1d] = 0xff;
      puVar3[0x1e] = 0xff;
      puVar3[0x1f] = 0xff;
      puVar3[0x20] = 0xff;
      puVar3[0x21] = 0xff;
      puVar3[0x22] = 0xff;
      puVar3[0x23] = 0xff;
      puVar3[0x24] = 0xff;
      puVar3[0x25] = 0xff;
      puVar3[0x26] = 0xff;
      puVar3[0x27] = 0xff;
      puVar3[0x28] = 0xff;
      puVar3[0x29] = 0xff;
      puVar3[0x2a] = 0xff;
      puVar3[0x2b] = 0xff;
      puVar3[0x2c] = 0xff;
      puVar3[0x2d] = 0xff;
      puVar3[0x2e] = 0xff;
      puVar3[0x2f] = 0xff;
      puVar3 = puVar3 + 0x30;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    iVar1 = 0;
    DAT_805475cc = &DAT_805475d0;
    iVar4 = 0;
    do {
      *(undefined4 *)((int)DAT_805475cc + iVar4) = 0;
      iVar2 = (int)DAT_805475cc + iVar4;
      *(undefined4 *)(iVar2 + 4) = 0x50000000;
      *(undefined4 *)(iVar2 + 8) = 0;
      *(undefined4 *)(iVar2 + 0xc) = 0xfffffc40;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(iVar2 + 0x10) = 0x40;
      *(undefined2 *)(iVar2 + 0x60) = 0;
      *(undefined2 *)(iVar2 + 0x5c) = 0;
      *(undefined2 *)(iVar2 + 0x58) = 0;
      *(undefined2 *)(iVar2 + 0x54) = 0;
      *(undefined2 *)(iVar2 + 0x50) = 0;
      *(undefined2 *)(iVar2 + 0x4c) = 0;
      *(undefined2 *)(iVar2 + 0x48) = 0;
      *(undefined2 *)(iVar2 + 0x44) = 0;
      *(undefined2 *)(iVar2 + 0x40) = 0;
      *(undefined2 *)(iVar2 + 0x3c) = 0;
      *(undefined2 *)(iVar2 + 0x38) = 0;
      *(undefined2 *)(iVar2 + 0x34) = 0;
      *(undefined2 *)(iVar2 + 0x30) = 0;
      FUN_802da74c(iVar2);
      iVar1 = iVar1 + 1;
      iVar4 = iVar4 + 100;
    } while (iVar1 < 0x10);
    DAT_805475c8 = 1;
    DAT_80547c10 = 1;
  }
  FUN_80255a50();
  return;
}
