// ===== 801b449c FUN_801b449c =====

bool FUN_801b449c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_9 + 0x28) != 0) {
    FUN_801b5990(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x28),param_10,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  FUN_801b4358(param_9);
  if (*(int *)(param_9 + 0x28) != 0) {
    iVar1 = FUN_801b434c(param_9);
    iVar1 = FUN_801b5438(*(int *)(param_9 + 0x28),
                         *(int *)(iVar1 + 0x3ec) + *(int *)(*(int *)(param_9 + 0x28) + 0x10));
    FUN_801b3eb4(param_9,iVar1);
  }
  *(int *)(param_9 + 0x128c) = *(int *)(param_9 + 0x128c) + 1;
  iVar1 = FUN_801b434c(param_9);
  if (*(int *)(iVar1 + 0x3f0) != 0) {
    *(undefined4 *)(param_9 + 0x128c) = 0;
  }
  iVar1 = FUN_801b3d0c(param_9,*(int *)(param_9 + 0x1284),*(int *)(param_9 + 0x1288));
  if (iVar1 == 0xb7) {
    *(undefined4 *)(param_9 + 0x128c) = 0x2e;
  }
  if ((0x2d < *(int *)(param_9 + 0x128c)) &&
     (*(undefined4 *)(param_9 + 0x128c) = 0, *(int *)(param_9 + 0x68) != iVar1)) {
    FUN_80210e90((int *)(param_9 + 0x6c),iVar1);
    *(int *)(param_9 + 0x68) = iVar1;
    if (iVar1 != 0xb7) {
      iVar1 = 0;
      if (*(int *)(param_9 + 0x1288) != 0) {
        iVar1 = 0x29;
      }
      FUN_80210878((int *)(param_9 + 0x6c),iVar1 + *(int *)(DAT_80571398 + 0xe4));
      if (*(int *)(param_9 + 0x1288) == 0) {
        iVar1 = 0;
        iVar2 = 0;
        do {
          FUN_80210c98(param_9 + 0x6c,
                       *(int *)(&DAT_8049b004 + *(int *)(param_9 + 0x1284) * 0x38 + iVar2),
                       0xffffffff);
          iVar1 = iVar1 + 1;
          iVar2 = iVar2 + 4;
        } while (iVar1 < 0xc);
      }
      else {
        FUN_80210df0(param_9 + 0x6c);
      }
    }
  }
  FUN_8021076c((int *)(param_9 + 0x6c));
  iVar1 = FUN_800f857c((int *)(param_9 + 0x2c),1);
  if (iVar1 != 0) {
    FUN_80210928(param_9 + 0x6c);
  }
  return iVar1 != 0;
}
