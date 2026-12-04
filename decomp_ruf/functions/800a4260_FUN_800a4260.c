// ===== 800a4260 FUN_800a4260 =====

undefined4
FUN_800a4260(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 *param_10)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  float local_18;
  float local_14;
  float local_10;
  
  local_18 = FLOAT_80572ad8;
  local_14 = FLOAT_80572ad8;
  local_10 = FLOAT_80572ad8;
  if (param_10 != (undefined4 *)0x0) {
    local_18 = (float)*param_10;
    local_14 = (float)param_10[1];
    local_10 = (float)param_10[2];
  }
  if (param_9 == 0) {
    uVar1 = 0;
  }
  else {
    uVar2 = FUN_800731a8(param_9);
    if (uVar2 == 0) {
      uVar2 = FUN_80073184(param_9);
      if (uVar2 == 0) {
        uVar2 = FUN_800731c8(param_9);
        if (uVar2 == 0) {
          uVar1 = 0;
        }
        else {
          uVar1 = FUN_800a4500(param_9);
        }
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar3 = FUN_80072d2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           &local_18,&DAT_804890c8);
      if (param_9 == 0xb) {
        FUN_800a4260(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x18,
                     (undefined4 *)0x0);
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}
