// ===== 80038ec8 FUN_80038ec8 =====

/* WARNING: Removing unreachable block (ram,0x80039010) */
/* WARNING: Removing unreachable block (ram,0x80039008) */
/* WARNING: Removing unreachable block (ram,0x80039000) */
/* WARNING: Removing unreachable block (ram,0x80038ff8) */
/* WARNING: Removing unreachable block (ram,0x80038ff0) */
/* WARNING: Removing unreachable block (ram,0x80038fe8) */
/* WARNING: Removing unreachable block (ram,0x80038fe0) */
/* WARNING: Removing unreachable block (ram,0x80038fd8) */
/* WARNING: Removing unreachable block (ram,0x80038fd0) */
/* WARNING: Removing unreachable block (ram,0x80038fc8) */
/* WARNING: Removing unreachable block (ram,0x80038fc0) */
/* WARNING: Removing unreachable block (ram,0x80038fb8) */
/* WARNING: Removing unreachable block (ram,0x80038f70) */
/* WARNING: Removing unreachable block (ram,0x80038fa8) */
/* WARNING: Removing unreachable block (ram,0x80038f74) */
/* WARNING: Removing unreachable block (ram,0x80038fa4) */
/* WARNING: Removing unreachable block (ram,0x80038f44) */
/* WARNING: Removing unreachable block (ram,0x80038f40) */
/* WARNING: Removing unreachable block (ram,0x80038f3c) */
/* WARNING: Removing unreachable block (ram,0x80038f38) */
/* WARNING: Removing unreachable block (ram,0x80038f34) */
/* WARNING: Removing unreachable block (ram,0x80038f30) */
/* WARNING: Removing unreachable block (ram,0x80038f2c) */
/* WARNING: Removing unreachable block (ram,0x80038f28) */
/* WARNING: Removing unreachable block (ram,0x80038f20) */
/* WARNING: Removing unreachable block (ram,0x80038f18) */
/* WARNING: Removing unreachable block (ram,0x80038f10) */
/* WARNING: Removing unreachable block (ram,0x80038f08) */
/* WARNING: Removing unreachable block (ram,0x80038f00) */
/* WARNING: Removing unreachable block (ram,0x80038ef8) */
/* WARNING: Removing unreachable block (ram,0x80038ef0) */
/* WARNING: Removing unreachable block (ram,0x80038ee8) */
/* WARNING: Removing unreachable block (ram,0x80038ee0) */
/* WARNING: Removing unreachable block (ram,0x80038ed8) */
/* WARNING: Removing unreachable block (ram,0x80038ed0) */

ushort * FUN_80038ec8(float *param_1,float *param_2,int param_3,int param_4,ushort *param_5,
                     int param_6)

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
  short *psVar13;
  float *pfVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  
  fVar1 = *param_1;
  fVar7 = param_1[1];
  fVar2 = param_1[2];
  fVar8 = param_1[3];
  fVar3 = param_1[4];
  fVar9 = param_1[5];
  fVar4 = param_1[6];
  fVar10 = param_1[7];
  fVar5 = param_1[8];
  fVar11 = param_1[9];
  fVar6 = param_1[10];
  fVar12 = param_1[0xb];
  dVar17 = (double)*param_2;
  if (0 < param_6) {
    do {
      psVar13 = (short *)(param_3 + (uint)*param_5 * 6);
      pfVar14 = (float *)(param_4 + (uint)*param_5 * 0xc);
      dVar15 = (double)((longlong)(double)*psVar13 * 0x3ff0000000000000) * dVar17;
      dVar18 = (double)((longlong)(double)psVar13[1] * 0x3ff0000000000000) * dVar17;
      dVar16 = (double)((longlong)(double)psVar13[2] * 0x3ff0000000000000) * dVar17;
      *pfVar14 = (float)((double)fVar2 * dVar16 + (double)fVar1 * dVar15 +
                        (double)fVar8 * 1.0 + (double)fVar7 * dVar18);
      pfVar14[1] = (float)((double)fVar4 * dVar16 + (double)fVar3 * dVar15 +
                          (double)fVar10 * 1.0 + (double)fVar9 * dVar18);
      pfVar14[2] = (float)((double)fVar6 * dVar16 + (double)fVar5 * dVar15 +
                          (double)fVar12 * 1.0 + (double)fVar11 * dVar18);
      param_5 = param_5 + 1;
      param_6 = param_6 + -1;
    } while (param_6 != 0);
  }
  return param_5;
}
