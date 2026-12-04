// ===== 80208ff0 FUN_80208ff0 =====

void FUN_80208ff0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar1 = FUN_801bfb7c(0x10);
  uVar3 = 0;
  piVar2 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  *param_9 = (int)piVar2;
  uVar4 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,1,
                       uVar3,param_12,param_13,param_14,param_15,param_16);
  FUN_80163f48(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 2,*param_9,
               &DAT_80571250,param_12,param_13,param_14,param_15,param_16);
  return;
}
