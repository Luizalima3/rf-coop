// ===== 801be4dc FUN_801be4dc =====

void FUN_801be4dc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  
  FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x24),s_sk_in_8033ba0a,(char *)0x0);
  FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  iVar1 = FUN_801be2e8(*(int *)(param_9 + 0x1c));
  FUN_8014b494(iVar1,0);
  FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xb98,0);
  FUN_801bf64c(*(int *)(*(int *)(param_9 + 0x1c) + 0x28),0);
  iVar1 = iRam80571144;
  if ((iRam80571144 < 0) || (0x45 < iRam80571144)) {
    FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xbd0,0x19);
  }
  else {
    FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xbd0,0x18);
  }
  FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,0x19);
  *(int *)(DAT_80571398 + 0x1a0) = iVar1;
  return;
}
