// ===== 80039020 FUN_80039020 =====

/* WARNING: Removing unreachable block (ram,0x800390f4) */
/* WARNING: Removing unreachable block (ram,0x800390ec) */
/* WARNING: Removing unreachable block (ram,0x800390e4) */
/* WARNING: Removing unreachable block (ram,0x800390dc) */
/* WARNING: Removing unreachable block (ram,0x800390d4) */
/* WARNING: Removing unreachable block (ram,0x800390cc) */
/* WARNING: Removing unreachable block (ram,0x8003908c) */
/* WARNING: Removing unreachable block (ram,0x800390bc) */
/* WARNING: Removing unreachable block (ram,0x800390b8) */
/* WARNING: Removing unreachable block (ram,0x80039090) */
/* WARNING: Removing unreachable block (ram,0x80039068) */
/* WARNING: Removing unreachable block (ram,0x80039064) */
/* WARNING: Removing unreachable block (ram,0x80039060) */
/* WARNING: Removing unreachable block (ram,0x8003905c) */
/* WARNING: Removing unreachable block (ram,0x80039058) */
/* WARNING: Removing unreachable block (ram,0x80039054) */
/* WARNING: Removing unreachable block (ram,0x80039050) */
/* WARNING: Removing unreachable block (ram,0x80039048) */
/* WARNING: Removing unreachable block (ram,0x80039040) */
/* WARNING: Removing unreachable block (ram,0x80039038) */
/* WARNING: Removing unreachable block (ram,0x80039030) */
/* WARNING: Removing unreachable block (ram,0x80039028) */

ushort * FUN_80039020(float *param_1,int param_2,int param_3,ushort *param_4,int param_5)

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
  char *pcVar13;
  char *pcVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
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
  if (0 < param_5) {
    do {
      pcVar13 = (char *)(param_2 + (uint)*param_4 * 3);
      pcVar14 = (char *)(param_3 + (uint)*param_4 * 3);
      dVar15 = (double)((longlong)(double)*pcVar13 * 0x3ff0000000000000);
      dVar17 = (double)((longlong)(double)pcVar13[1] * 0x3ff0000000000000);
      dVar16 = (double)((longlong)(double)pcVar13[2] * 0x3ff0000000000000);
      *pcVar14 = (char)(((double)fVar2 * dVar16 + (double)fVar1 * dVar15 +
                        (double)fVar8 * 1.0 + (double)fVar7 * dVar17) * 1.0);
      pcVar14[1] = (char)(((double)fVar4 * dVar16 + (double)fVar3 * dVar15 +
                          (double)fVar10 * 1.0 + (double)fVar9 * dVar17) * 1.0);
      pcVar14[2] = (char)(((double)fVar6 * dVar16 + (double)fVar5 * dVar15 +
                          (double)fVar12 * 1.0 + (double)fVar11 * dVar17) * 1.0);
      param_4 = param_4 + 1;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return param_4;
}
