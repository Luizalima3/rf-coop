// ===== 8003f770 FUN_8003f770 =====

void FUN_8003f770(uint param_1)

{
  if ((int)DAT_803be690 != param_1) {
    thunk_FUN_80250e3c(param_1);
    DAT_803be690 = (char)param_1;
  }
  return;
}
