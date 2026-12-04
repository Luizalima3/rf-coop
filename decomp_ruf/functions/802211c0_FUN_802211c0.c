// ===== 802211c0 FUN_802211c0 =====

undefined4
FUN_802211c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_9 + 0x20) != 0) {
    uVar1 = 0x10;
  }
  FUN_800f2370(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x22,0,uVar1,0,1);
  FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x44),1);
  return 1;
}
