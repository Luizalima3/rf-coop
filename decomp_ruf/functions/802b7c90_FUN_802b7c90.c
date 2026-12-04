// ===== 802b7c90 FUN_802b7c90 =====

void FUN_802b7c90(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,ushort *param_12,
                 ushort *param_13,undefined *param_14,undefined4 *param_15,undefined4 param_16,
                 undefined4 param_17,char param_18)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar11;
  undefined4 uVar12;
  ushort *puVar13;
  ushort *puVar14;
  code *pcVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  undefined8 extraout_f1;
  undefined8 uVar18;
  undefined8 extraout_f1_00;
  undefined8 uVar19;
  undefined4 in_stack_ffffffb8;
  
  uVar19 = FUN_802559d8();
  uVar12 = (undefined4)((ulonglong)uVar19 >> 0x20);
  if (((param_15 == (undefined4 *)0x0) && ((code *)param_14 != (code *)0x0)) ||
     (((uint)param_15 & 0x1f) != 0)) {
    FUN_802b723c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_ctrlmsg__bad_data_buffer_803982f0,(int)uVar19,param_11,param_12,param_13,param_14
                 ,param_15,param_16,in_stack_ffffffb8);
  }
  else {
    puVar13 = param_12;
    puVar14 = param_13;
    pcVar15 = (code *)param_14;
    puVar16 = param_15;
    uVar17 = param_16;
    uVar18 = extraout_f1;
    puVar1 = (ushort *)thunk_FUN_80270700(DAT_80570e70,0xe0,0x20);
    if (puVar1 == (ushort *)0x0) {
      puVar13 = puVar1;
      uVar18 = FUN_802b723c(uVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_iosAllocAligned__d___u__failed____80398104,DAT_80570e70,0xe0,0,puVar14
                            ,pcVar15,puVar16,uVar17,in_stack_ffffffb8);
    }
    puVar2 = (ushort *)thunk_FUN_80270700(DAT_80570e70,0x20,0x20);
    if (puVar2 == (ushort *)0x0) {
      puVar13 = puVar2;
      uVar18 = FUN_802b723c(uVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_iosAllocAligned__d___u__failed____80398104,DAT_80570e70,0x20,0,puVar14
                            ,pcVar15,puVar16,uVar17,in_stack_ffffffb8);
    }
    puVar3 = (ushort *)thunk_FUN_80270700(DAT_80570e70,0x20,0x20);
    if (puVar3 == (ushort *)0x0) {
      puVar13 = puVar3;
      uVar18 = FUN_802b723c(uVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_iosAllocAligned__d___u__failed____80398104,DAT_80570e70,0x20,0,puVar14
                            ,pcVar15,puVar16,uVar17,in_stack_ffffffb8);
    }
    puVar4 = (ushort *)thunk_FUN_80270700(DAT_80570e70,0x20,0x20);
    if (puVar4 == (ushort *)0x0) {
      puVar13 = puVar4;
      uVar18 = FUN_802b723c(uVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_iosAllocAligned__d___u__failed____80398104,DAT_80570e70,0x20,0,puVar14
                            ,pcVar15,puVar16,uVar17,in_stack_ffffffb8);
    }
    puVar5 = (ushort *)thunk_FUN_80270700(DAT_80570e70,0x20,0x20);
    if (puVar5 == (ushort *)0x0) {
      puVar13 = puVar5;
      uVar18 = FUN_802b723c(uVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_iosAllocAligned__d___u__failed____80398104,DAT_80570e70,0x20,0,puVar14
                            ,pcVar15,puVar16,uVar17,in_stack_ffffffb8);
    }
    puVar6 = (ushort *)thunk_FUN_80270700(DAT_80570e70,0x20,0x20);
    if (puVar6 == (ushort *)0x0) {
      puVar13 = puVar6;
      uVar18 = FUN_802b723c(uVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_iosAllocAligned__d___u__failed____80398104,DAT_80570e70,0x20,0,puVar14
                            ,pcVar15,puVar16,uVar17,in_stack_ffffffb8);
    }
    uVar10 = 0x20;
    uVar11 = 0x20;
    puVar7 = (ushort *)thunk_FUN_80270700(DAT_80570e70,0x20,0x20);
    if (puVar7 == (ushort *)0x0) {
      uVar11 = 0x20;
      puVar13 = puVar7;
      uVar18 = FUN_802b723c(uVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_iosAllocAligned__d___u__failed____80398104,DAT_80570e70,0x20,0,puVar14
                            ,pcVar15,puVar16,uVar17,in_stack_ffffffb8);
      uVar10 = extraout_r4;
    }
    if (((((puVar2 == (ushort *)0x0) || (puVar3 == (ushort *)0x0)) ||
         ((puVar4 == (ushort *)0x0 || ((puVar5 == (ushort *)0x0 || (puVar6 == (ushort *)0x0)))))) ||
        (puVar7 == (ushort *)0x0)) || (puVar1 == (ushort *)0x0)) {
      uVar19 = FUN_802b723c(uVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_Ctrl_Msg__Not_enough_memory_8039830c,uVar10,uVar11,puVar13,puVar14,
                            pcVar15,puVar16,uVar17,in_stack_ffffffb8);
    }
    else {
      *(char *)puVar2 = (char)uVar19;
      uVar10 = 0;
      *(char *)puVar3 = (char)param_11;
      *puVar5 = (ushort)param_12 >> 8 | (ushort)(byte)param_12 << 8;
      *puVar6 = (ushort)param_13 >> 8 | (ushort)(byte)param_13 << 8;
      *puVar7 = (ushort)param_14 >> 8 | (ushort)(byte)param_14 << 8;
      *(undefined1 *)puVar4 = 0;
      *(ushort **)puVar1 = puVar2;
      puVar1[2] = 0;
      puVar1[3] = 1;
      *(ushort **)(puVar1 + 4) = puVar3;
      puVar1[6] = 0;
      puVar1[7] = 1;
      *(ushort **)(puVar1 + 8) = puVar5;
      puVar1[10] = 0;
      puVar1[0xb] = 2;
      *(ushort **)(puVar1 + 0xc) = puVar6;
      puVar1[0xe] = 0;
      puVar1[0xf] = 2;
      *(ushort **)(puVar1 + 0x10) = puVar7;
      puVar1[0x12] = 0;
      puVar1[0x13] = 2;
      *(ushort **)(puVar1 + 0x14) = puVar4;
      puVar1[0x16] = 0;
      puVar1[0x17] = 1;
      *(undefined4 **)(puVar1 + 0x18) = param_15;
      *(undefined **)(puVar1 + 0x1a) = param_14;
      FUN_80227738((uint)puVar2,0x20);
      FUN_80227738((uint)puVar3,0x20);
      FUN_80227738((uint)puVar4,0x20);
      FUN_80227738((uint)puVar5,0x20);
      FUN_80227738((uint)puVar6,0x20);
      FUN_80227738((uint)puVar7,0x20);
      FUN_80227738((uint)puVar1,0xe0);
      if (param_18 == '\0') {
        puVar14 = puVar1;
        uVar19 = FUN_802701f8(uVar12,0,6,1,(int)puVar1);
      }
      else {
        puVar8 = thunk_FUN_80270700(DAT_80570e70,0x80,0x20);
        if (puVar8 == (undefined4 *)0x0) {
          uVar12 = 0x80;
          uVar19 = FUN_802b723c(uVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                s_iosAllocAligned__d___u__failed____80398104,DAT_80570e70,0x80,0,
                                puVar14,pcVar15,puVar16,uVar17,in_stack_ffffffb8);
          uVar19 = FUN_802b723c(uVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                s_CtrlMsgInt__async___Not_enough_m_8039832c,extraout_r4_00,uVar12,
                                puVar8,puVar14,pcVar15,puVar16,uVar17,in_stack_ffffffb8);
        }
        else {
          FUN_8000443c((int)puVar8,0,0x80);
          *puVar8 = param_16;
          puVar8[2] = param_17;
          FUN_802b7194(uVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_ctrlmsgint__cb___0x_x_cbArg___0x_80398354,param_16,param_17,uVar10,puVar14,
                       pcVar15,puVar16,uVar17,in_stack_ffffffb8);
          puVar8[0xd] = 7;
          puVar8[5] = puVar2;
          pcVar15 = FUN_802b73e8;
          uVar10 = 6;
          puVar8[6] = puVar3;
          uVar11 = 1;
          puVar8[7] = puVar5;
          puVar8[8] = puVar6;
          puVar8[9] = puVar7;
          puVar8[10] = puVar4;
          puVar8[0xb] = puVar1;
          puVar8[0x10] = param_15;
          *(ushort *)(puVar8 + 0x11) = (ushort)param_14;
          puVar14 = puVar1;
          puVar16 = puVar8;
          iVar9 = FUN_80270114(uVar12,0,6,1,(int)puVar1,-0x7fd48c18,puVar8);
          uVar19 = FUN_802b7194(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,
                                param_8,s_Ctrl_Msg_async_returned___d_80398378,iVar9,uVar10,uVar11,
                                puVar14,pcVar15,puVar16,uVar17,in_stack_ffffffb8);
          if (-1 < iVar9) goto LAB_802b8218;
          if ((puVar8 != (undefined4 *)0x0) &&
             (iVar9 = FUN_80270908(DAT_80570e70,(uint)puVar8), iVar9 < 0)) {
            uVar19 = FUN_802b723c(uVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  s_iosFree__d__0x_x__failed___d_803980b8,DAT_80570e70,puVar8,iVar9,
                                  puVar14,pcVar15,puVar16,uVar17,in_stack_ffffffb8);
          }
        }
      }
    }
    if ((puVar2 != (ushort *)0x0) && (iVar9 = FUN_80270908(DAT_80570e70,(uint)puVar2), iVar9 < 0)) {
      uVar19 = FUN_802b723c(uVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_iosFree__d__0x_x__failed___d_803980b8,DAT_80570e70,puVar2,iVar9,
                            puVar14,pcVar15,puVar16,uVar17,in_stack_ffffffb8);
    }
    if ((puVar3 != (ushort *)0x0) && (iVar9 = FUN_80270908(DAT_80570e70,(uint)puVar3), iVar9 < 0)) {
      uVar19 = FUN_802b723c(uVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_iosFree__d__0x_x__failed___d_803980b8,DAT_80570e70,puVar3,iVar9,
                            puVar14,pcVar15,puVar16,uVar17,in_stack_ffffffb8);
    }
    if ((puVar5 != (ushort *)0x0) && (iVar9 = FUN_80270908(DAT_80570e70,(uint)puVar5), iVar9 < 0)) {
      uVar19 = FUN_802b723c(uVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_iosFree__d__0x_x__failed___d_803980b8,DAT_80570e70,puVar5,iVar9,
                            puVar14,pcVar15,puVar16,uVar17,in_stack_ffffffb8);
    }
    if ((puVar6 != (ushort *)0x0) && (iVar9 = FUN_80270908(DAT_80570e70,(uint)puVar6), iVar9 < 0)) {
      uVar19 = FUN_802b723c(uVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_iosFree__d__0x_x__failed___d_803980b8,DAT_80570e70,puVar6,iVar9,
                            puVar14,pcVar15,puVar16,uVar17,in_stack_ffffffb8);
    }
    if ((puVar7 != (ushort *)0x0) && (iVar9 = FUN_80270908(DAT_80570e70,(uint)puVar7), iVar9 < 0)) {
      uVar19 = FUN_802b723c(uVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_iosFree__d__0x_x__failed___d_803980b8,DAT_80570e70,puVar7,iVar9,
                            puVar14,pcVar15,puVar16,uVar17,in_stack_ffffffb8);
    }
    if ((puVar4 != (ushort *)0x0) && (iVar9 = FUN_80270908(DAT_80570e70,(uint)puVar4), iVar9 < 0)) {
      uVar19 = FUN_802b723c(uVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_iosFree__d__0x_x__failed___d_803980b8,DAT_80570e70,puVar4,iVar9,
                            puVar14,pcVar15,puVar16,uVar17,in_stack_ffffffb8);
    }
    if ((puVar1 != (ushort *)0x0) && (iVar9 = FUN_80270908(DAT_80570e70,(uint)puVar1), iVar9 < 0)) {
      FUN_802b723c(uVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_iosFree__d__0x_x__failed___d_803980b8,DAT_80570e70,puVar1,iVar9,puVar14,pcVar15
                   ,puVar16,uVar17,in_stack_ffffffb8);
    }
  }
LAB_802b8218:
  FUN_80255a24();
  return;
}
