// ===== 801f48f0 FUN_801f48f0 =====

int FUN_801f48f0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int *param_10,undefined4 *param_11,int param_12,undefined4 param_13,
                int param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (DAT_805713d8 == '\0') {
    param_13 = 0x804e0000;
    param_11 = &DAT_804df138;
    param_14 = *(int *)PTR_DAT_80376a58;
    param_12 = *(int *)PTR_DAT_80376a5c;
    DAT_804df140 = *(int *)PTR_DAT_80376a60;
    DAT_805713d8 = '\x01';
    DAT_804df138 = param_14;
    DAT_804df13c = param_12;
  }
  iVar2 = *param_10;
  if (iVar2 == DAT_804df138) {
    iVar1 = FUN_801f4780(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         iVar2,param_11,param_12,param_13,param_14,param_15,param_16);
    if (iVar1 != 0) {
      iVar3 = FUN_801f4780(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           iVar2,param_11,param_12,param_13,param_14,param_15,param_16);
      iVar3 = iVar3 + 8;
    }
  }
  else if (iVar2 == DAT_804df13c) {
    iVar1 = FUN_801f4704(param_9);
    if (iVar1 != 0) {
      iVar3 = FUN_801f47f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           iVar2,param_11,param_12,param_13,param_14,param_15,param_16);
      iVar3 = iVar3 + 8;
    }
  }
  else if ((iVar2 == DAT_804df140) && (iVar1 = FUN_801f4740(param_9), iVar1 != 0)) {
    iVar3 = FUN_801f486c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         iVar2,param_11,param_12,param_13,param_14,param_15,param_16);
    iVar3 = iVar3 + 8;
  }
  return iVar3;
}
