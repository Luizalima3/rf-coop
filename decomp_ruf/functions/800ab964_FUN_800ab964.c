// ===== 800ab964 FUN_800ab964 =====

void FUN_800ab964(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  uVar1 = param_9[3];
  if (uVar1 != 1) {
    if (0 < (int)uVar1) {
      if (2 < (int)uVar1) {
        return;
      }
      iVar3 = FUN_80097da4();
      uVar1 = FUN_80097c5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,0,
                           param_11,param_12,param_13,param_14,param_15,param_16);
      if (uVar1 != 0) {
        return;
      }
      if (param_9[0xe] == 0) {
        return;
      }
      uVar1 = *param_9;
      puVar2 = (undefined4 *)FUN_80097da4();
      FUN_800a2d2c((undefined4 *)*puVar2,uVar1);
      param_9[0xe] = 0;
      return;
    }
    if ((int)uVar1 < 0) {
      return;
    }
    puVar2 = (undefined4 *)FUN_80097da4();
    iVar3 = FUN_800a35f8((undefined4 *)*puVar2);
    if (iVar3 == 0) {
      return;
    }
    param_9[3] = 1;
  }
  iVar3 = FUN_800a7854();
  if (iVar3 == 0) {
    param_9[3] = 2;
    param_9[0x13] = 1;
    FUN_800ac03c((int)param_9);
  }
  else {
    uVar1 = FUN_800ab81c();
    if (uVar1 == 0) {
      FUN_800ab90c();
      param_9[3] = 2;
      param_9[0x13] = 1;
      FUN_800ac03c((int)param_9);
    }
  }
  return;
}
