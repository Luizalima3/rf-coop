// ===== 802974b8 FUN_802974b8 =====

void FUN_802974b8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  byte bVar4;
  undefined8 extraout_f1;
  undefined8 uVar5;
  undefined4 in_stack_ffffffe8;
  
  uVar5 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  uVar3 = (uint)uVar5;
  bVar4 = 0;
  if (((iVar1 == 0) || (iVar1 == 1)) && (2 < DAT_8053dfa6)) {
    if (uVar3 == 0) {
      uVar3 = 0x12;
    }
    if (param_11 == 0) {
      param_11 = 0x800;
    }
    if (2 < DAT_80540118) {
      FUN_8028cc9c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0002,
                   s_BTM_SetConnectability__mode__d___80393d0c,iVar1,uVar3,param_11,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
    if (iVar1 == 1) {
      if (((uVar3 < 0x12) || (0x1000 < uVar3)) ||
         ((param_11 < 0x12 || ((0x1000 < param_11 || (param_11 < uVar3)))))) goto LAB_80297628;
      bVar4 = 2;
    }
    if ((uVar3 != DAT_8053eff4) || (param_11 != DAT_8053eff6)) {
      piVar2 = FUN_8028a274(2);
      if (piVar2 == (int *)0x0) goto LAB_80297628;
      DAT_8053eff4 = (ushort)uVar3;
      DAT_8053eff6 = (ushort)param_11;
      FUN_802a16b4((undefined2 *)piVar2,param_11,uVar3);
    }
    piVar2 = FUN_8028a274(2);
    if (piVar2 != (int *)0x0) {
      if (DAT_8053eff0 != 0) {
        bVar4 = bVar4 | 1;
      }
      DAT_8053eff2 = (undefined2)((ulonglong)uVar5 >> 0x20);
      FUN_802a1684((undefined2 *)piVar2,bVar4);
    }
  }
LAB_80297628:
  FUN_80255a58();
  return;
}
