// ===== 8013ac2c FUN_8013ac2c =====

void FUN_8013ac2c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(param_9 + 0x5f0) + -1;
  if (iVar1 < 0) {
    iVar1 = 3;
  }
  *(int *)(param_9 + 0x5f8) = iVar1;
  uVar2 = FUN_8013bc14(param_9 + 0x54,iVar1);
  FUN_8013ba88(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + *(int *)(param_9 + 0x5f8) * 4 + 0x44),1,param_11,param_12,param_13
               ,param_14,param_15,param_16);
  FUN_8013b9b0(*(int *)(param_9 + *(int *)(param_9 + 0x5f0) * 4 + 0x44));
  FUN_8013b968(*(int *)(param_9 + *(int *)(param_9 + 0x5f8) * 4 + 0x44));
  FUN_8013b0dc(param_9 + 0x68,-0x7fcc5bf8);
  FUN_8011a004(param_9 + 0x198,1);
  return;
}
