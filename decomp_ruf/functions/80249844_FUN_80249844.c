// ===== 80249844 FUN_80249844 =====

void FUN_80249844(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  FUN_80255a04();
  iVar1 = FUN_802431e0();
  if ((iVar1 != 0) && (DAT_8057191c == 0)) {
    DAT_80571920 = FUN_802465c0();
    DAT_80571918 = &DAT_804fbc80;
    iVar1 = 0;
    DAT_80571928 = &DAT_804fe680;
    for (uVar3 = 0; uVar3 < DAT_80571920; uVar3 = uVar3 + 1) {
      *(undefined4 *)((int)DAT_80571918 + iVar1) = 0;
      iVar2 = (int)DAT_80571918 + iVar1;
      *(undefined4 *)(iVar2 + 4) = 0x50000000;
      *(undefined4 *)(iVar2 + 8) = 0;
      *(undefined4 *)(iVar2 + 0xc) = 0xfffffc40;
      *(undefined4 *)(iVar2 + 0x10) = 0xfffffc40;
      *(undefined4 *)(iVar2 + 0x14) = 0xfffffc40;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x18) = 0x40;
      *(undefined4 *)(iVar2 + 0x1c) = 0x7f;
      *(undefined2 *)(iVar2 + 0x6c) = 0;
      *(undefined2 *)(iVar2 + 0x68) = 0;
      *(undefined2 *)(iVar2 + 100) = 0;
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
      FUN_80249754(iVar2);
      FUN_8024cb3c(uVar3);
      iVar1 = iVar1 + 0x70;
    }
    DAT_80571924 = 1;
    DAT_8057191c = 1;
  }
  FUN_80255a50();
  return;
}
