// ===== 801c09d4 FUN_801c09d4 =====

undefined4 FUN_801c09d4(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xc4) < 8) {
    uVar1 = FUN_801c095c(param_1,*(int *)(param_1 + 0xc0) + param_2,*(int *)(param_1 + 0xc4));
    return uVar1;
  }
  return 0x2e8;
}
