// ===== 802939d8 FUN_802939d8 =====

undefined4
FUN_802939d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            ushort *param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  ushort uVar1;
  byte *pbVar2;
  int iVar3;
  bool bVar5;
  undefined4 uVar4;
  uint uVar6;
  ushort *puVar7;
  undefined4 in_stack_ffffffe8;
  
  pbVar2 = FUN_802966a4();
  uVar1 = *param_10;
  if (uVar1 != 0) {
    if (((uVar1 & 1) != 0) && ((*pbVar2 & 0x20) == 0)) {
      *param_10 = (ushort)(uVar1 & 0xfffe);
      if (2 < DAT_80540118) {
        param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               0xd0002,s_BTM_SetLinkPolicy_switch_not_sup_803936ec,uVar1 & 0xfffe,
                               param_12,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
      }
    }
    uVar1 = *param_10;
    if (((uVar1 & 2) != 0) && ((*pbVar2 & 0x40) == 0)) {
      *param_10 = uVar1 & 0xfffd;
      if (2 < DAT_80540118) {
        param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               0xd0002,s_BTM_SetLinkPolicy_hold_not_suppo_80393728,uVar1 & 0xfffd,
                               param_12,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
      }
    }
    uVar1 = *param_10;
    if (((uVar1 & 4) != 0) && ((*pbVar2 & 0x80) == 0)) {
      *param_10 = uVar1 & 0xfffb;
      if (2 < DAT_80540118) {
        param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               0xd0002,s_BTM_SetLinkPolicy_sniff_not_supp_80393760,uVar1 & 0xfffb,
                               param_12,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
      }
    }
    uVar1 = *param_10;
    if (((uVar1 & 8) != 0) && ((pbVar2[1] & 1) == 0)) {
      *param_10 = uVar1 & 0xfff7;
      if (2 < DAT_80540118) {
        FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0002,
                     s_BTM_SetLinkPolicy_park_not_suppo_803937a0,uVar1 & 0xfff7,param_12,param_13,
                     param_14,param_15,param_16,in_stack_ffffffe8);
      }
    }
  }
  uVar6 = 0;
  puVar7 = &DAT_8053d98c;
  do {
    if ((*(char *)((int)puVar7 + 0x119) != '\0') &&
       (iVar3 = FUN_802592d8((int)(puVar7 + 4),param_9,6), iVar3 == 0)) goto LAB_80293b7c;
    uVar6 = uVar6 + 1;
    puVar7 = puVar7 + 0x8e;
  } while (uVar6 < 4);
  puVar7 = (ushort *)0x0;
LAB_80293b7c:
  if (puVar7 == (ushort *)0x0) {
    uVar4 = 7;
  }
  else {
    bVar5 = FUN_802a0f1c((uint)*puVar7,(uint)*param_10);
    uVar4 = 3;
    if (bVar5) {
      uVar4 = 1;
    }
  }
  return uVar4;
}
