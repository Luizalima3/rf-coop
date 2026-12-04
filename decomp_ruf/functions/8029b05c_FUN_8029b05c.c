// ===== 8029b05c FUN_8029b05c =====

void FUN_8029b05c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,int param_12,
                 undefined *param_13,uint param_14,uint param_15,undefined4 param_16)

{
  byte bVar1;
  byte *pbVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *extraout_r4;
  undefined4 *extraout_r4_00;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined8 extraout_f1;
  undefined8 uVar15;
  undefined4 in_stack_ffffffd8;
  
  uVar15 = FUN_80255a00();
  pbVar2 = (byte *)((ulonglong)uVar15 >> 0x20);
  uVar4 = (uint)uVar15;
  iVar14 = param_12;
  pcVar9 = (code *)param_13;
  uVar15 = extraout_f1;
  piVar3 = (int *)FUN_80295360((int)pbVar2);
  if ((piVar3 == (int *)0x0) &&
     (piVar3 = (int *)FUN_80295188(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   pbVar2), piVar3 == (int *)0x0)) {
    if (1 < DAT_80540118) {
      FUN_8028cc6c(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0001,
                   s_Security_Manager__l2cap_access_r_80394610,uVar4,iVar14,pcVar9,param_14,param_15
                   ,param_16,in_stack_ffffffd8);
    }
    if ((code *)param_13 != (code *)0x0) {
      (*(code *)param_13)(pbVar2,0,3);
    }
  }
  else {
    *(short *)(piVar3 + 6) = (short)param_11;
    puVar5 = &DAT_8053f2e8;
    iVar13 = 4;
    do {
      if (((((((*(byte *)((int)puVar5 + 0xe) & 0x80) != 0) &&
             (puVar6 = puVar5, *(ushort *)(puVar5 + 3) == uVar4)) ||
            ((puVar6 = puVar5 + 0xf, (*(byte *)((int)puVar5 + 0x4a) & 0x80) != 0 &&
             (*(ushort *)(puVar5 + 0x12) == uVar4)))) ||
           ((puVar6 = puVar5 + 0x1e, (*(byte *)((int)puVar5 + 0x86) & 0x80) != 0 &&
            (*(ushort *)(puVar5 + 0x21) == uVar4)))) ||
          ((puVar6 = puVar5 + 0x2d, (*(byte *)((int)puVar5 + 0xc2) & 0x80) != 0 &&
           (*(ushort *)(puVar5 + 0x30) == uVar4)))) ||
         (((puVar6 = puVar5 + 0x3c, (*(byte *)((int)puVar5 + 0xfe) & 0x80) != 0 &&
           (*(ushort *)(puVar5 + 0x3f) == uVar4)) ||
          ((puVar6 = puVar5 + 0x4b, (*(byte *)((int)puVar5 + 0x13a) & 0x80) != 0 &&
           (*(ushort *)(puVar5 + 0x4e) == uVar4)))))) goto LAB_8029b1e8;
      puVar5 = puVar5 + 0x5a;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    puVar6 = (undefined4 *)0x0;
LAB_8029b1e8:
    if (puVar6 == (undefined4 *)0x0) {
      if (1 < DAT_80540118) {
        FUN_8028cc6c(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0001,
                     s_Security_Manager__l2cap_access_r_80394648,uVar4,iVar14,pcVar9,param_14,
                     param_15,param_16,in_stack_ffffffd8);
      }
      if ((code *)param_13 != (code *)0x0) {
        (*(code *)param_13)(pbVar2,0,4);
      }
    }
    else {
      if ((param_12 == 0) || (*piVar3 == 0)) {
        *piVar3 = (int)puVar6;
      }
      bVar1 = *(byte *)((int)puVar6 + 0xe);
      uVar12 = (uint)bVar1;
      puVar5 = &DAT_8053f2e8;
      uVar8 = 0;
      uVar7 = 0;
      iVar14 = 6;
      do {
        if (((*(byte *)((int)puVar5 + 0xe) & 0x80) != 0) &&
           (*(short *)(puVar5 + 3) == *(short *)(puVar6 + 3))) {
          puVar10 = puVar5;
          if (uVar8 != 0) goto LAB_8029b378;
          if (puVar6 == puVar5) {
            uVar8 = 1;
          }
        }
        puVar10 = puVar5 + 0xf;
        if (((*(byte *)((int)puVar5 + 0x4a) & 0x80) != 0) &&
           (*(short *)(puVar5 + 0x12) == *(short *)(puVar6 + 3))) {
          if (uVar8 != 0) goto LAB_8029b378;
          if (puVar6 == puVar10) {
            uVar8 = 1;
          }
        }
        puVar10 = puVar5 + 0x1e;
        if (((*(byte *)((int)puVar5 + 0x86) & 0x80) != 0) &&
           (*(short *)(puVar5 + 0x21) == *(short *)(puVar6 + 3))) {
          if (uVar8 != 0) goto LAB_8029b378;
          if (puVar6 == puVar10) {
            uVar8 = 1;
          }
        }
        puVar10 = puVar5 + 0x2d;
        if (((*(byte *)((int)puVar5 + 0xc2) & 0x80) != 0) &&
           (*(short *)(puVar5 + 0x30) == *(short *)(puVar6 + 3))) {
          if (uVar8 != 0) goto LAB_8029b378;
          if (puVar6 == puVar10) {
            uVar8 = 1;
          }
        }
        uVar7 = uVar7 + 3;
        puVar5 = puVar5 + 0x3c;
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
      puVar10 = (undefined4 *)0x0;
LAB_8029b378:
      if (puVar10 == (undefined4 *)0x0) {
        piVar3[1] = (int)param_13;
        piVar3[2] = 0;
        *(byte *)((int)piVar3 + 0x81) = bVar1;
        *(char *)(piVar3 + 0x20) = (char)param_12;
        uVar11 = 0;
        if (3 < DAT_80540118) {
          uVar11 = (uint)*(byte *)((int)piVar3 + 0x7f);
          param_14 = (uint)*(byte *)((int)piVar3 + 0x76);
          uVar15 = FUN_8028cccc(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                0xd0003,s_Security_Manager__l2cap_access_r_803946d0,uVar4,param_11,
                                uVar11,param_14,uVar12,param_16,in_stack_ffffffd8);
          puVar6 = extraout_r4;
          uVar7 = uVar4;
          uVar8 = param_11;
          param_15 = uVar12;
        }
        if (((param_12 == 0) && ((bVar1 & 1) != 0)) &&
           (*(byte *)((int)piVar3 + 0x76) = *(byte *)((int)piVar3 + 0x76) & 0xfe, 3 < DAT_80540118))
        {
          uVar7 = piVar3[5];
          uVar8 = piVar3[4];
          uVar11 = (uint)*(byte *)((int)piVar3 + 0x76);
          uVar15 = FUN_8028cc9c(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                0xd0003,s_Security_Manager__trusted_0x_04x_80394728,uVar7,uVar8,
                                uVar11,param_14,param_15,param_16,in_stack_ffffffd8);
          puVar6 = extraout_r4_00;
        }
        uVar4 = FUN_8029cfb0(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,
                             puVar6,uVar7,uVar8,uVar11,param_14,param_15,param_16);
        if (((uVar4 & 0xff) != 1) && ((code *)param_13 != (code *)0x0)) {
          (*(code *)param_13)(pbVar2,piVar3[2]);
          piVar3[1] = 0;
        }
      }
      else {
        if (3 < DAT_80540118) {
          FUN_8028cc6c(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                       s_Security_Manager__l2cap_access_r_8039468c,uVar4,uVar8,puVar10,param_14,
                       param_15,param_16,in_stack_ffffffd8);
        }
        if ((code *)param_13 != (code *)0x0) {
          (*(code *)param_13)(pbVar2,0,0);
        }
      }
    }
  }
  FUN_80255a4c();
  return;
}
