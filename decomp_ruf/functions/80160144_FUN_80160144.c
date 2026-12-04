// ===== 80160144 FUN_80160144 =====

/* WARNING: Removing unreachable block (ram,0x801601f8) */
/* WARNING: Removing unreachable block (ram,0x801601f4) */
/* WARNING: Removing unreachable block (ram,0x801601f0) */
/* WARNING: Removing unreachable block (ram,0x801601ec) */
/* WARNING: Removing unreachable block (ram,0x801601e8) */
/* WARNING: Removing unreachable block (ram,0x801601e4) */
/* WARNING: Removing unreachable block (ram,0x801601e0) */
/* WARNING: Removing unreachable block (ram,0x801601dc) */
/* WARNING: Removing unreachable block (ram,0x801601d8) */
/* WARNING: Removing unreachable block (ram,0x801601d4) */
/* WARNING: Removing unreachable block (ram,0x801601d0) */
/* WARNING: Removing unreachable block (ram,0x801601cc) */

undefined4 FUN_80160144(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  double dVar15;
  
  param_1[0x54] = 0;
  param_1[0x52] = 0;
  dVar15 = (double)(**(code **)(*param_1 + 0x2c))();
  iVar14 = param_1[0x1e];
  param_1[0x5a] = (int)(float)((double)FLOAT_80574a84 * dVar15 - (double)FLOAT_80574a88);
  iVar12 = FUN_8013ec7c(-0x7fb951c0,param_1[0x3e],0);
  FUN_80035740(iVar14,iVar12,0);
  FUN_800315c0((float *)param_1[0x1e],(float *)param_1[0x1e]);
  fVar11 = FLOAT_80574a78;
  piVar13 = (int *)param_1[0x1e];
  iVar4 = piVar13[1];
  iVar12 = piVar13[2];
  iVar5 = piVar13[3];
  iVar14 = piVar13[4];
  iVar6 = piVar13[5];
  iVar1 = piVar13[6];
  iVar7 = piVar13[7];
  iVar2 = piVar13[8];
  iVar8 = piVar13[9];
  iVar3 = piVar13[10];
  iVar9 = piVar13[0xb];
  param_1[0x6a] = *piVar13;
  fVar10 = FLOAT_80574a80;
  param_1[0x6b] = iVar4;
  param_1[0x6c] = iVar12;
  param_1[0x6d] = iVar5;
  param_1[0x6e] = iVar14;
  param_1[0x6f] = iVar6;
  param_1[0x70] = iVar1;
  param_1[0x71] = iVar7;
  param_1[0x72] = iVar2;
  param_1[0x73] = iVar8;
  param_1[0x74] = iVar3;
  param_1[0x75] = iVar9;
  param_1[0x65] = (int)fVar11;
  param_1[0x79] = (int)fVar11;
  fVar10 = fVar10 * FLOAT_80570878;
  param_1[0x76] = 0;
  param_1[0x7a] = (int)fVar10;
  return 0;
}
