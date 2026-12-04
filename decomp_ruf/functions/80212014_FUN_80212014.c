// ===== 80212014 FUN_80212014 =====

/* WARNING: Removing unreachable block (ram,0x80212534) */
/* WARNING: Removing unreachable block (ram,0x8021252c) */
/* WARNING: Removing unreachable block (ram,0x80212524) */
/* WARNING: Removing unreachable block (ram,0x80212034) */
/* WARNING: Removing unreachable block (ram,0x8021202c) */
/* WARNING: Removing unreachable block (ram,0x80212024) */

void FUN_80212014(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined *puVar5;
  wchar_t *pwVar6;
  undefined4 uVar7;
  undefined4 in_r6;
  uint uVar8;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 *puVar9;
  float *pfVar10;
  int iVar11;
  double dVar12;
  undefined8 uVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined8 in_f8;
  double in_f29;
  double dVar19;
  double in_f30;
  double dVar20;
  double in_f31;
  double dVar21;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  byte bVar23;
  undefined4 in_stack_fffffe78;
  undefined4 uVar22;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  FUN_80255a00();
  puVar9 = &DAT_804dfa68;
  if (DAT_804dfa6c != 0) {
    FUN_8004ca7c(1);
    iVar11 = 0;
    do {
      *(undefined4 *)(puVar9[10] + 0x28) = 1;
      (**(code **)(*(int *)puVar9[10] + 0x18))();
      iVar11 = iVar11 + 1;
      puVar9 = puVar9 + 1;
    } while (iVar11 < 7);
    puVar9 = (undefined4 *)FUN_80052c3c();
    FUN_800cb808(puVar9);
    puVar5 = FUN_80052c3c();
    FUN_800cd590((int)puVar5,0);
    uVar4 = DAT_80336533;
    uVar3 = DAT_80336532;
    uVar2 = DAT_80336531;
    uVar1 = DAT_80336530;
    if ((DAT_804dfa6c & 1) == 0) {
      if ((DAT_804dfa6c & 2) != 0) {
        dVar16 = (double)FLOAT_805768c4;
        dVar18 = (double)FLOAT_80576908;
        dVar19 = (double)FLOAT_805768cc;
        dVar17 = dVar16;
        if (DAT_80571100 == 1) {
          dVar17 = (double)(float)-(DOUBLE_80576930 *
                                    (double)(float)((double)FLOAT_80576938 - dVar16) -
                                   DOUBLE_80576928);
          dVar18 = (double)(float)(DOUBLE_80576930 * dVar18);
          dVar19 = (double)(float)(DOUBLE_80576940 * (dVar19 / DOUBLE_80576948));
        }
        dVar12 = -dVar18;
        pfVar10 = &local_130;
        iVar11 = 0;
        dVar20 = (double)FLOAT_80576954;
        dVar21 = (double)FLOAT_80576958;
        local_130 = (float)dVar12;
        local_12c = (float)dVar12;
        local_128 = FLOAT_80576950;
        local_124 = (float)dVar12;
        local_120 = (float)dVar18;
        local_11c = FLOAT_80576950;
        local_118 = (float)dVar18;
        local_114 = (float)dVar12;
        local_110 = FLOAT_80576950;
        local_10c = (float)dVar18;
        local_108 = (float)dVar18;
        local_104 = FLOAT_80576950;
        local_100 = FLOAT_805768c4;
        local_fc = FLOAT_805768c4;
        local_f8 = FLOAT_80576950;
        local_f4 = FLOAT_805768c4;
        local_f0 = (float)dVar12;
        local_ec = FLOAT_80576950;
        local_e8 = FLOAT_805768c4;
        local_e4 = (float)dVar18;
        local_e0 = FLOAT_80576950;
        local_dc = (float)dVar12;
        local_d8 = FLOAT_805768c4;
        local_d4 = FLOAT_80576950;
        local_d0 = (float)dVar18;
        local_cc = FLOAT_805768c4;
        local_c8 = FLOAT_80576950;
        do {
          puVar5 = FUN_80052c3c();
          *(float *)(puVar5 + 0x30) = (float)dVar20;
          puVar5 = FUN_80052c3c();
          dVar12 = (double)pfVar10[1];
          dVar14 = (double)(float)(dVar19 + (double)*pfVar10);
          dVar15 = (double)(float)(dVar21 + dVar12);
          uVar13 = FUN_800cc524((double)*pfVar10,dVar12,dVar14,dVar15,(int)puVar5);
          puVar5 = FUN_80052c3c();
          puVar5[0x50] = 1;
          puVar5 = FUN_80052c3c();
          puVar5[0x51] = 1;
          puVar5 = FUN_80052c3c();
          puVar5[0x24] = uVar1;
          uVar7 = 0;
          puVar5[0x25] = uVar2;
          puVar5[0x26] = uVar3;
          puVar5[0x27] = uVar4;
          pwVar6 = FUN_801412f8(0x12,8,(int *)0x0);
          puVar5 = FUN_80052c3c();
          FUN_800cbc94(uVar13,dVar12,dVar14,dVar15,dVar17,dVar16,dVar18,in_f8,(int)puVar5,
                       (ushort *)pwVar6,uVar7,in_r6,in_r7,in_r8,in_r9,in_r10,in_stack_fffffe78);
          iVar11 = iVar11 + 1;
          pfVar10 = pfVar10 + 3;
        } while (iVar11 < 9);
        puVar5 = FUN_80052c3c();
        *(float *)(puVar5 + 0x30) = FLOAT_80576954;
        puVar5 = FUN_80052c3c();
        dVar12 = (double)FLOAT_805768c4;
        dVar20 = (double)FLOAT_80576958;
        uVar13 = FUN_800cc524(dVar12,dVar12,dVar19,dVar20,(int)puVar5);
        puVar5 = FUN_80052c3c();
        puVar5[0x50] = 1;
        puVar5 = FUN_80052c3c();
        puVar5[0x51] = 1;
        uVar22 = CONCAT31(CONCAT21(CONCAT11(DAT_8033653c,DAT_8033653d),DAT_8033653e),DAT_8033653f);
        puVar5 = FUN_80052c3c();
        uVar7 = 0;
        puVar5[0x24] = (char)((uint)uVar22 >> 0x18);
        bVar23 = (byte)((uint)uVar22 >> 8);
        uVar8 = (uint)bVar23;
        puVar5[0x25] = (char)((uint)uVar22 >> 0x10);
        puVar5[0x26] = bVar23;
        puVar5[0x27] = (char)uVar22;
        pwVar6 = FUN_801412f8(0x12,8,(int *)0x0);
        puVar5 = FUN_80052c3c();
        FUN_800cbc94(uVar13,dVar12,dVar19,dVar20,dVar17,dVar16,dVar18,in_f8,(int)puVar5,
                     (ushort *)pwVar6,uVar7,uVar8,in_r7,in_r8,in_r9,in_r10,uVar22);
      }
    }
    else {
      dVar16 = (double)FLOAT_805768c4;
      dVar18 = (double)FLOAT_80576908;
      dVar19 = (double)FLOAT_805768cc;
      dVar17 = dVar16;
      if (DAT_80571100 == 1) {
        dVar17 = (double)(float)-(DOUBLE_80576930 * (double)(float)((double)FLOAT_80576938 - dVar16)
                                 - DOUBLE_80576928);
        dVar18 = (double)(float)(DOUBLE_80576930 * dVar18);
        dVar19 = (double)(float)(DOUBLE_80576940 * (dVar19 / DOUBLE_80576948));
      }
      dVar12 = -dVar18;
      pfVar10 = &local_c4;
      iVar11 = 0;
      dVar21 = (double)FLOAT_80576954;
      dVar20 = (double)FLOAT_80576958;
      local_c4 = (float)dVar12;
      local_c0 = (float)dVar12;
      local_bc = FLOAT_80576950;
      local_b8 = (float)dVar12;
      local_b4 = (float)dVar18;
      local_b0 = FLOAT_80576950;
      local_ac = (float)dVar18;
      local_a8 = (float)dVar12;
      local_a4 = FLOAT_80576950;
      local_a0 = (float)dVar18;
      local_9c = (float)dVar18;
      local_98 = FLOAT_80576950;
      local_94 = FLOAT_805768c4;
      local_90 = FLOAT_805768c4;
      local_8c = FLOAT_80576950;
      local_88 = FLOAT_805768c4;
      local_84 = (float)dVar12;
      local_80 = FLOAT_80576950;
      local_7c = FLOAT_805768c4;
      local_78 = (float)dVar18;
      local_74 = FLOAT_80576950;
      local_70 = (float)dVar12;
      local_6c = FLOAT_805768c4;
      local_68 = FLOAT_80576950;
      local_64 = (float)dVar18;
      local_60 = FLOAT_805768c4;
      local_5c = FLOAT_80576950;
      do {
        puVar5 = FUN_80052c3c();
        *(float *)(puVar5 + 0x30) = (float)dVar21;
        puVar5 = FUN_80052c3c();
        dVar12 = (double)pfVar10[1];
        dVar14 = (double)(float)(dVar19 + (double)*pfVar10);
        dVar15 = (double)(float)(dVar20 + dVar12);
        uVar13 = FUN_800cc524((double)*pfVar10,dVar12,dVar14,dVar15,(int)puVar5);
        puVar5 = FUN_80052c3c();
        puVar5[0x50] = 1;
        puVar5 = FUN_80052c3c();
        puVar5[0x51] = 1;
        puVar5 = FUN_80052c3c();
        puVar5[0x24] = uVar1;
        uVar7 = 0;
        puVar5[0x25] = uVar2;
        puVar5[0x26] = uVar3;
        puVar5[0x27] = uVar4;
        pwVar6 = FUN_801412f8(0x12,0x11,(int *)0x0);
        puVar5 = FUN_80052c3c();
        FUN_800cbc94(uVar13,dVar12,dVar14,dVar15,dVar17,dVar16,dVar18,in_f8,(int)puVar5,
                     (ushort *)pwVar6,uVar7,in_r6,in_r7,in_r8,in_r9,in_r10,in_stack_fffffe78);
        iVar11 = iVar11 + 1;
        pfVar10 = pfVar10 + 3;
      } while (iVar11 < 9);
      puVar5 = FUN_80052c3c();
      *(float *)(puVar5 + 0x30) = FLOAT_80576954;
      puVar5 = FUN_80052c3c();
      dVar12 = (double)FLOAT_805768c4;
      dVar20 = (double)FLOAT_80576958;
      uVar13 = FUN_800cc524(dVar12,dVar12,dVar19,dVar20,(int)puVar5);
      puVar5 = FUN_80052c3c();
      puVar5[0x50] = 1;
      puVar5 = FUN_80052c3c();
      puVar5[0x51] = 1;
      uVar3 = DAT_8033653f;
      bVar23 = DAT_8033653e;
      uVar2 = DAT_8033653d;
      uVar1 = DAT_8033653c;
      puVar5 = FUN_80052c3c();
      uVar7 = 0;
      puVar5[0x24] = uVar1;
      uVar8 = (uint)bVar23;
      puVar5[0x25] = uVar2;
      puVar5[0x26] = bVar23;
      puVar5[0x27] = uVar3;
      pwVar6 = FUN_801412f8(0x12,0x11,(int *)0x0);
      puVar5 = FUN_80052c3c();
      FUN_800cbc94(uVar13,dVar12,dVar19,dVar20,dVar17,dVar16,dVar18,in_f8,(int)puVar5,
                   (ushort *)pwVar6,uVar7,uVar8,in_r7,in_r8,in_r9,in_r10,in_stack_fffffe78);
    }
    FUN_8004ca7c(0);
  }
  FUN_80255a4c();
  return;
}
