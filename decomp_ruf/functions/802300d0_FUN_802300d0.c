// ===== 802300d0 FUN_802300d0 =====

void FUN_802300d0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_8022c2b0();
  while (iVar2 = *param_1, iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x2e0);
    if (iVar1 == 0) {
      param_1[1] = 0;
    }
    else {
      *(undefined4 *)(iVar1 + 0x2e4) = 0;
    }
    *param_1 = iVar1;
    *(undefined2 *)(iVar2 + 0x2c8) = 1;
    if (*(int *)(iVar2 + 0x2cc) < 1) {
      *(undefined4 **)(iVar2 + 0x2dc) = &DAT_804e0570 + *(int *)(iVar2 + 0x2d0) * 2;
      iVar1 = (&DAT_804e0574)[*(int *)(iVar2 + 0x2d0) * 2];
      if (iVar1 == 0) {
        (&DAT_804e0570)[*(int *)(iVar2 + 0x2d0) * 2] = iVar2;
      }
      else {
        *(int *)(iVar1 + 0x2e0) = iVar2;
      }
      *(int *)(iVar2 + 0x2e4) = iVar1;
      *(undefined4 *)(iVar2 + 0x2e0) = 0;
      *(int *)(*(int *)(iVar2 + 0x2dc) + 4) = iVar2;
      DAT_80571510 = DAT_80571510 | 1 << 0x1f - *(int *)(iVar2 + 0x2d0);
      DAT_8057150c = 1;
    }
  }
  if (DAT_8057150c != 0) {
    FUN_8022f310(0);
  }
  FUN_8022c2d8();
  return;
}
