// ===== 8022cc50 FUN_8022cc50 =====

undefined4 FUN_8022cc50(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  FUN_8022c2b0();
  while( true ) {
    iVar2 = param_1[5];
    if (param_1[7] < iVar2) {
      iVar1 = iVar2 + param_1[6] + -1;
      iVar1 = iVar1 - (iVar1 / iVar2) * iVar2;
      param_1[6] = iVar1;
      *(undefined4 *)(param_1[4] + iVar1 * 4) = param_2;
      param_1[7] = param_1[7] + 1;
      FUN_802300d0(param_1 + 2);
      FUN_8022c2d8();
      return 1;
    }
    if ((param_3 & 1) == 0) break;
    FUN_8022ffe4(param_1);
  }
  FUN_8022c2d8();
  return 0;
}
