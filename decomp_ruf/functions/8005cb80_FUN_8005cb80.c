// ===== 8005cb80 FUN_8005cb80 =====

undefined4 FUN_8005cb80(int param_1)

{
  FUN_8005a2fc(*(int *)(param_1 + 0x14));
  FUN_8005a018(*(int *)(param_1 + 0x14),1);
  *(undefined4 *)(param_1 + 0x14) = 0;
  DAT_805706e0 = DAT_80571180;
  DAT_80571180 = 4;
  if (DAT_805711ec != 0) {
    *(undefined4 *)(param_1 + 0x10) = 5;
  }
  return 1;
}
