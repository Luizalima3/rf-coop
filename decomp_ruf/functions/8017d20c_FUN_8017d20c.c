// ===== 8017d20c FUN_8017d20c =====

void FUN_8017d20c(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_8007b03c((int *)(param_1 + *(int *)(param_2 + 0x74) * 0x1c),param_2);
  *(undefined4 *)(param_2 + 0x7c) = uVar1;
  return;
}
