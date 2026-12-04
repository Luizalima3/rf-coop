// ===== 80050580 FUN_80050580 =====

void FUN_80050580(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc) = 0x686f6765;
  *(undefined1 *)(param_1 + 0x18) = 0;
  return;
}
