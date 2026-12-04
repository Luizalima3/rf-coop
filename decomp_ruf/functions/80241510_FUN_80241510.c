// ===== 80241510 FUN_80241510 =====

void FUN_80241510(uint param_1)

{
  if (DAT_80570b38 == param_1) {
    return;
  }
  DAT_80570b38 = (char)param_1;
  DAT_80571758 = DAT_80571758 | 0x20;
  return;
}
