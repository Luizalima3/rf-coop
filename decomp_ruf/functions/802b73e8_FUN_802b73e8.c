// ===== 802b73e8 FUN_802b73e8 =====

void FUN_802b73e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,int param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined8 extraout_f1;
  undefined8 uVar8;
  undefined4 in_stack_ffffffe8;
  
  uVar8 = FUN_80255a08();
  uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
  puVar3 = (undefined4 *)uVar8;
  uVar8 = FUN_802b7194(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s__intrBlkCtrlIsoCb_returned___d_80398038,uVar2,param_11,param_12,param_13,
                       param_14,param_15,param_16,in_stack_ffffffe8);
  uVar8 = FUN_802b7194(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s__intrBlkCtrlIsoCb__nclean____d_80398058,puVar3[0xd],param_11,param_12,
                       param_13,param_14,param_15,param_16,in_stack_ffffffe8);
  iVar1 = puVar3[0xd];
  if ((((iVar1 == 7) || (iVar1 == 3)) || (iVar1 == 0)) || ((iVar1 == 4 || (iVar1 == 2)))) {
    puVar6 = puVar3;
    for (uVar5 = 0; uVar5 < (uint)puVar3[0xd]; uVar5 = uVar5 + 1) {
      uVar8 = FUN_802b7194(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s_Freeing_clean__d_____x_803980a0,uVar5,puVar6[5],param_12,param_13,
                           param_14,param_15,param_16,in_stack_ffffffe8);
      uVar7 = puVar6[5];
      if ((uVar7 != 0) && (iVar1 = FUN_80270908(DAT_80570e70,uVar7), iVar1 < 0)) {
        uVar8 = FUN_802b723c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_iosFree__d__0x_x__failed___d_803980b8,DAT_80570e70,uVar7,iVar1,
                             param_13,param_14,param_15,param_16,in_stack_ffffffe8);
        param_12 = iVar1;
      }
      puVar6 = puVar6 + 1;
    }
    puVar3[0xd] = 0;
  }
  else {
    uVar8 = FUN_802b723c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s___intrBlkCtrlIsoCb__got_invalid_n_80398078,extraout_r4,param_11,param_12,
                         param_13,param_14,param_15,param_16,in_stack_ffffffe8);
  }
  uVar4 = puVar3[2];
  uVar8 = FUN_802b7194(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_cb____x_cbArg____x_803980d8,*puVar3,uVar4,param_12,param_13,param_14,
                       param_15,param_16,in_stack_ffffffe8);
  if ((code *)*puVar3 == (code *)0x0) {
    if (puVar3[1] != 0) {
      FUN_802b7194(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_calling_iso_callback_803980ec,extraout_r4_00,uVar4,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
      uVar8 = (*(code *)puVar3[1])(uVar2,puVar3[3],puVar3[2]);
    }
  }
  else {
    uVar8 = (*(code *)*puVar3)(uVar2,puVar3[2]);
  }
  if ((puVar3 != (undefined4 *)0x0) && (iVar1 = FUN_80270908(DAT_80570e70,(uint)puVar3), iVar1 < 0))
  {
    FUN_802b723c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_iosFree__d__0x_x__failed___d_803980b8,DAT_80570e70,puVar3,iVar1,param_13,param_14
                 ,param_15,param_16,in_stack_ffffffe8);
  }
  FUN_80255a54();
  return;
}
