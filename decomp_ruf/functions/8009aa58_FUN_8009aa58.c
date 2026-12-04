// ===== 8009aa58 FUN_8009aa58 =====

undefined4
FUN_8009aa58(undefined8 param_1,undefined8 param_2,uint param_3,undefined4 param_4,
            undefined4 param_5,uint param_6)

{
  uint uVar1;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  
  if (param_3 == 3) {
    uVar1 = FUN_800a7460();
    FUN_800a4914(extraout_f1_01,param_2,3,uVar1,param_6);
    return 1;
  }
  if ((int)param_3 < 3) {
    if (param_3 == 1) {
      uVar1 = FUN_800a7460();
      FUN_800a4914(extraout_f1,param_2,1,uVar1,param_6);
      return 1;
    }
    if (0 < (int)param_3) {
      uVar1 = FUN_800a7460();
      FUN_800a4914(extraout_f1_00,param_2,2,uVar1,param_6);
      return 1;
    }
  }
  else if ((int)param_3 < 5) {
    uVar1 = FUN_800a7460();
    FUN_800a4914(extraout_f1_02,param_2,4,uVar1,param_6);
    return 1;
  }
  if ((param_3 < 0x8d) || (0x218 < param_3)) {
    FUN_800a4914(param_1,param_2,param_3,param_6,-1);
  }
  else {
    FUN_8009a788(param_1,param_2,param_3,param_6);
  }
  return 1;
}
