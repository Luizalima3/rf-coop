// ===== 802b77f8 FUN_802b77f8 =====

void FUN_802b77f8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 *param_12,
                 undefined4 *param_13,undefined *param_14,undefined4 *param_15,int param_16)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 extraout_r4_01;
  undefined4 uVar7;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  code *pcVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined8 extraout_f1;
  undefined8 uVar14;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined4 in_stack_ffffffc8;
  
  uVar1 = FUN_802559f0();
  puVar9 = param_12;
  puVar10 = param_13;
  pcVar11 = (code *)param_14;
  puVar12 = param_15;
  iVar13 = param_16;
  uVar14 = extraout_f1;
  puVar2 = thunk_FUN_80270700(DAT_80570e70,0x60,0x20);
  if (puVar2 == (undefined4 *)0x0) {
    puVar9 = puVar2;
    uVar14 = FUN_802b723c(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_iosAllocAligned__d___u__failed____80398104,DAT_80570e70,0x60,0,puVar10,
                          pcVar11,puVar12,iVar13,in_stack_ffffffc8);
  }
  puVar3 = thunk_FUN_80270700(DAT_80570e70,0x20,0x20);
  if (puVar3 == (undefined4 *)0x0) {
    puVar9 = puVar3;
    uVar14 = FUN_802b723c(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_iosAllocAligned__d___u__failed____80398104,DAT_80570e70,0x20,0,puVar10,
                          pcVar11,puVar12,iVar13,in_stack_ffffffc8);
  }
  uVar7 = 0x20;
  uVar8 = 0x20;
  puVar4 = thunk_FUN_80270700(DAT_80570e70,0x20,0x20);
  if (puVar4 == (undefined4 *)0x0) {
    uVar8 = 0x20;
    puVar9 = puVar4;
    uVar14 = FUN_802b723c(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_iosAllocAligned__d___u__failed____80398104,DAT_80570e70,0x20,0,puVar10,
                          pcVar11,puVar12,iVar13,in_stack_ffffffc8);
    uVar7 = extraout_r4;
  }
  if (((puVar2 == (undefined4 *)0x0) || (puVar3 == (undefined4 *)0x0)) ||
     (puVar4 == (undefined4 *)0x0)) {
    uVar14 = FUN_802b723c(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s___IntrBlkMsgInt__Not_enough_memo_8039825c,uVar7,uVar8,puVar9,puVar10,
                          pcVar11,puVar12,iVar13,in_stack_ffffffc8);
  }
  else {
    *(undefined1 *)puVar3 = extraout_r4_01;
    *(short *)puVar4 = (short)param_11;
    *puVar2 = puVar3;
    puVar2[1] = 1;
    puVar2[2] = puVar4;
    puVar2[3] = 2;
    puVar2[4] = param_12;
    puVar2[5] = param_11;
    FUN_80227738((uint)puVar3,0x20);
    FUN_80227738((uint)puVar4,0x20);
    FUN_80227738((uint)puVar2,0x60);
    if (param_16 == 0) {
      uVar7 = 2;
      uVar8 = 1;
      puVar10 = puVar2;
      uVar1 = FUN_802701f8(uVar1,param_13,2,1,(int)puVar2);
      uVar14 = FUN_802b7194(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_intr_blk_ioctl_returned___d_80398280,uVar1,uVar7,uVar8,puVar10,pcVar11
                            ,puVar12,iVar13,in_stack_ffffffc8);
    }
    else {
      puVar5 = thunk_FUN_80270700(DAT_80570e70,0x80,0x20);
      if (puVar5 == (undefined4 *)0x0) {
        uVar1 = 0x80;
        uVar14 = FUN_802b723c(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              s_iosAllocAligned__d___u__failed____80398104,DAT_80570e70,0x80,0,
                              puVar10,pcVar11,puVar12,iVar13,in_stack_ffffffc8);
        uVar14 = FUN_802b723c(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              s_IntBlkMsgInt__async___Not_enough_803982a0,extraout_r4_00,uVar1,
                              puVar5,puVar10,pcVar11,puVar12,iVar13,in_stack_ffffffc8);
      }
      else {
        FUN_8000443c((int)puVar5,0,0x80);
        *puVar5 = param_14;
        puVar5[2] = param_15;
        FUN_802b7194(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s_intrblkmsg__cb___0x_x_cbArg___0x_803982cc,param_14,param_15,puVar9,puVar10,
                     pcVar11,puVar12,iVar13,in_stack_ffffffc8);
        puVar5[0xd] = 3;
        puVar5[5] = puVar3;
        pcVar11 = FUN_802b73e8;
        puVar5[6] = puVar4;
        puVar5[7] = puVar2;
        puVar5[0x10] = param_12;
        *(short *)(puVar5 + 0x11) = (short)param_11;
        puVar10 = puVar2;
        puVar12 = puVar5;
        iVar6 = FUN_80270114(uVar1,param_13,2,1,(int)puVar2,-0x7fd48c18,puVar5);
        if (-1 < iVar6) goto LAB_802b7b18;
        uVar14 = extraout_f1_01;
        if ((puVar5 != (undefined4 *)0x0) &&
           (iVar6 = FUN_80270908(DAT_80570e70,(uint)puVar5), iVar6 < 0)) {
          uVar14 = FUN_802b723c(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                s_iosFree__d__0x_x__failed___d_803980b8,DAT_80570e70,puVar5,iVar6,
                                puVar10,pcVar11,puVar12,iVar13,in_stack_ffffffc8);
        }
      }
    }
  }
  if ((puVar3 != (undefined4 *)0x0) && (iVar6 = FUN_80270908(DAT_80570e70,(uint)puVar3), iVar6 < 0))
  {
    uVar14 = FUN_802b723c(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_iosFree__d__0x_x__failed___d_803980b8,DAT_80570e70,puVar3,iVar6,puVar10,
                          pcVar11,puVar12,iVar13,in_stack_ffffffc8);
  }
  if ((puVar4 != (undefined4 *)0x0) && (iVar6 = FUN_80270908(DAT_80570e70,(uint)puVar4), iVar6 < 0))
  {
    uVar14 = FUN_802b723c(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_iosFree__d__0x_x__failed___d_803980b8,DAT_80570e70,puVar4,iVar6,puVar10,
                          pcVar11,puVar12,iVar13,in_stack_ffffffc8);
  }
  if ((puVar2 != (undefined4 *)0x0) && (iVar6 = FUN_80270908(DAT_80570e70,(uint)puVar2), iVar6 < 0))
  {
    FUN_802b723c(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_iosFree__d__0x_x__failed___d_803980b8,DAT_80570e70,puVar2,iVar6,puVar10,pcVar11,
                 puVar12,iVar13,in_stack_ffffffc8);
  }
LAB_802b7b18:
  FUN_80255a3c();
  return;
}
