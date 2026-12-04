// ===== 8013904c FUN_8013904c =====

undefined4
FUN_8013904c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_80139a8c(*(int *)(param_9 + 0x1c) + 0x44c,0);
  if (uVar1 != 0) {
    uVar2 = FUN_80138f24(param_9,1);
    FUN_80139a50(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x1c) + 0x44c,0);
  }
  return 1;
}
