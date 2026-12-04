// ===== 80038970 FUN_80038970 =====

undefined4 FUN_80038970(int param_1)

{
  if (DAT_803af118 == 0) {
    DAT_803af140 = param_1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    DAT_803af118 = 1;
    return 1;
  }
  return 0;
}
