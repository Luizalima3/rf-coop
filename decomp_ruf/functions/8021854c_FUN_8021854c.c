// ===== 8021854c FUN_8021854c =====

void FUN_8021854c(int param_1,int param_2)

{
  int iVar1;
  
  *(int *)(param_1 + 0x6c) = param_2;
  iVar1 = FUN_80255850((int *)(param_2 * 0xc + -0x7fc87848));
  if (iVar1 != 0) {
    FUN_802558bc(param_1);
  }
  return;
}
