// ===== 8013baa0 FUN_8013baa0 =====

void FUN_8013baa0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,int param_10)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = FUN_800f92e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x64e);
  *param_9 = piVar1;
  FUN_8013bdc0(param_9,param_10,0);
  puVar2 = (undefined4 *)FUN_801f0d34(0x50);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801f0da4((int)puVar2);
  }
  param_9[1] = puVar2;
  FUN_801f0e3c(puVar2,*param_9);
  param_9[2] = param_10;
  param_9[3] = 4;
  return;
}
