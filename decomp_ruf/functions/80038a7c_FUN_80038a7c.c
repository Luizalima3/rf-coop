// ===== 80038a7c FUN_80038a7c =====

undefined4 FUN_80038a7c(int param_1)

{
  if (DAT_803af118 == 0) {
    DAT_803af148 = param_1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    DAT_803af118 = 3;
    return 1;
  }
  return 0;
}
