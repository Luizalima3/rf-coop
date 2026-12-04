// ===== 802bf3c4 FUN_802bf3c4 =====

undefined4 * FUN_802bf3c4(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &PTR_PTR_80398898;
    iVar1 = FUN_802d7bac(param_1 + 2,0);
    while (iVar1 != 0) {
      FUN_802d7b40(param_1 + 2,iVar1);
      if ((int *)param_1[5] == (int *)0x0) {
        FUN_80040cd4();
      }
      else {
        FUN_8026d4a0((int *)param_1[5]);
      }
      iVar1 = FUN_802d7bac(param_1 + 2,0);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
