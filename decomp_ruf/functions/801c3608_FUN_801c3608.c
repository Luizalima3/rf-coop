// ===== 801c3608 FUN_801c3608 =====

void FUN_801c3608(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 8);
  *(int *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0x14) = (&DAT_804dc998)[param_2];
  return;
}
