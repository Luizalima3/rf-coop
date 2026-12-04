// ===== 801fe7b4 FUN_801fe7b4 =====

undefined4
FUN_801fe7b4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_80130c2c(*(int *)(param_9 + 0x1c) + 0x10c,0,1);
  if (uVar1 != 0) {
    uVar2 = FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0xd0),3);
    FUN_80130b5c(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x1c) + 0x10c,0);
  }
  return 1;
}
