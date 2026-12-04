// ===== 800a6d5c FUN_800a6d5c =====

bool FUN_800a6d5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)FUN_80097da4();
  uVar3 = 0;
  uVar2 = FUN_800a3090((undefined4 *)*puVar1,param_9,param_10,0);
  if (uVar2 != 0) {
    FUN_800a6d04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 uVar2,uVar3,param_13,param_14,param_15,param_16);
  }
  return uVar2 != 0;
}
