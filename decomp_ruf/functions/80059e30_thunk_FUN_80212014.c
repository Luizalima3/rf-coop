// ===== 80059e30 thunk_FUN_80212014 =====

/* WARNING: Removing unreachable block (ram,0x80212534) */
/* WARNING: Removing unreachable block (ram,0x8021252c) */
/* WARNING: Removing unreachable block (ram,0x80212524) */
/* WARNING: Removing unreachable block (ram,0x80212034) */
/* WARNING: Removing unreachable block (ram,0x8021202c) */
/* WARNING: Removing unreachable block (ram,0x80212024) */

void thunk_FUN_80212014(void)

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
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_28;
  float fStack_24;
  float fStack_18;
  float fStack_14;
  float fStack_8;
  float fStack_4;
  
  fStack_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  fStack_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  fStack_28 = (float)in_f29;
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
        pfVar10 = &fStack_130;
        iVar11 = 0;
        dVar20 = (double)FLOAT_80576954;
        dVar21 = (double)FLOAT_80576958;
        fStack_130 = (float)dVar12;
        fStack_12c = (float)dVar12;
        fStack_128 = FLOAT_80576950;
        fStack_124 = (float)dVar12;
        fStack_120 = (float)dVar18;
        fStack_11c = FLOAT_80576950;
        fStack_118 = (float)dVar18;
        fStack_114 = (float)dVar12;
        fStack_110 = FLOAT_80576950;
        fStack_10c = (float)dVar18;
        fStack_108 = (float)dVar18;
        fStack_104 = FLOAT_80576950;
        fStack_100 = FLOAT_805768c4;
        fStack_fc = FLOAT_805768c4;
        fStack_f8 = FLOAT_80576950;
        fStack_f4 = FLOAT_805768c4;
        fStack_f0 = (float)dVar12;
        fStack_ec = FLOAT_80576950;
        fStack_e8 = FLOAT_805768c4;
        fStack_e4 = (float)dVar18;
        fStack_e0 = FLOAT_80576950;
        fStack_dc = (float)dVar12;
        fStack_d8 = FLOAT_805768c4;
        fStack_d4 = FLOAT_80576950;
        fStack_d0 = (float)dVar18;
        fStack_cc = FLOAT_805768c4;
        fStack_c8 = FLOAT_80576950;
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
      pfVar10 = &fStack_c4;
      iVar11 = 0;
      dVar21 = (double)FLOAT_80576954;
      dVar20 = (double)FLOAT_80576958;
      fStack_c4 = (float)dVar12;
      fStack_c0 = (float)dVar12;
      fStack_bc = FLOAT_80576950;
      fStack_b8 = (float)dVar12;
      fStack_b4 = (float)dVar18;
      fStack_b0 = FLOAT_80576950;
      fStack_ac = (float)dVar18;
      fStack_a8 = (float)dVar12;
      fStack_a4 = FLOAT_80576950;
      fStack_a0 = (float)dVar18;
      fStack_9c = (float)dVar18;
      fStack_98 = FLOAT_80576950;
      fStack_94 = FLOAT_805768c4;
      fStack_90 = FLOAT_805768c4;
      fStack_8c = FLOAT_80576950;
      fStack_88 = FLOAT_805768c4;
      fStack_84 = (float)dVar12;
      fStack_80 = FLOAT_80576950;
      fStack_7c = FLOAT_805768c4;
      fStack_78 = (float)dVar18;
      fStack_74 = FLOAT_80576950;
      fStack_70 = (float)dVar12;
      fStack_6c = FLOAT_805768c4;
      fStack_68 = FLOAT_80576950;
      fStack_64 = (float)dVar18;
      fStack_60 = FLOAT_805768c4;
      fStack_5c = FLOAT_80576950;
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
