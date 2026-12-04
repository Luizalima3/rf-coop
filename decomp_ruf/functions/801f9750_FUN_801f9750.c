// ===== 801f9750 FUN_801f9750 =====

undefined4
FUN_801f9750(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            ,undefined4 param_10,undefined4 *param_11,int param_12,undefined4 param_13,int param_14,
            undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  
  iVar4 = -1;
  piVar1 = (int *)FUN_801f45ac(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               -0x7fb21eb4,param_10,param_11,param_12,param_13,param_14,param_15,
                               param_16);
  if (*piVar1 == 0) {
    iVar2 = FUN_801f4324(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb21eb4
                         ,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    if ((iVar2 != 0) &&
       (iVar2 = FUN_801f48f0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,
                             (int *)(*param_9 + 0xcd),param_11,param_12,param_13,param_14,param_15,
                             param_16), iVar2 != 0)) {
      iVar4 = *(int *)(iVar2 + 0x10);
    }
  }
  else {
    iVar4 = piVar1[4];
  }
  if (-1 < iVar4) {
    psVar3 = (short *)FUN_8013f57c(iVar4);
    FUN_801006a4(param_9,psVar3,0);
  }
  return 1;
}
