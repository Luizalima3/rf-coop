// ===== 801bcdec FUN_801bcdec =====

void FUN_801bcdec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 uint param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined8 uVar5;
  
  uVar4 = *param_9;
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  piVar2 = (int *)FUN_801b39d8(puVar1,uVar4 * 0xd0 + 0x10);
  piVar3 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    param_12 = 0xd0;
    piVar3 = FUN_80255464(piVar2,FUN_8016172c,FUN_801617b8,0xd0,uVar4);
    param_13 = uVar4;
  }
  param_9[0x59] = (uint)piVar3;
  FUN_801614cc(param_9 + 0x5a);
  uVar5 = FUN_8007ae84(param_9 + 0x5a);
  param_9[0xf] = 0xffffffff;
  param_9[0xe] = 0;
  uVar4 = FUN_800f939c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x5f4,
                       -0x7fe4314c,(int)param_9,param_12,param_13,param_14,param_15,param_16);
  param_9[0xd] = uVar4;
  return;
}
