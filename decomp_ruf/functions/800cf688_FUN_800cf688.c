// ===== 800cf688 FUN_800cf688 =====

undefined4 FUN_800cf688(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    FUN_8007b03c(&DAT_804b14d4,param_1);
    *(undefined4 *)(param_1 + 0x10) = DAT_804b14d8;
  }
  else {
    if (*(int *)(param_1 + 4) != 1) {
      return 0;
    }
    FUN_8007b03c(&DAT_804b14fc,param_1);
    *(undefined4 *)(param_1 + 0x10) = DAT_804b1500;
  }
  return 1;
}
