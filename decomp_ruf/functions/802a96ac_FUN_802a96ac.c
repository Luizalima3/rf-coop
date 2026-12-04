// ===== 802a96ac FUN_802a96ac =====

void FUN_802a96ac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 extraout_f1;
  undefined8 uVar5;
  undefined4 in_stack_ffffffe8;
  
  iVar2 = FUN_80255a0c();
  if (DAT_805411e8 != 0) {
    if (iVar2 == 0) {
      uVar5 = FUN_8028d290((int *)&DAT_805411ec);
      if (1 < DAT_80540a20) {
        uVar5 = FUN_8028cc54(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                             s_L2CAP_HOLD_CONTINUE_80396abc,param_11,param_12,param_13,param_14,
                             param_15,param_16,in_stack_ffffffe8);
      }
    }
    else {
      uVar5 = extraout_f1;
      if (1 < DAT_80540a20) {
        uVar5 = FUN_8028cc54(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             0x80001,s_L2CAP_HOLD_TIMEOUT_80396ad0,param_11,param_12,param_13,
                             param_14,param_15,param_16,in_stack_ffffffe8);
      }
    }
    iVar3 = FUN_8028ab5c((undefined4 *)&DAT_805411e0);
    while (iVar3 != 0) {
      iVar4 = FUN_8028ab64(iVar3);
      if (iVar2 == 0) {
LAB_802a9778:
        FUN_8028aa98((int *)&DAT_805411e0,iVar3);
        *(undefined2 *)(iVar3 + 6) = 0xffff;
        uVar5 = FUN_802a88bc(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      }
      else {
        sVar1 = *(short *)(iVar3 + 6);
        if ((sVar1 == 0) || (*(short *)(iVar3 + 6) = sVar1 + -1, sVar1 == 1)) goto LAB_802a9778;
      }
      iVar3 = iVar4;
    }
    if (DAT_805411e8 != 0) {
      FUN_8028d220((int *)&DAT_805411ec,4,1);
    }
  }
  FUN_80255a58();
  return;
}
