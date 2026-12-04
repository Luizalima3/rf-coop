// ===== 800cfd98 FUN_800cfd98 =====

/* WARNING: Removing unreachable block (ram,0x800cfe4c) */
/* WARNING: Removing unreachable block (ram,0x800cfe44) */
/* WARNING: Removing unreachable block (ram,0x800cfdb0) */
/* WARNING: Removing unreachable block (ram,0x800cfda8) */

undefined4
FUN_800cfd98(double param_1,double param_2,double param_3,double param_4,int param_5,
            undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  double dVar3;
  
  iVar1 = FUN_800cfa64(param_1,param_2,param_5,param_6);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    if (param_3 <= (double)FLOAT_80573070) {
      if (param_3 <= (double)FLOAT_80573078) {
        param_3 = (double)(float)((double)FLOAT_80573074 + param_3);
      }
    }
    else {
      param_3 = (double)(float)(param_3 - (double)FLOAT_80573074);
    }
    dVar3 = (double)FLOAT_80573070;
    *(float *)(param_5 + 0x1c) = (float)param_3;
    if (param_4 <= dVar3) {
      if (param_4 <= (double)FLOAT_80573078) {
        param_4 = (double)(float)((double)FLOAT_80573074 + param_4);
      }
    }
    else {
      param_4 = (double)(float)(param_4 - (double)FLOAT_80573074);
    }
    *(float *)(param_5 + 0x20) = (float)param_4;
    uVar2 = 1;
  }
  return uVar2;
}
