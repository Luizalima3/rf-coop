// ===== 801641c0 FUN_801641c0 =====

void FUN_801641c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  param_9[1] = param_10;
  puVar1 = (undefined4 *)FUN_80164438(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_801644a8(puVar1);
  }
  *param_9 = (int)puVar1;
  uVar2 = FUN_80164674((int)puVar1,*(int *)(param_10 + 0x10));
  FUN_80164250(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,*param_9,
               param_11,param_12,param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_10 + 0xd4) = 0;
  return;
}
