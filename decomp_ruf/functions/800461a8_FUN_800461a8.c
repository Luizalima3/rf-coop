// ===== 800461a8 FUN_800461a8 =====

undefined4
FUN_800461a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 uVar1;
  
  if ((DAT_803c1de0 == 0) || (DAT_803c1de4 != '\0')) {
    uVar1 = 0;
  }
  else {
    DAT_803c1de0 = 0;
    if (DAT_803c1df4 == 0) {
      FUN_80234b88(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (int *)&DAT_803c1d40);
    }
    uVar1 = 1;
  }
  return uVar1;
}
