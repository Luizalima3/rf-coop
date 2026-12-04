// ===== 800cb55c FUN_800cb55c =====

undefined4 FUN_800cb55c(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    uVar1 = FUN_8008c3f8(-0x7fb92738,param_1);
    *(undefined4 *)(param_1 + 0x24) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x24);
}
