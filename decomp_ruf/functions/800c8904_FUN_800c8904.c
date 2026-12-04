// ===== 800c8904 FUN_800c8904 =====

void FUN_800c8904(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_800c8888(param_1,param_2);
  if (iVar1 - param_3 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_800c8888(param_1,param_2);
    iVar1 = iVar1 - param_3;
  }
  *(int *)(param_1 + param_2 * 0x60 + 0x3c) = iVar1;
  return;
}
