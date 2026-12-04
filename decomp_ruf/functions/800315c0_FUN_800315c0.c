// ===== 800315c0 FUN_800315c0 =====

void FUN_800315c0(float *param_1,float *param_2)

{
  short sVar1;
  
  sVar1 = *(short *)((int)param_1 + 0x32);
  if (sVar1 == 2) {
    FUN_8003149c((int)param_1);
  }
  else {
    if (1 < sVar1) {
      return;
    }
    if (sVar1 < 1) {
      return;
    }
  }
  FUN_80031520(param_1,param_2);
  return;
}
