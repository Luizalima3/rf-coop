// ===== 800371a8 FUN_800371a8 =====

undefined4
FUN_800371a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_f1;
  int aiStack_48 [13];
  undefined4 local_14;
  
  iVar1 = FUN_802348dc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (iVar1 == 0) {
    local_14 = 0;
  }
  else {
    FUN_80234b88(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,aiStack_48);
  }
  return local_14;
}
