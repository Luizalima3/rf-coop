// ===== 801f41c0 FUN_801f41c0 =====

void FUN_801f41c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r4;
  undefined8 extraout_f1;
  undefined8 uVar5;
  
  iVar4 = *(int *)(param_9 + 0xfd4);
  uVar1 = countLeadingZeros(iVar4 - *(int *)(param_9 + 0xfd0));
  if (uVar1 >> 5 == 0) {
    piVar2 = (int *)FUN_801f45ac(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 param_9,iVar4,param_11,param_12,param_13,param_14,param_15,param_16
                                );
    if (*piVar2 == 3) {
      iVar4 = FUN_801f45ac(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           iVar4,param_11,param_12,param_13,param_14,param_15,param_16);
      uVar5 = FUN_8013ff20(*(int *)(iVar4 + 0x10));
      iVar4 = (int)uVar5;
      param_1 = extraout_f1;
      if ((int)((ulonglong)uVar5 >> 0x20) == 0) {
        uVar1 = DAT_8049b1fa + 1;
        if (0xff < uVar1) {
          uVar1 = 0xff;
        }
        DAT_8049b1fa = (ushort)uVar1;
      }
    }
    iVar3 = FUN_801f45ac(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         iVar4,param_11,param_12,param_13,param_14,param_15,param_16);
    *(undefined4 *)(iVar3 + 8) = 1;
    iVar4 = FUN_801f45ac(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         iVar4,param_11,param_12,param_13,param_14,param_15,param_16);
    uVar5 = FUN_8013fd24(*(int *)(iVar4 + 0x10));
    iVar4 = FUN_801f45ac(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
    if (*(int *)(iVar4 + 0x10) == 0x29) {
      FUN_8013fdd0(0x29);
      FUN_8013fe24(0x29);
      FUN_8013fe78(0x29);
    }
  }
  return;
}
