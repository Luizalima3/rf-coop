// ===== 800d3830 FUN_800d3830 =====

void FUN_800d3830(int param_1,int param_2)

{
  if (4 < param_2) {
    param_2 = 0;
  }
  *(int *)(param_1 + 0x518) = param_2;
  *(undefined4 *)(param_1 + 0x524) = (&DAT_804b1598)[param_2];
  return;
}
