// ===== 800b1aa4 FUN_800b1aa4 =====

undefined4 FUN_800b1aa4(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xed4);
  if (0 < iVar1) {
    do {
      if (param_2 == *(int *)(param_1 + 0xed8)) {
        return 1;
      }
      param_1 = param_1 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return 0;
}
