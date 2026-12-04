// ===== 800abddc FUN_800abddc =====

void FUN_800abddc(int param_1)

{
  if (*(int *)(param_1 + 0x28) != 0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    DAT_804b9e08 = 1;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    DAT_804b9e08 = 0;
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  FUN_800ac680(param_1,1,0);
  FUN_800ac680(param_1,2,0);
  return;
}
