// ===== 80039104 FUN_80039104 =====

/* WARNING: Removing unreachable block (ram,0x800392a4) */
/* WARNING: Removing unreachable block (ram,0x8003929c) */
/* WARNING: Removing unreachable block (ram,0x80039294) */
/* WARNING: Removing unreachable block (ram,0x8003928c) */
/* WARNING: Removing unreachable block (ram,0x80039284) */
/* WARNING: Removing unreachable block (ram,0x8003927c) */
/* WARNING: Removing unreachable block (ram,0x80039274) */
/* WARNING: Removing unreachable block (ram,0x8003926c) */
/* WARNING: Removing unreachable block (ram,0x80039264) */
/* WARNING: Removing unreachable block (ram,0x8003925c) */
/* WARNING: Removing unreachable block (ram,0x80039254) */
/* WARNING: Removing unreachable block (ram,0x8003924c) */
/* WARNING: Removing unreachable block (ram,0x800391d0) */
/* WARNING: Removing unreachable block (ram,0x8003923c) */
/* WARNING: Removing unreachable block (ram,0x800391d4) */
/* WARNING: Removing unreachable block (ram,0x80039238) */
/* WARNING: Removing unreachable block (ram,0x800391a4) */
/* WARNING: Removing unreachable block (ram,0x8003919c) */
/* WARNING: Removing unreachable block (ram,0x80039198) */
/* WARNING: Removing unreachable block (ram,0x80039194) */
/* WARNING: Removing unreachable block (ram,0x80039190) */
/* WARNING: Removing unreachable block (ram,0x8003918c) */
/* WARNING: Removing unreachable block (ram,0x80039188) */
/* WARNING: Removing unreachable block (ram,0x80039184) */
/* WARNING: Removing unreachable block (ram,0x80039180) */
/* WARNING: Removing unreachable block (ram,0x8003917c) */
/* WARNING: Removing unreachable block (ram,0x80039178) */
/* WARNING: Removing unreachable block (ram,0x80039174) */
/* WARNING: Removing unreachable block (ram,0x80039170) */
/* WARNING: Removing unreachable block (ram,0x8003916c) */
/* WARNING: Removing unreachable block (ram,0x80039164) */
/* WARNING: Removing unreachable block (ram,0x8003915c) */
/* WARNING: Removing unreachable block (ram,0x80039154) */
/* WARNING: Removing unreachable block (ram,0x8003914c) */
/* WARNING: Removing unreachable block (ram,0x80039144) */
/* WARNING: Removing unreachable block (ram,0x8003913c) */
/* WARNING: Removing unreachable block (ram,0x80039134) */
/* WARNING: Removing unreachable block (ram,0x8003912c) */
/* WARNING: Removing unreachable block (ram,0x80039124) */
/* WARNING: Removing unreachable block (ram,0x8003911c) */
/* WARNING: Removing unreachable block (ram,0x80039114) */
/* WARNING: Removing unreachable block (ram,0x8003910c) */

ushort * FUN_80039104(float *param_1,float *param_2,float *param_3,float *param_4,int param_5,
                     int param_6,ushort *param_7,int param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  short *psVar25;
  float *pfVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  
  fVar1 = *param_1;
  fVar13 = param_1[1];
  fVar2 = param_1[2];
  fVar14 = param_1[3];
  fVar3 = param_1[4];
  fVar15 = param_1[5];
  fVar4 = param_1[6];
  fVar16 = param_1[7];
  fVar5 = param_1[8];
  fVar17 = param_1[9];
  fVar6 = param_1[10];
  fVar18 = param_1[0xb];
  fVar7 = *param_2;
  fVar19 = param_2[1];
  fVar8 = param_2[2];
  fVar20 = param_2[3];
  fVar9 = param_2[4];
  fVar21 = param_2[5];
  fVar10 = param_2[6];
  fVar22 = param_2[7];
  fVar11 = param_2[8];
  fVar23 = param_2[9];
  fVar12 = param_2[10];
  fVar24 = param_2[0xb];
  dVar30 = (double)((longlong)(double)*(char *)param_3 * 0x3ff0000000000000) *
           (double)FLOAT_80571f10;
  dVar32 = (double)((longlong)(double)*(char *)((int)param_3 + 1) * 0x3ff0000000000000) *
           (double)FLOAT_80571f10;
  dVar29 = (double)*param_4;
  if (0 < param_8) {
    do {
      psVar25 = (short *)(param_5 + (uint)*param_7 * 6);
      pfVar26 = (float *)(param_6 + (uint)*param_7 * 0xc);
      dVar27 = (double)((longlong)(double)*psVar25 * 0x3ff0000000000000) * dVar29;
      dVar31 = (double)((longlong)(double)psVar25[1] * 0x3ff0000000000000) * dVar29;
      dVar28 = (double)((longlong)(double)psVar25[2] * 0x3ff0000000000000) * dVar29;
      *pfVar26 = (float)(((double)fVar8 * dVar28 + (double)fVar7 * dVar27 +
                         (double)fVar20 * 1.0 + (double)fVar19 * dVar31) * dVar32 +
                        ((double)fVar2 * dVar28 + (double)fVar1 * dVar27 +
                        (double)fVar14 * 1.0 + (double)fVar13 * dVar31) * dVar30);
      pfVar26[1] = (float)(((double)fVar10 * dVar28 + (double)fVar9 * dVar27 +
                           (double)fVar22 * 1.0 + (double)fVar21 * dVar31) * dVar32 +
                          ((double)fVar4 * dVar28 + (double)fVar3 * dVar27 +
                          (double)fVar16 * 1.0 + (double)fVar15 * dVar31) * dVar30);
      pfVar26[2] = (float)(((double)fVar12 * dVar28 + (double)fVar11 * dVar27 +
                           (double)fVar24 * 1.0 + (double)fVar23 * dVar31) * dVar32 +
                          ((double)fVar6 * dVar28 + (double)fVar5 * dVar27 +
                          (double)fVar18 * 1.0 + (double)fVar17 * dVar31) * dVar30);
      param_7 = param_7 + 1;
      param_8 = param_8 + -1;
    } while (param_8 != 0);
  }
  return param_7;
}
