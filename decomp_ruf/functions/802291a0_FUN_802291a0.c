// ===== 802291a0 FUN_802291a0 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802291a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  undefined1 *puVar4;
  bool bVar7;
  uint uVar5;
  undefined4 uVar6;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  int *piVar8;
  uint uVar9;
  uint in_r6;
  uint in_r7;
  uint uVar10;
  undefined1 *in_r8;
  undefined1 *puVar11;
  undefined1 *in_r9;
  undefined4 in_r10;
  uint uVar12;
  undefined4 uVar13;
  int *piVar14;
  int iVar15;
  undefined8 uVar16;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  undefined8 extraout_f1_04;
  undefined8 extraout_f1_05;
  undefined8 extraout_f1_06;
  undefined8 extraout_f1_07;
  ulonglong uVar17;
  int iStackY_3c;
  int in_stack_ffffffc8;
  undefined4 local_34;
  int local_30;
  int local_2c [11];
  
  uVar16 = FUN_802559fc();
  local_2c[0] = 1;
  iVar15 = -1;
  local_30 = 0;
  puVar1 = (uint *)FUN_80227210(0x20,0x20);
  piVar2 = (int *)FUN_80227210(0x800,0x20);
  uVar3 = FUN_80227210(0x4a00,0x40);
  puVar4 = (undefined1 *)FUN_80227210(0xe0,0x20);
  if ((DAT_805714b0 == _DAT_80003194) && (_DAT_80003198 != 0)) {
    iVar15 = FUN_802de0e8();
    if (iVar15 == 0) {
      iVar15 = FUN_802de330(0,(uint)puVar4);
    }
    if (iVar15 == 0) {
      iVar15 = FUN_802de3d4(0,&local_30);
    }
    if (iVar15 == 0) {
      iVar15 = FUN_802de3d4(uVar3,&local_30);
    }
    FUN_802de13c();
    bVar7 = FUN_80232034();
    if (bVar7) {
      local_34 = 0;
      piVar8 = local_2c + -3;
      in_stack_ffffffc8 = -1;
      uVar16 = FUN_802325ac(puVar4,&local_34,piVar8);
      if (in_stack_ffffffc8 == 0) {
        uVar13 = extraout_r4;
        bVar7 = FUN_80232290(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        uVar16 = FUN_8022e0f8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              (uint)bVar7,uVar13,piVar8,in_r6,in_r7,in_r8,in_r9,in_r10);
      }
    }
  }
  if (iVar15 == 0) {
    piVar2[1] = _DAT_80003194;
    *piVar2 = _DAT_80003198;
    piVar14 = piVar2;
  }
  else {
    DAT_805714b8 = 0;
    FUN_8023ba00(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&LAB_80229198);
    do {
    } while (DAT_805714b8 == 0);
    if (DAT_805714b8 != 1) {
      uVar13 = 0x395;
      uVar16 = FUN_80228554(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_OSExec____Failed_to_exec__d_in___80379c98,DAT_805714b8,0x395,in_r6,
                            in_r7,in_r8,in_r9,in_r10,in_stack_ffffffc8);
      uVar16 = FUN_8022e0f8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (int)((ulonglong)uVar16 >> 0x20),(int)uVar16,uVar13,in_r6,in_r7,in_r8,
                            in_r9,in_r10);
    }
    DAT_805714b8 = 0;
    puVar11 = &LAB_80229198;
    FUN_8023bb64(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)puVar1,0x20,
                 0x10000,&LAB_80229198);
    do {
    } while (DAT_805714b8 == 0);
    if (DAT_805714b8 != 1) {
      uVar13 = 0x39f;
      uVar16 = FUN_80228554(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_OSExec____Failed_to_exec__d_in___80379c98,DAT_805714b8,0x39f,puVar11,
                            in_r7,in_r8,in_r9,in_r10,in_stack_ffffffc8);
      uVar16 = FUN_8022e0f8(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (int)((ulonglong)uVar16 >> 0x20),(int)uVar16,uVar13,puVar11,in_r7,in_r8,
                            in_r9,in_r10);
    }
    DAT_805714b8 = 0;
    puVar11 = &LAB_80229198;
    FUN_8023bb64(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)piVar2,0x800,
                 puVar1[1],&LAB_80229198);
    do {
    } while (DAT_805714b8 == 0);
    if (DAT_805714b8 != 1) {
      uVar13 = 0x3ab;
      uVar16 = FUN_80228554(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_OSExec____Failed_to_exec__d_in___80379c98,DAT_805714b8,0x3ab,puVar11,
                            in_r7,in_r8,in_r9,in_r10,in_stack_ffffffc8);
      uVar16 = FUN_8022e0f8(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (int)((ulonglong)uVar16 >> 0x20),(int)uVar16,uVar13,puVar11,in_r7,in_r8,
                            in_r9,in_r10);
    }
    piVar14 = (int *)0x0;
    piVar8 = piVar2;
    for (uVar12 = 0; (uVar12 & 0xff) < *puVar1; uVar12 = uVar12 + 1) {
      if (piVar8[1] == DAT_805714b0) {
        piVar14 = piVar8;
      }
      piVar8 = piVar8 + 2;
    }
    if (piVar14 == (int *)0x0) {
      piVar8 = piVar2 + 8;
      for (uVar12 = 0; (uVar12 & 0xff) < puVar1[2]; uVar12 = uVar12 + 1) {
        if (piVar8[1] == DAT_805714b0) {
          piVar14 = piVar8;
        }
        piVar8 = piVar8 + 2;
      }
    }
    if (piVar14 == (int *)0x0) {
      uVar16 = FUN_80228554(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_OSExec____The_specified_game_doe_80379cbc,DAT_805714b0,uVar12,piVar8,
                            in_r7,in_r8,in_r9,in_r10,in_stack_ffffffc8);
      uVar16 = FUN_8022e0f8(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (int)((ulonglong)uVar16 >> 0x20),(int)uVar16,uVar12,piVar8,in_r7,in_r8,
                            in_r9,in_r10);
    }
    _DAT_80003194 = piVar14[1];
    _DAT_80003198 = *piVar14;
    DAT_805714b8 = 0;
    if (DAT_80003187 == -0x80) {
      in_r9 = &LAB_80229198;
      in_r7 = 0;
      in_r8 = (undefined1 *)0x0;
      in_r6 = uVar3;
      uVar16 = FUN_8023b2f8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,*piVar14,
                            puVar4,local_30,uVar3,0,0,&LAB_80229198);
    }
    else {
      in_r8 = &LAB_80229198;
      in_r6 = 0;
      in_r7 = uVar3;
      FUN_8023b090(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,*piVar14,0,0,0,
                   uVar3,&LAB_80229198,in_r9,in_r10);
    }
    do {
    } while (DAT_805714b8 == 0);
    if (DAT_805714b8 != 1) {
      uVar13 = 1000;
      uVar16 = FUN_80228554(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_OSExec____Failed_to_exec__d_in___80379c98,DAT_805714b8,1000,in_r6,
                            in_r7,in_r8,in_r9,in_r10,in_stack_ffffffc8);
      uVar16 = FUN_8022e0f8(extraout_f1_03,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (int)((ulonglong)uVar16 >> 0x20),(int)uVar16,uVar13,in_r6,in_r7,in_r8,
                            in_r9,in_r10);
    }
    DAT_805714b8 = 0;
    FUN_8023ba00(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&LAB_80229198);
    do {
    } while (DAT_805714b8 == 0);
    if (DAT_805714b8 != 1) {
      uVar13 = 0x3f2;
      uVar16 = FUN_80228554(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_OSExec____Failed_to_exec__d_in___80379c98,DAT_805714b8,0x3f2,in_r6,
                            in_r7,in_r8,in_r9,in_r10,in_stack_ffffffc8);
      uVar16 = FUN_8022e0f8(extraout_f1_04,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (int)((ulonglong)uVar16 >> 0x20),(int)uVar16,uVar13,in_r6,in_r7,in_r8,
                            in_r9,in_r10);
    }
  }
  uVar13 = *(undefined4 *)(uVar3 + 0x184);
  uVar12 = *(uint *)(uVar3 + 0x188);
  iVar15 = FUN_802de0e8();
  if (iVar15 != 0) {
    uVar16 = FUN_80228554(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_OSExec____Failed_to_exec__d_in___80379c98,iVar15,0x3fd,in_r6,in_r7,in_r8
                          ,in_r9,in_r10,in_stack_ffffffc8);
    uVar16 = FUN_8022e19c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  piVar2 = local_2c;
  iVar15 = FUN_802de218(uVar13,uVar12,0,piVar2);
  if ((local_2c[0] != 1) || (iVar15 != 0)) {
    uVar16 = FUN_80228554(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_OSExec____Failed_to_exec__d_in___80379c98,iVar15,0x406,piVar2,in_r7,
                          in_r8,in_r9,in_r10,in_stack_ffffffc8);
    uVar16 = FUN_8022e19c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  uVar5 = FUN_80227210(local_2c[0] * 0xd8 + 0x1fU & 0xffffffe0,0x20);
  piVar2 = local_2c;
  uVar10 = uVar12;
  uVar9 = uVar5;
  iVar15 = FUN_802de218(uVar13,uVar12,uVar5,piVar2);
  uVar17 = (ulonglong)uVar10;
  if (iVar15 != 0) {
    uVar9 = 0x40f;
    uVar16 = FUN_80228554(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_OSExec____Failed_to_exec__d_in___80379c98,iVar15,0x40f,piVar2,in_r7,
                          in_r8,in_r9,in_r10,in_stack_ffffffc8);
    uVar17 = FUN_8022e19c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    uVar16 = extraout_f1_05;
  }
  FUN_8023ac54(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)(uVar17 >> 0x20),
               (int)uVar17,uVar9,piVar2,in_r7,in_r8,in_r9,in_r10);
  uVar9 = _DAT_80003120;
  uVar10 = _DAT_8000311c;
  FUN_80227768(0x80003100,0x100);
  iVar15 = FUN_802de184(uVar13,uVar12,uVar5);
  if (iVar15 != 0) {
    uVar5 = 0x41f;
    uVar16 = FUN_80228554(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_OSExec____Failed_to_exec__d_in___80379c98,iVar15,0x41f,piVar2,in_r7,
                          in_r8,in_r9,in_r10,in_stack_ffffffc8);
    FUN_8022e19c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  FUN_802de13c();
  FUN_8022770c(0x80003100,0x100);
  if (uVar10 < _DAT_8000311c) {
    _DAT_80003120 = uVar10 - (_DAT_8000311c - _DAT_80003120);
    _DAT_80003128 = uVar10 - (_DAT_8000311c - _DAT_80003128);
    _DAT_80003130 = uVar10 - (_DAT_8000311c - _DAT_80003130);
    _DAT_80003134 = uVar10 - (_DAT_8000311c - _DAT_80003134);
    _DAT_8000311c = uVar10;
  }
  if (uVar9 < _DAT_80003120) {
    FUN_8022d484();
  }
  FUN_802308f8();
  uVar16 = FUN_8026ecc8();
  uVar13 = extraout_r4_00;
  uVar6 = FUN_8026f22c();
  FUN_8023aca4(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar6,uVar13,uVar5,
               piVar2,in_r7,in_r8,in_r9,in_r10);
  DAT_805714b8 = 0;
  FUN_8023af08(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x804dff00,
               &LAB_80229198);
  do {
  } while (DAT_805714b8 == 0);
  if (DAT_805714b8 != 1) {
    uVar13 = 1099;
    uVar16 = FUN_80228554(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_OSExec____Failed_to_exec__d_in___80379c98,DAT_805714b8,1099,piVar2,in_r7
                          ,in_r8,in_r9,in_r10,in_stack_ffffffc8);
    uVar16 = FUN_8022e0f8(extraout_f1_06,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (int)((ulonglong)uVar16 >> 0x20),(int)uVar16,uVar13,piVar2,in_r7,in_r8,
                          in_r9,in_r10);
  }
  DAT_805714b8 = 0;
  if (DAT_80003187 == -0x80) {
    in_r9 = &LAB_80229198;
    uVar10 = 0;
    puVar11 = (undefined1 *)0x0;
    uVar16 = FUN_8023b2f8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,*piVar14,
                          puVar4,local_30,uVar3,0,0,&LAB_80229198);
    uVar12 = uVar3;
    uVar3 = uVar10;
  }
  else {
    puVar11 = &LAB_80229198;
    uVar12 = 0;
    FUN_8023b090(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,*piVar14,0,0,0,uVar3
                 ,&LAB_80229198,in_r9,in_r10);
  }
  do {
  } while (DAT_805714b8 == 0);
  if (DAT_805714b8 != 1) {
    uVar13 = 0x462;
    uVar16 = FUN_80228554(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_OSExec____Failed_to_exec__d_in___80379c98,DAT_805714b8,0x462,uVar12,
                          uVar3,puVar11,in_r9,in_r10,in_stack_ffffffc8);
    FUN_8022e0f8(extraout_f1_07,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)((ulonglong)uVar16 >> 0x20),(int)uVar16,uVar13,uVar12,uVar3,puVar11,in_r9,
                 in_r10);
  }
  FUN_80255a48();
  return;
}
