// ===== 80120488 FUN_80120488 =====

void FUN_80120488(int *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  
  FUN_801209a0(param_1,param_2,param_3);
  *param_2 = param_3;
  param_2[0x13] = 1;
  param_2[0x18] = 0xffffffff;
  FUN_80120590((int)param_1,(int *)param_2);
  if ((param_2[0x13] & 0x20) == 0) {
    FUN_8011e5a0(param_2 + 4,2);
    uVar1 = FUN_803014dc(*param_1,param_3);
    if ((uVar1 & 1) != 0) {
      FUN_80120250((int)param_1,(int)param_2);
    }
  }
  return;
}
