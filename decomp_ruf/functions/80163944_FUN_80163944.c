// ===== 80163944 FUN_80163944 =====

void FUN_80163944(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  uint uVar1;
  undefined8 uVar2;
  
  *(undefined4 *)(param_9 + 0x74) = 0;
  uVar1 = DAT_8049b738;
  FUN_801630d0(param_9,3);
  FUN_80162e44(param_9,0x65,3);
  FUN_80162e44(param_9,0x2a,3);
  uVar2 = FUN_80163818(param_9,uVar1);
  FUN_80163020(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}
