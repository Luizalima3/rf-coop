// ===== 800d585c FUN_800d585c =====

void FUN_800d585c(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((-1 < param_2) && (iVar1 = FUN_800d56bc(param_1), param_2 < iVar1)) {
    *(int *)(param_1 + param_2 * 4 + 0x480) = param_3;
    iVar1 = FUN_800d569c(param_1);
    if ((param_2 == iVar1) && (param_3 == 0)) {
      FUN_800d5520(param_1,0);
    }
  }
  return;
}
