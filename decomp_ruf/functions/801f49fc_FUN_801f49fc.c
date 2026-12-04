// ===== 801f49fc FUN_801f49fc =====

void FUN_801f49fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)0x0;
  iVar2 = FUN_801f4780(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  if (iVar2 != 0) {
    iVar2 = FUN_801f4780(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    piVar3 = (int *)(iVar2 + 8);
  }
  if (piVar3 != (int *)0x0) {
    if ((*piVar3 == 3) && (iVar2 = FUN_8013ff20(piVar3[4]), iVar2 == 0)) {
      uVar1 = DAT_8049b1fa + 1;
      if (0xff < uVar1) {
        uVar1 = 0xff;
      }
      DAT_8049b1fa = (ushort)uVar1;
    }
    piVar3[2] = 1;
    FUN_8013fd24(piVar3[4]);
  }
  return;
}
