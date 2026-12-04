// ===== 800a7bb8 FUN_800a7bb8 =====

void FUN_800a7bb8(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    (&DAT_8049b036)[param_1 * 0x38] = 0;
  }
  else {
    iVar1 = FUN_800a7c1c(param_1);
    (&DAT_8049b036)[param_1 * 0x38] = (char)iVar1;
  }
  return;
}
