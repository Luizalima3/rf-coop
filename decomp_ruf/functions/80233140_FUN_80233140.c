// ===== 80233140 FUN_80233140 =====

void FUN_80233140(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,int param_12,int param_13,
                 int param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  byte bVar8;
  uint uVar9;
  undefined4 uVar10;
  uint extraout_r4;
  uint extraout_r4_00;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined8 extraout_f1;
  undefined8 uVar16;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  longlong lVar17;
  undefined4 in_stack_ffffff48;
  int aiStack_a0 [8];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_60 [24];
  undefined1 auStack_48 [5];
  undefined1 uStack_43;
  byte bStack_42;
  undefined1 uStack_41;
  
  lVar17 = FUN_80255a00();
  iVar2 = (int)((ulonglong)lVar17 >> 0x20);
  uVar9 = (uint)lVar17;
  aiStack_a0[0] = 0;
  uVar5 = uVar9;
  iVar4 = param_11;
  iVar14 = param_12;
  iVar12 = param_13;
  uVar16 = extraout_f1;
  iVar3 = FUN_802de0e8();
  if (iVar3 != 0) {
    uVar16 = FUN_8022e0f8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,uVar5
                          ,iVar4,iVar14,iVar12,param_14,param_15,param_16);
  }
  piVar7 = aiStack_a0;
  uVar11 = 0;
  uVar5 = uVar9;
  iVar4 = FUN_802de4c4(iVar2,uVar9,0,piVar7);
  if (iVar4 != 0) {
    uVar16 = FUN_8022e0f8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar4,uVar5
                          ,uVar11,piVar7,iVar12,param_14,param_15,param_16);
  }
  uVar10 = 0x40;
  uVar5 = FUN_80227210(aiStack_a0[0] + 0x1fU & 0xffffffe0,0x40);
  if (uVar5 == 0) {
    uVar16 = FUN_8022e0f8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,uVar10,
                          uVar11,piVar7,iVar12,param_14,param_15,param_16);
  }
  piVar7 = aiStack_a0;
  uVar15 = uVar9;
  uVar6 = uVar5;
  iVar4 = FUN_802de4c4(iVar2,uVar9,uVar5,piVar7);
  if (iVar4 != 0) {
    uVar16 = FUN_8022e0f8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar4,
                          uVar15,uVar6,piVar7,iVar12,param_14,param_15,param_16);
    uVar15 = extraout_r4;
  }
  iVar4 = FUN_80232b60(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar5);
  if (iVar4 == 0) {
    uVar16 = FUN_80228554(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_OSLaunchTitle____Firmware_is_not_80386ce8,uVar15,uVar6,piVar7,iVar12,
                          param_14,param_15,param_16,in_stack_ffffff48);
    uVar16 = FUN_8022e0f8(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (int)((ulonglong)uVar16 >> 0x20),(int)uVar16,uVar6,piVar7,iVar12,param_14,
                          param_15,param_16);
  }
  if (param_13 != 0) {
    uVar11 = 0;
    uVar15 = uVar9;
    uVar6 = FUN_80232a4c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,uVar9,
                         0,piVar7,iVar12,param_14,param_15,param_16);
    if (uVar6 == 0) {
      uVar16 = FUN_80228554(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_OSLaunchTitle____Company_code_is_80386d14,uVar15,uVar11,piVar7,iVar12,
                            param_14,param_15,param_16,in_stack_ffffff48);
      uVar16 = FUN_8022e0f8(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (int)((ulonglong)uVar16 >> 0x20),(int)uVar16,uVar11,piVar7,iVar12,
                            param_14,param_15,param_16);
      uVar15 = extraout_r4_00;
    }
    iVar4 = *(int *)(uVar5 + 0x1a);
    if (iVar4 == 3) {
      bVar1 = true;
    }
    else {
      uVar6 = FUN_80275618();
      if (iVar4 == (char)uVar6) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
    }
    if (!bVar1) {
      uVar16 = FUN_80228554(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_OSLaunchTitle____Country_code_is_80386d44,uVar15,uVar11,piVar7,iVar12,
                            param_14,param_15,param_16,in_stack_ffffff48);
      uVar16 = FUN_8022e0f8(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (int)((ulonglong)uVar16 >> 0x20),(int)uVar16,uVar11,piVar7,iVar12,
                            param_14,param_15,param_16);
    }
  }
  if (((*(byte *)(uVar5 + 0x32) & 1) == 0) &&
     (iVar4 = FUN_80239710(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8),
     iVar4 == 2)) {
    FUN_802397d8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  if ((param_12 == 0) && (param_11 == 0)) goto LAB_80233548;
  uVar5 = FUN_80227210(0x2000,0x40);
  FUN_8025b994(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)auStack_60,
               &DAT_80570ab0,iVar2,uVar9,iVar12,param_14,param_15,param_16,in_stack_ffffff48);
  uVar15 = 0;
  iVar4 = 0;
  if (param_12 != 0) {
    for (; *(int *)(param_12 + iVar4) != 0; iVar4 = iVar4 + 4) {
      uVar15 = uVar15 + 1;
    }
  }
  iVar3 = uVar15 + 1;
  piVar7 = (int *)FUN_80227210((uVar15 + 2) * 4,1);
  *piVar7 = (int)auStack_60;
  iVar14 = 1;
  iVar4 = 4;
  if (1 < iVar3) {
    uVar6 = uVar15 >> 3;
    if (uVar6 != 0) {
      do {
        *(undefined4 *)((int)piVar7 + iVar4) = *(undefined4 *)(param_12 + (iVar14 + -1) * 4);
        *(undefined4 *)((int)piVar7 + iVar4 + 4) = *(undefined4 *)(param_12 + iVar14 * 4);
        *(undefined4 *)((int)piVar7 + iVar4 + 8) = *(undefined4 *)(param_12 + (iVar14 + 1) * 4);
        iVar12 = iVar14 + 4;
        *(undefined4 *)((int)piVar7 + iVar4 + 0xc) = *(undefined4 *)(param_12 + (iVar14 + 2) * 4);
        iVar13 = iVar14 + 5;
        *(undefined4 *)((int)piVar7 + iVar4 + 0x10) = *(undefined4 *)(param_12 + (iVar14 + 3) * 4);
        param_14 = iVar14 + 6;
        iVar14 = iVar14 + 8;
        *(undefined4 *)((int)piVar7 + iVar4 + 0x14) = *(undefined4 *)(param_12 + iVar12 * 4);
        iVar12 = param_14 * 4;
        *(undefined4 *)((int)piVar7 + iVar4 + 0x18) = *(undefined4 *)(param_12 + iVar13 * 4);
        *(undefined4 *)((int)piVar7 + iVar4 + 0x1c) = *(undefined4 *)(param_12 + iVar12);
        iVar4 = iVar4 + 0x20;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
      uVar15 = uVar15 & 7;
      if (uVar15 == 0) goto LAB_80233434;
    }
    do {
      param_14 = iVar14 + -1;
      iVar14 = iVar14 + 1;
      iVar12 = param_14 * 4;
      *(undefined4 *)((int)piVar7 + iVar4) = *(undefined4 *)(param_12 + iVar12);
      iVar4 = iVar4 + 4;
      uVar15 = uVar15 - 1;
    } while (uVar15 != 0);
  }
LAB_80233434:
  uVar16 = FUN_802328cc(uVar5,iVar3,piVar7);
  if ((DAT_80571448 == 0) && (DAT_80571590 == 0)) {
    iVar3 = FUN_802de0e8();
    if (iVar3 != 0) {
      piVar7 = (int *)0x30f;
      uVar16 = FUN_80228554(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_OSExec____Failed_to_exec__d_in___80386d74,iVar3,0x30f,iVar4,iVar12,
                            param_14,iVar14,param_16,in_stack_ffffff48);
      uVar16 = FUN_8022e19c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    iVar3 = FUN_802de670(&uStack_80);
    if (iVar3 != 0) {
      piVar7 = (int *)0x317;
      uVar16 = FUN_80228554(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_OSExec____Failed_to_exec__d_in___80386d74,iVar3,0x317,iVar4,iVar12,
                            param_14,iVar14,param_16,in_stack_ffffff48);
      uVar16 = FUN_8022e19c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
  }
  else {
    uStack_7c = 2;
    uStack_80 = 1;
  }
  *(undefined4 *)(uVar5 + 0xffc) = uStack_7c;
  *(undefined4 *)(uVar5 + 0xff8) = uStack_80;
  *(undefined4 *)(uVar5 + 0xfe4) = *(undefined4 *)(uVar5 + 8);
  bVar8 = FUN_802266a4();
  uVar15 = uVar9 ^ 2;
  *(byte *)(uVar5 + 0xfea) = bVar8;
  if (uVar15 == 0 && iVar2 == 1) {
    *(undefined1 *)(uVar5 + 0xfeb) = 4;
  }
  else {
    *(undefined1 *)(uVar5 + 0xfeb) = 2;
  }
  *(int *)(uVar5 + 0xfec) = param_11;
  FUN_80231e2c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)bVar8,uVar15,
               piVar7,iVar4,iVar12,param_14,iVar14,param_16);
  FUN_80231edc(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)(uVar5 + 0xfe0)
              );
  FUN_802317a0(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)auStack_48,
               uVar15,piVar7,iVar4,iVar12,param_14,iVar14,param_16);
  uStack_43 = 3;
  if (lVar17 == 0x100000002) {
    uVar11 = FUN_8022db80(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (uint)bStack_42);
    bStack_42 = (byte)uVar11;
    uStack_41 = 2;
  }
  FUN_802316bc(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)auStack_48);
LAB_80233548:
  FUN_8022eff0();
  uVar16 = FUN_8022d9f0();
  FUN_8022f02c();
  FUN_80233024(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,uVar9);
  FUN_8022980c();
  FUN_80255a4c();
  return;
}
