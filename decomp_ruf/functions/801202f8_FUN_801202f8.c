// ===== 801202f8 FUN_801202f8 =====

void FUN_801202f8(int *param_1,uint *param_2,uint param_3)

{
  byte bVar2;
  uint uVar1;
  
  FUN_801209a0(param_1,param_2,param_3);
  *param_2 = param_3;
  param_2[0x13] = 0;
  param_2[0x18] = 0xffffffff;
  FUN_80120428((int)param_1,(int *)param_2);
  if ((param_2[0x13] & 0x20) == 0) {
    if (param_2[1] != 0) {
      bVar2 = FUN_8012108c(param_1,(int)param_2);
      if (bVar2 != 0) {
        param_2[0x13] = param_2[0x13] | 4;
        FUN_8011e5a0(param_2 + 4,1);
      }
    }
    uVar1 = FUN_803014dc(*param_1,param_3);
    if ((uVar1 & 1) != 0) {
      FUN_80120250((int)param_1,(int)param_2);
    }
  }
  return;
}
