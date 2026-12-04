// ===== 801be41c FUN_801be41c =====

bool FUN_801be41c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_80571398;
  iVar2 = *(int *)(param_9 + 0x1c);
  *(undefined4 *)(DAT_80571398 + 0x1c0) = *(undefined4 *)(iVar2 + 0x430);
  if (((*(int *)(param_9 + 0x28) != 0) &&
      (FUN_801bf570(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                    *(int *)(param_9 + 0x28),iVar1,iVar2,param_12,param_13,param_14,param_15,
                    param_16), -1 < iRam80571144)) && (iRam80571144 < 0x46)) {
    if (*(int *)(*(int *)(param_9 + 0x28) + 0x98) == 0) {
      FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0xbd0,0x18);
    }
    else {
      FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0xbd0,0x17);
    }
  }
  iVar1 = FUN_800f857c((int *)(param_9 + 0x2c),1);
  if (iVar1 != 0) {
    FUN_801be300(param_9);
  }
  return iVar1 != 0;
}
