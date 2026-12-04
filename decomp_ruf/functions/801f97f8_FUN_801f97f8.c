// ===== 801f97f8 FUN_801f97f8 =====

undefined4
FUN_801f97f8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            ,undefined4 param_10,undefined4 *param_11,int param_12,undefined4 param_13,int param_14,
            undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  byte bVar3;
  short *psVar2;
  int *piVar4;
  int iVar5;
  
  iVar5 = -1;
  iVar1 = FUN_801f4324(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb21eb4,
                       0x804e0000,param_11,param_12,param_13,param_14,param_15,param_16);
  if (iVar1 != 0) {
    piVar4 = (int *)(*param_9 + 0xcd);
    iVar5 = FUN_801f48f0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,
                         piVar4,param_11,param_12,param_13,param_14,param_15,param_16);
    if (iVar5 == 0) {
      iVar1 = FUN_801f4780(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,
                           piVar4,param_11,param_12,param_13,param_14,param_15,param_16);
      iVar5 = *(int *)(iVar1 + 0x18);
    }
    else {
      iVar5 = *(int *)(iVar5 + 0x10);
    }
  }
  if ((-1 < iVar5) && (bVar3 = FUN_8014001c(iVar5), bVar3 != 0)) {
    psVar2 = (short *)FUN_8013f5f0(iVar5,bVar3);
    FUN_801006a4(param_9,psVar2,0);
  }
  return 1;
}
