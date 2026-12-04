// ===== 80042f44 FUN_80042f44 =====

void FUN_80042f44(uint param_1,int param_2)

{
  uint uVar1;
  
  if (((-1 < (int)param_1) && (param_1 < 4)) && ((&DAT_803c0038)[param_1 * 0x255] != param_2)) {
    (&DAT_803c0038)[param_1 * 0x255] = param_2;
    uVar1 = FUN_80042f0c(param_1);
    if (uVar1 != 0) {
      if (param_2 == 0) {
        FUN_802bb0fc(param_1);
      }
      else {
        FUN_802bb118(param_1);
      }
    }
  }
  return;
}
