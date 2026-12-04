// ===== 80095f84 FUN_80095f84 =====

void FUN_80095f84(int param_1,int param_2)

{
  *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + 1;
  FUN_8007b03c((int *)(param_1 + 0xd8),param_2);
  *(undefined4 *)(param_2 + 0x160) = *(undefined4 *)(param_1 + 0xdc);
  FUN_8007b03c(&DAT_8046ad74,param_2);
  *(undefined4 *)(param_2 + 0x15c) = DAT_8046ad78;
  return;
}
