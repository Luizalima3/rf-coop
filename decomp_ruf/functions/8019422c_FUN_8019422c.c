// ===== 8019422c FUN_8019422c =====

undefined4
FUN_8019422c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  uint uVar1;
  
  uVar1 = FUN_80193ab0(*(int *)(param_9 + 0x1c),&DAT_8033ad49);
  if (uVar1 != 0) {
    FUN_80193a00(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x1c),&DAT_8033ad49);
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x30),1);
  }
  return 1;
}
