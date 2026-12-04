// ===== 802bad68 FUN_802bad68 =====

/* WARNING: Removing unreachable block (ram,0x802bb03c) */
/* WARNING: Removing unreachable block (ram,0x802bb034) */
/* WARNING: Removing unreachable block (ram,0x802bb02c) */
/* WARNING: Removing unreachable block (ram,0x802bb024) */
/* WARNING: Removing unreachable block (ram,0x802bb01c) */
/* WARNING: Removing unreachable block (ram,0x802bad98) */
/* WARNING: Removing unreachable block (ram,0x802bad90) */
/* WARNING: Removing unreachable block (ram,0x802bad88) */
/* WARNING: Removing unreachable block (ram,0x802bad80) */
/* WARNING: Removing unreachable block (ram,0x802bad78) */

void FUN_802bad68(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  float fVar1;
  undefined4 uVar2;
  byte bVar5;
  undefined *puVar3;
  int iVar4;
  uint uVar6;
  undefined4 uVar7;
  undefined4 extraout_r4;
  undefined4 uVar8;
  int iVar9;
  undefined *puVar10;
  int iVar11;
  double dVar12;
  undefined8 extraout_f1;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  undefined4 uVar21;
  
  uVar19 = FUN_802559fc();
  FUN_80278e38(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int)((ulonglong)uVar19 >> 0x20),(int)uVar19,param_11,param_12,param_13,param_14,
               param_15,param_16);
  uVar8 = 0x14e0;
  FUN_8000443c(-0x7faba3a8,0,0x14e0);
  bVar5 = FUN_8027cb18();
  puVar10 = &DAT_80545c58;
  uVar21 = 0x43300000;
  iVar9 = 0;
  dVar18 = (double)FLOAT_805773a4;
  dVar16 = (double)FLOAT_80577390;
  dVar17 = (double)FLOAT_805773e4;
  FLOAT_80570eb0 =
       (float)(dVar18 + (double)(float)((double)CONCAT44(0x43300000,(uint)bVar5) - DOUBLE_805773e8))
  ;
  do {
    puVar10[0x520] = 1;
    dVar14 = (double)FLOAT_805773a4;
    puVar10[0x521] = 0;
    dVar15 = (double)FLOAT_805773ac;
    puVar10[0x5c] = 0xfd;
    fVar1 = FLOAT_80570e84;
    puVar10[0x5f] = 0;
    uVar7 = DAT_80570e88;
    *(float *)(puVar10 + 0xa4) = fVar1;
    uVar2 = DAT_80570e8c;
    *(undefined4 *)(puVar10 + 0xa8) = uVar7;
    uVar7 = DAT_80570e90;
    *(undefined4 *)(puVar10 + 0xac) = uVar2;
    uVar2 = DAT_80570e94;
    *(undefined4 *)(puVar10 + 0xb0) = uVar7;
    uVar7 = DAT_80571b98;
    *(undefined4 *)(puVar10 + 0xb4) = uVar2;
    uVar2 = DAT_80571b9c;
    *(undefined4 *)(puVar10 + 0xb8) = uVar7;
    *(undefined4 *)(puVar10 + 0xbc) = uVar2;
    dVar13 = thunk_FUN_80262c78((double)((float)(dVar14 * dVar14) + (float)(dVar15 * dVar15)));
    dVar12 = (double)*(float *)(puVar10 + 0xb8);
    if (dVar16 <= dVar12) {
      dVar14 = dVar14 - dVar12;
    }
    else {
      dVar14 = dVar14 + dVar12;
    }
    fVar1 = (float)dVar14;
    dVar14 = (double)*(float *)(puVar10 + 0xbc);
    if (dVar16 <= dVar14) {
      dVar15 = dVar15 - dVar14;
    }
    else {
      dVar15 = dVar15 + dVar14;
    }
    if ((float)dVar15 <= fVar1) {
      fVar1 = (float)dVar15;
    }
    dVar14 = (double)FLOAT_80570eec;
    DAT_80547138 = (float)dVar18;
    DAT_8054713c = (float)dVar16;
    DAT_80547140 = (float)dVar16;
    DAT_80547144 = (float)dVar16;
    *(float *)(puVar10 + 0xc0) = (float)dVar13 / fVar1;
    *(float *)(puVar10 + 0x9c) = (float)dVar16;
    *(float *)(puVar10 + 0x94) = (float)dVar16;
    *(float *)(puVar10 + 0x8c) = (float)dVar16;
    *(float *)(puVar10 + 0x84) = (float)dVar16;
    *(float *)(puVar10 + 0xa0) = (float)dVar18;
    *(float *)(puVar10 + 0x98) = (float)dVar18;
    *(float *)(puVar10 + 0x90) = (float)dVar18;
    *(float *)(puVar10 + 0x88) = (float)dVar18;
    *(undefined4 *)(puVar10 + 0x534) = 0;
    *(undefined4 *)(puVar10 + 0x530) = 0;
    *(undefined4 *)(puVar10 + 0x52c) = 0;
    *(undefined4 *)(puVar10 + 0x528) = 0;
    *(undefined2 *)(puVar10 + 0x4d0) = 40000;
    *(undefined2 *)(puVar10 + 0x4d2) = 0;
    *(undefined2 *)(puVar10 + 0x4cc) = 0;
    *(undefined2 *)(puVar10 + 0x4ce) = 40000;
    *(undefined2 *)(puVar10 + 0x4d4) = 0;
    *(undefined2 *)(puVar10 + 0x4d6) = 40000;
    puVar10[0x524] = 1;
    puVar10[0x525] = 1;
    puVar10[0x526] = 0;
    DAT_80547148 = (float)dVar16;
    dVar14 = FUN_80262704((double)(float)(dVar17 * dVar14));
    DAT_8054714c = (float)dVar14;
    dVar14 = FUN_80262b10((double)(float)(dVar17 * (double)FLOAT_80570eec));
    DAT_80547154 = (float)dVar16;
    DAT_80547150 = (float)-dVar14;
    DAT_80547158 = (float)dVar16;
    dVar14 = FUN_80262b10((double)(float)(dVar17 * (double)FLOAT_80570eec));
    DAT_8054715c = (float)dVar14;
    dVar15 = (double)DAT_8054715c;
    dVar14 = FUN_80262704((double)(float)(dVar17 * (double)FLOAT_80570eec));
    DAT_80547160 = (float)dVar14;
    DAT_80547164 = (float)dVar16;
    uVar6 = 0;
    puVar3 = puVar10;
    do {
      uVar6 = uVar6 + 1;
      puVar3[0x139] = 0xff;
      puVar3 = puVar3 + 0x38;
    } while (uVar6 < 0x10);
    iVar9 = iVar9 + 1;
    puVar10 = puVar10 + 0x538;
  } while (iVar9 < 4);
  dVar16 = (double)FLOAT_80570e98;
  uVar20 = FUN_8022c2b0();
  uVar7 = (undefined4)uVar20;
  FLOAT_80570e98 = (float)dVar16;
  FLOAT_80571bb0 = (float)(dVar16 / (double)FLOAT_8057739c);
  FLOAT_80571bb4 = FLOAT_80571bb0;
  FUN_8022c2d8();
  iVar9 = 3;
  iVar11 = -0x7fab9400;
  do {
    iVar4 = thunk_FUN_80286d1c();
    if (iVar4 == 3) {
      dVar14 = (double)FUN_8027a740(iVar9,0);
      uVar7 = extraout_r4;
    }
    iVar9 = iVar9 + -1;
    *(undefined1 *)(iVar11 + 0x51d) = 1;
    iVar11 = iVar11 + -0x538;
  } while (-1 < iVar9);
  FUN_80226610(dVar14,dVar15,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80570e80,uVar7,
               uVar8,param_12,param_13,param_14,param_15,param_16,uVar21);
  FUN_80255a48();
  return;
}
