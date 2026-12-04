// ===== 802f6b98 FUN_802f6b98 =====

/* WARNING: Removing unreachable block (ram,0x802f6f10) */
/* WARNING: Removing unreachable block (ram,0x802f6f08) */
/* WARNING: Removing unreachable block (ram,0x802f6f00) */
/* WARNING: Removing unreachable block (ram,0x802f6ef8) */
/* WARNING: Removing unreachable block (ram,0x802f6ef0) */
/* WARNING: Removing unreachable block (ram,0x802f6ee8) */
/* WARNING: Removing unreachable block (ram,0x802f6ee0) */
/* WARNING: Removing unreachable block (ram,0x802f6bd8) */
/* WARNING: Removing unreachable block (ram,0x802f6bd0) */
/* WARNING: Removing unreachable block (ram,0x802f6bc8) */
/* WARNING: Removing unreachable block (ram,0x802f6bc0) */
/* WARNING: Removing unreachable block (ram,0x802f6bb8) */
/* WARNING: Removing unreachable block (ram,0x802f6bb0) */
/* WARNING: Removing unreachable block (ram,0x802f6ba8) */

void FUN_802f6b98(void)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  float *pfVar10;
  double dVar11;
  double in_f25;
  double dVar12;
  double in_f26;
  double dVar13;
  double in_f27;
  double dVar14;
  double in_f28;
  double dVar15;
  double in_f29;
  double dVar16;
  double in_f30;
  double dVar17;
  double in_f31;
  double dVar18;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float local_b8 [4];
  float local_a8 [4];
  undefined4 local_98;
  uint uStack_94;
  undefined4 local_90;
  uint uStack_8c;
  float local_68;
  float fStack_64;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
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
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  local_68 = (float)in_f25;
  fStack_64 = (float)in_ps25_1;
  piVar5 = (int *)FUN_80255a0c();
  iVar6 = piVar5[4];
  local_98 = 0x43300000;
  local_90 = 0x43300000;
  if (piVar5[0x28] < piVar5[0x27]) {
    uStack_94 = piVar5[0x28] ^ 0x80000000;
    uStack_8c = piVar5[0x27] ^ 0x80000000;
    fVar2 = (float)piVar5[0x25] +
            ((float)((double)CONCAT44(0x43300000,uStack_94) - DOUBLE_805775b0) *
            ((float)piVar5[0x26] - (float)piVar5[0x25])) /
            (float)((double)CONCAT44(0x43300000,uStack_8c) - DOUBLE_805775b0);
  }
  else {
    fVar2 = (float)piVar5[0x26];
  }
  if (piVar5[0x19] < piVar5[0x18]) {
    uStack_94 = piVar5[0x19] ^ 0x80000000;
    uStack_8c = piVar5[0x18] ^ 0x80000000;
    fVar3 = (float)piVar5[0x16] +
            ((float)((double)CONCAT44(0x43300000,uStack_94) - DOUBLE_805775b0) *
            ((float)piVar5[0x17] - (float)piVar5[0x16])) /
            (float)((double)CONCAT44(0x43300000,uStack_8c) - DOUBLE_805775b0);
  }
  else {
    fVar3 = (float)piVar5[0x17];
  }
  if (piVar5[0x1d] < piVar5[0x1c]) {
    uStack_94 = piVar5[0x1d] ^ 0x80000000;
    uStack_8c = piVar5[0x1c] ^ 0x80000000;
    fVar4 = (float)piVar5[0x1a] +
            ((float)((double)CONCAT44(0x43300000,uStack_94) - DOUBLE_805775b0) *
            ((float)piVar5[0x1b] - (float)piVar5[0x1a])) /
            (float)((double)CONCAT44(0x43300000,uStack_8c) - DOUBLE_805775b0);
  }
  else {
    fVar4 = (float)piVar5[0x1b];
  }
  pfVar10 = local_a8;
  iVar7 = 0;
  dVar15 = (double)(FLOAT_805775a8 * (float)piVar5[0x2c] * (float)piVar5[0xd] * (float)piVar5[0x14])
  ;
  dVar17 = (double)(FLOAT_805775ac + (float)piVar5[0x2a] + (float)piVar5[0xe] + (float)piVar5[0x15])
  ;
  dVar18 = (double)(FLOAT_805775a8 * (float)piVar5[0x29] * *(float *)(iVar6 + 0x2c) * fVar2 * fVar3
                    * fVar4 * (float)piVar5[0xc] * (float)piVar5[0x13]);
  dVar16 = (double)(FLOAT_805775ac + (float)piVar5[0x2b] + (float)piVar5[0xf]);
  dVar14 = (double)((float)piVar5[0x2d] + (float)piVar5[0x11] + *(float *)(iVar6 + 0x30));
  iVar8 = piVar5[0x2e];
  dVar13 = (double)(FLOAT_805775a8 * (float)piVar5[0x2f] * *(float *)(iVar6 + 0x38));
  dVar12 = (double)FLOAT_805775a8;
  piVar9 = piVar5;
  do {
    *pfVar10 = (float)dVar12;
    dVar11 = FUN_80305c50(piVar5[4],iVar7);
    iVar7 = iVar7 + 1;
    pfVar1 = (float *)(piVar9 + 0x34);
    piVar9 = piVar9 + 1;
    *pfVar10 = (float)((double)*pfVar10 * dVar11) * *pfVar1;
    pfVar10 = pfVar10 + 1;
  } while (iVar7 < 4);
  iVar6 = piVar5[4];
  local_b8[1] = FLOAT_805775ac + (float)piVar5[0x32] + *(float *)(iVar6 + 0x54);
  local_b8[2] = FLOAT_805775ac + (float)piVar5[0x33] + *(float *)(iVar6 + 0x58);
  local_b8[0] = FLOAT_805775ac + (float)piVar5[0x31] + *(float *)(iVar6 + 0x50) +
                (float)piVar5[0x10];
  dVar12 = (double)(FLOAT_805775ac + (float)piVar5[0x30] + *(float *)(iVar6 + 0x4c));
  iVar6 = (**(code **)(*piVar5 + 0x24))(piVar5);
  *(float *)(iVar6 + 4) = (float)dVar18;
  pfVar10 = local_a8;
  iVar7 = 0;
  *(float *)(iVar6 + 0xc) = (float)dVar17;
  *(float *)(iVar6 + 0x10) = (float)dVar16;
  *(float *)(iVar6 + 8) = (float)dVar15;
  *(float *)(iVar6 + 0x14) = (float)dVar14;
  *(int *)(iVar6 + 0x1c) = iVar8;
  *(float *)(iVar6 + 0x20) = (float)dVar13;
  do {
    FUN_802f5d28((double)*pfVar10,iVar6,iVar7);
    iVar7 = iVar7 + 1;
    pfVar10 = pfVar10 + 1;
  } while (iVar7 < 4);
  *(float *)(iVar6 + 0x24) = (float)dVar12;
  pfVar10 = local_b8;
  iVar7 = 0;
  do {
    FUN_802f5d08((double)*pfVar10,iVar6,iVar7);
    iVar7 = iVar7 + 1;
    pfVar10 = pfVar10 + 1;
  } while (iVar7 < 3);
  FUN_80255a58();
  return;
}
