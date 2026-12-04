// ===== 800f6e98 FUN_800f6e98 =====

void FUN_800f6e98(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x168) = param_2;
  *(undefined4 *)(param_1 + 0x164) = 0xffffffff;
  FUN_800f6a0c(param_1);
  return;
}
