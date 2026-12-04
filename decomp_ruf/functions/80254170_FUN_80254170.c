// ===== 80254170 FUN_80254170 =====

void FUN_80254170(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = DAT_80576c88;
  if (DAT_80576c88[0x17f] != 0) {
    FUN_802508fc();
  }
  if (*piVar1 == 0) {
    FUN_80250cc0();
  }
  DAT_cc008000._0_1_ = 0x40;
  DAT_cc008000 = param_1;
  DAT_cc008000 = param_2;
  return;
}
