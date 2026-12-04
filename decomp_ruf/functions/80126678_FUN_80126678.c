// ===== 80126678 FUN_80126678 =====

void FUN_80126678(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined8 uVar1;
  
  if (*(int *)(param_9 + 0x40) != 8) {
    uVar1 = FUN_801e63e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 1000);
    FUN_80197794(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    FUN_8010a75c(-0x7fb46260,0xb);
  }
  return;
}
