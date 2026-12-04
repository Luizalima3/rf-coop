// ===== 802c0980 FUN_802c0980 =====

void FUN_802c0980(int *param_1)

{
  int iVar1;
  uint auStack_18 [4];
  
  iVar1 = FUN_8027a268(*param_1,FUN_802c0634);
  param_1[9] = iVar1;
  iVar1 = FUN_8027a2d0(*param_1,FUN_802c0748);
  param_1[10] = iVar1;
  *(undefined1 *)(param_1 + 0x11) = 1;
  iVar1 = ProbeControllerType(*param_1,auStack_18);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x10) = 1;
  }
  else if ((iVar1 < 0) && (-2 < iVar1)) {
    *(undefined1 *)(param_1 + 0x10) = 0;
  }
  return;
}
