// ===== 80106f68 FUN_80106f68 =====

undefined4 FUN_80106f68(int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_80571398 + 0x100);
  if (iVar1 == 7) {
    iVar1 = 3;
    goto LAB_80106fd4;
  }
  if (iVar1 < 7) {
    if (5 < iVar1) {
      iVar1 = 2;
      goto LAB_80106fd4;
    }
    if (-1 < iVar1) {
      iVar1 = 0;
      goto LAB_80106fd4;
    }
  }
  else if (iVar1 < 9) {
    iVar1 = 1;
    goto LAB_80106fd4;
  }
  iVar1 = -1;
LAB_80106fd4:
  if (-1 < iVar1) {
    FUN_801ed110(param_1[0x10],iVar1);
    FUN_801ec6bc((int *)param_1[0x10],param_1);
  }
  return 1;
}
