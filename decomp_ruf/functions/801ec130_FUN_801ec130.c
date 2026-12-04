// ===== 801ec130 FUN_801ec130 =====

int * FUN_801ec130(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  int *param_9,int param_10,undefined4 param_11,undefined4 param_12,
                  undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  
  param_9[0x19] = (int)&DAT_803760fc;
  uVar1 = thunk_FUN_80037178(param_10);
  puVar2 = (undefined4 *)FUN_801b3a7c(0);
  iVar3 = FUN_801b39d8(puVar2,uVar1);
  *param_9 = iVar3;
  pcVar4 = FUN_801ec1b8;
  piVar5 = param_9;
  uVar6 = FUN_801e5b50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,
                       param_10,FUN_801ec1b8,param_9,param_13,param_14,param_15,param_16);
  FUN_801e5c20(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int)((ulonglong)uVar6 >> 0x20),(int)uVar6,pcVar4,piVar5,param_13,param_14,param_15,
               param_16);
  param_9[0x18] = param_10;
  return param_9;
}
