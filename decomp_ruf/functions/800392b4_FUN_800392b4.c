// ===== 800392b4 FUN_800392b4 =====

/* WARNING: Removing unreachable block (ram,0x80039430) */
/* WARNING: Removing unreachable block (ram,0x80039428) */
/* WARNING: Removing unreachable block (ram,0x80039420) */
/* WARNING: Removing unreachable block (ram,0x80039418) */
/* WARNING: Removing unreachable block (ram,0x80039410) */
/* WARNING: Removing unreachable block (ram,0x80039408) */
/* WARNING: Removing unreachable block (ram,0x80039400) */
/* WARNING: Removing unreachable block (ram,0x800393f8) */
/* WARNING: Removing unreachable block (ram,0x800393f0) */
/* WARNING: Removing unreachable block (ram,0x800393e8) */
/* WARNING: Removing unreachable block (ram,0x800393e0) */
/* WARNING: Removing unreachable block (ram,0x800393d0) */
/* WARNING: Removing unreachable block (ram,0x800393cc) */
/* WARNING: Removing unreachable block (ram,0x80039370) */
/* WARNING: Removing unreachable block (ram,0x8003936c) */
/* WARNING: Removing unreachable block (ram,0x80039344) */
/* WARNING: Removing unreachable block (ram,0x80039340) */
/* WARNING: Removing unreachable block (ram,0x8003933c) */
/* WARNING: Removing unreachable block (ram,0x80039338) */
/* WARNING: Removing unreachable block (ram,0x80039334) */
/* WARNING: Removing unreachable block (ram,0x80039330) */
/* WARNING: Removing unreachable block (ram,0x8003932c) */
/* WARNING: Removing unreachable block (ram,0x80039328) */
/* WARNING: Removing unreachable block (ram,0x80039324) */
/* WARNING: Removing unreachable block (ram,0x80039320) */
/* WARNING: Removing unreachable block (ram,0x8003931c) */
/* WARNING: Removing unreachable block (ram,0x80039318) */
/* WARNING: Removing unreachable block (ram,0x80039314) */
/* WARNING: Removing unreachable block (ram,0x8003930c) */
/* WARNING: Removing unreachable block (ram,0x80039304) */
/* WARNING: Removing unreachable block (ram,0x800392fc) */
/* WARNING: Removing unreachable block (ram,0x800392f4) */
/* WARNING: Removing unreachable block (ram,0x800392ec) */
/* WARNING: Removing unreachable block (ram,0x800392e4) */
/* WARNING: Removing unreachable block (ram,0x800392dc) */
/* WARNING: Removing unreachable block (ram,0x800392d4) */
/* WARNING: Removing unreachable block (ram,0x800392cc) */
/* WARNING: Removing unreachable block (ram,0x800392c4) */
/* WARNING: Removing unreachable block (ram,0x800392bc) */

ushort * FUN_800392b4(float *param_1,float *param_2,float *param_3,int param_4,int param_5,
                     ushort *param_6,int param_7)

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
  char *pcVar25;
  char *pcVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  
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
  dVar29 = (double)((longlong)(double)*(char *)param_3 * 0x3ff0000000000000) *
           (double)FLOAT_80571f10;
  dVar31 = (double)((longlong)(double)*(char *)((int)param_3 + 1) * 0x3ff0000000000000) *
           (double)FLOAT_80571f10;
  if (0 < param_7) {
    do {
      pcVar25 = (char *)(param_4 + (uint)*param_6 * 3);
      pcVar26 = (char *)(param_5 + (uint)*param_6 * 3);
      dVar27 = (double)((longlong)(double)*pcVar25 * 0x3ff0000000000000);
      dVar30 = (double)((longlong)(double)pcVar25[1] * 0x3ff0000000000000);
      dVar28 = (double)((longlong)(double)pcVar25[2] * 0x3ff0000000000000);
      *pcVar26 = (char)((((double)fVar8 * dVar28 + (double)fVar7 * dVar27 +
                         (double)fVar20 * 1.0 + (double)fVar19 * dVar30) * dVar31 +
                        ((double)fVar2 * dVar28 + (double)fVar1 * dVar27 +
                        (double)fVar14 * 1.0 + (double)fVar13 * dVar30) * dVar29) * 1.0);
      pcVar26[1] = (char)((((double)fVar10 * dVar28 + (double)fVar9 * dVar27 +
                           (double)fVar22 * 1.0 + (double)fVar21 * dVar30) * dVar31 +
                          ((double)fVar4 * dVar28 + (double)fVar3 * dVar27 +
                          (double)fVar16 * 1.0 + (double)fVar15 * dVar30) * dVar29) * 1.0);
      pcVar26[2] = (char)((((double)fVar12 * dVar28 + (double)fVar11 * dVar27 +
                           (double)fVar24 * 1.0 + (double)fVar23 * dVar30) * dVar31 +
                          ((double)fVar6 * dVar28 + (double)fVar5 * dVar27 +
                          (double)fVar18 * 1.0 + (double)fVar17 * dVar30) * dVar29) * 1.0);
      param_6 = param_6 + 1;
      param_7 = param_7 + -1;
    } while (param_7 != 0);
  }
  return param_6;
}
