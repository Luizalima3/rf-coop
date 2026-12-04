// ===== 802038d0 FUN_802038d0 =====

undefined4
FUN_802038d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  undefined8 extraout_f1;
  
  iVar1 = FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x24),s_cu_out_8033c58a,(char *)0x0);
  uVar2 = FUN_800ff744(iVar1);
  if (uVar2 != 0) {
    FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    iVar1 = FUN_80221908(*(int *)(param_9 + 0x1c));
    if (iVar1 != 0) {
      FUN_801fffb0(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(param_9 + 0x1c));
      FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x2c),0);
    }
  }
  return 1;
}
