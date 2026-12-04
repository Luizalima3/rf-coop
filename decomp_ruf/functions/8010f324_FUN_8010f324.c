// ===== 8010f324 FUN_8010f324 =====

uint FUN_8010f324(undefined4 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  if (((int)param_2 < 0) || (0x20 < (int)param_2)) {
    uVar1 = 0;
  }
  else if (((int)param_3 < 0) || (0x2e7 < (int)param_3)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_800a75a0(param_2,param_3);
    if ((int)uVar1 < 1) {
      uVar1 = FUN_8010eef4(param_2,param_3);
      uVar1 = uVar1 & (int)(-uVar1 & ~uVar1) >> 0x1f;
    }
  }
  return uVar1;
}
