// ===== 8024eaac FUN_8024eaac =====

undefined4
FUN_8024eaac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar5;
  undefined4 in_stack_fffffff8;
  
  if ((DAT_80571978 == '\0') || (DAT_80571979 == '\0')) {
    uVar2 = 0;
  }
  else {
    uVar4 = (uint)(DAT_805006a4 == DAT_80500680);
    if (DAT_805006a8 == DAT_80500684) {
      uVar4 = uVar4 + 1;
    }
    if (uVar4 == 2) {
      uVar2 = 1;
    }
    else {
      iVar3 = DAT_80500684 - DAT_805006a4;
      bVar1 = false;
      if (((0 < DAT_805006a8 - DAT_80500680) && (0 < iVar3)) ||
         ((DAT_805006a8 - DAT_80500680 < 0 && (iVar3 < 0)))) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar5 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_CPUFifo___08X____08X_8038e0c0,DAT_805006a4,DAT_805006a8,iVar3,uVar4,
                             in_r8,in_r9,in_r10,in_stack_fffffff8);
        FUN_80228554(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s_GP_Fifo___08X____08X_8038e0d8,DAT_80500680,DAT_80500684,iVar3,uVar4,in_r8,
                     in_r9,in_r10,in_stack_fffffff8);
      }
      uVar2 = 0;
    }
  }
  return uVar2;
}
