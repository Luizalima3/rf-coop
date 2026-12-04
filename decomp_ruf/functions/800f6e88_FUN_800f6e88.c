// ===== 800f6e88 FUN_800f6e88 =====

void FUN_800f6e88(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x164) = param_2;
  *(undefined4 *)(param_1 + 0x168) = 0xffffffff;
  FUN_800f6a0c(param_1);
  return;
}
