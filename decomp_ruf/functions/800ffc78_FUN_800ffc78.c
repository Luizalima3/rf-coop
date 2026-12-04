// ===== 800ffc78 FUN_800ffc78 =====

uint FUN_800ffc78(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  int *piVar2;
  bool bVar4;
  uint uVar3;
  undefined8 uVar5;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  piVar2 = (int *)FUN_801b39d8(puVar1,0x54);
  if (piVar2 != (int *)0x0) {
    FUN_800f7e14(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,
                 (int *)*param_9,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  param_9[0x3c] = (int)piVar2;
  uVar5 = FUN_800ffdec(param_9);
  bVar4 = FUN_802ef220(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)(param_9 + 9),(int *)*param_9,(int)(param_9 + 1),param_12,param_13,
                       param_14,param_15,param_16);
  uVar3 = (uint)bVar4;
  param_9[0x35] = 1;
  if ((code *)param_9[0x3e] != (code *)0x0) {
    uVar3 = (*(code *)param_9[0x3e])(param_9[0x3f]);
  }
  return uVar3;
}
