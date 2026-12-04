// ===== 80044940 FUN_80044940 =====

/* WARNING: Removing unreachable block (ram,0x80044c94) */
/* WARNING: Removing unreachable block (ram,0x80044c8c) */
/* WARNING: Removing unreachable block (ram,0x80044c84) */
/* WARNING: Removing unreachable block (ram,0x80044c7c) */
/* WARNING: Removing unreachable block (ram,0x80044c74) */
/* WARNING: Removing unreachable block (ram,0x80044c6c) */
/* WARNING: Removing unreachable block (ram,0x80044c64) */
/* WARNING: Removing unreachable block (ram,0x80044c5c) */
/* WARNING: Removing unreachable block (ram,0x80044c54) */
/* WARNING: Removing unreachable block (ram,0x80044c4c) */
/* WARNING: Removing unreachable block (ram,0x80044c44) */
/* WARNING: Removing unreachable block (ram,0x80044c3c) */
/* WARNING: Removing unreachable block (ram,0x80044c34) */
/* WARNING: Removing unreachable block (ram,0x80044c2c) */
/* WARNING: Removing unreachable block (ram,0x80044c24) */
/* WARNING: Removing unreachable block (ram,0x80044c1c) */
/* WARNING: Removing unreachable block (ram,0x80044c14) */
/* WARNING: Removing unreachable block (ram,0x80044c0c) */
/* WARNING: Removing unreachable block (ram,0x80044c04) */
/* WARNING: Removing unreachable block (ram,0x80044c00) */
/* WARNING: Removing unreachable block (ram,0x80044bdc) */
/* WARNING: Removing unreachable block (ram,0x80044bd8) */
/* WARNING: Removing unreachable block (ram,0x80044bd4) */
/* WARNING: Removing unreachable block (ram,0x80044bd0) */
/* WARNING: Removing unreachable block (ram,0x80044bcc) */
/* WARNING: Removing unreachable block (ram,0x80044bc8) */
/* WARNING: Removing unreachable block (ram,0x80044bc4) */
/* WARNING: Removing unreachable block (ram,0x80044bac) */
/* WARNING: Removing unreachable block (ram,0x80044ba8) */
/* WARNING: Removing unreachable block (ram,0x80044b84) */
/* WARNING: Removing unreachable block (ram,0x80044b80) */
/* WARNING: Removing unreachable block (ram,0x80044b7c) */
/* WARNING: Removing unreachable block (ram,0x80044b78) */
/* WARNING: Removing unreachable block (ram,0x80044b74) */
/* WARNING: Removing unreachable block (ram,0x80044b70) */
/* WARNING: Removing unreachable block (ram,0x80044b6c) */
/* WARNING: Removing unreachable block (ram,0x800449d0) */
/* WARNING: Removing unreachable block (ram,0x800449c8) */
/* WARNING: Removing unreachable block (ram,0x800449c0) */
/* WARNING: Removing unreachable block (ram,0x800449b8) */
/* WARNING: Removing unreachable block (ram,0x800449b0) */
/* WARNING: Removing unreachable block (ram,0x800449a8) */
/* WARNING: Removing unreachable block (ram,0x800449a0) */
/* WARNING: Removing unreachable block (ram,0x80044998) */
/* WARNING: Removing unreachable block (ram,0x80044990) */
/* WARNING: Removing unreachable block (ram,0x80044988) */
/* WARNING: Removing unreachable block (ram,0x80044980) */
/* WARNING: Removing unreachable block (ram,0x80044978) */
/* WARNING: Removing unreachable block (ram,0x80044970) */
/* WARNING: Removing unreachable block (ram,0x80044968) */
/* WARNING: Removing unreachable block (ram,0x80044960) */
/* WARNING: Removing unreachable block (ram,0x80044958) */
/* WARNING: Removing unreachable block (ram,0x80044950) */
/* WARNING: Removing unreachable block (ram,0x80044948) */

undefined4 FUN_80044940(double param_1,double param_2,float *param_3)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  float fVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined4 local_158;
  
  fVar9 = param_3[9];
  uVar1 = (uint)((float)(param_2 - (double)param_3[2]) * param_3[7]);
  uVar2 = (uint)((float)(param_1 - (double)*param_3) * param_3[7]);
  iVar10 = (uint)*(ushort *)(param_3 + 8) * (uVar1 + 1);
  iVar5 = uVar2 + *(ushort *)(param_3 + 8) * uVar1;
  pcVar8 = (char *)((int)param_3[10] + (uint)*(byte *)((int)fVar9 + iVar5) * 4);
  pcVar7 = (char *)((int)param_3[10] + (uint)*(byte *)(iVar5 + (int)fVar9 + 1) * 4);
  pcVar6 = (char *)((int)param_3[10] + (uint)*(byte *)(iVar10 + (int)fVar9 + uVar2) * 4);
  pcVar4 = (char *)((int)param_3[10] + (uint)*(byte *)(uVar2 + iVar10 + (int)fVar9 + 1) * 4);
  fVar9 = param_3[7] *
          ((float)(param_1 - (double)*param_3) -
          (float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - DOUBLE_805720d0) * param_3[6]);
  fVar3 = param_3[7] *
          ((float)(param_2 - (double)param_3[2]) -
          (float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - DOUBLE_805720d0) * param_3[6]);
  if (FLOAT_805720c8 <= fVar9 + fVar3) {
    dVar11 = (double)((longlong)(double)*pcVar4 * 0x3ff0000000000000);
    dVar14 = (double)((longlong)(double)pcVar4[1] * 0x3ff0000000000000);
    dVar12 = (double)((longlong)(double)pcVar4[2] * 0x3ff0000000000000);
    dVar13 = (double)(fVar9 - FLOAT_805720c8);
    dVar15 = (double)(fVar3 - FLOAT_805720c8);
    local_158._2_2_ =
         CONCAT11((char)(((dVar12 - (double)((longlong)(double)pcVar6[2] * 0x3ff0000000000000)) *
                          dVar13 + (dVar12 - (double)((longlong)(double)pcVar7[2] *
                                                     0x3ff0000000000000)) * dVar15 + dVar12) * 1.0),
                  DAT_805720db);
    local_158 = CONCAT22(CONCAT11((char)(((dVar11 - (double)((longlong)(double)*pcVar6 *
                                                            0x3ff0000000000000)) * dVar13 +
                                         (dVar11 - (double)((longlong)(double)*pcVar7 *
                                                           0x3ff0000000000000)) * dVar15 + dVar11) *
                                        1.0),
                                  (char)(((dVar14 - (double)((longlong)(double)pcVar6[1] *
                                                            0x3ff0000000000000)) * dVar13 +
                                         (dVar14 - (double)((longlong)(double)pcVar7[1] *
                                                           0x3ff0000000000000)) * dVar15 + dVar14) *
                                        1.0)),local_158._2_2_);
  }
  else {
    dVar11 = (double)((longlong)(double)*pcVar8 * 0x3ff0000000000000);
    dVar14 = (double)((longlong)(double)pcVar8[1] * 0x3ff0000000000000);
    dVar12 = (double)((longlong)(double)pcVar8[2] * 0x3ff0000000000000);
    dVar13 = (double)fVar9;
    dVar15 = (double)fVar3;
    local_158._2_2_ =
         CONCAT11((char)((((double)((longlong)(double)pcVar6[2] * 0x3ff0000000000000) - dVar12) *
                          dVar15 + ((double)((longlong)(double)pcVar7[2] * 0x3ff0000000000000) -
                                   dVar12) * dVar13 + dVar12) * 1.0),DAT_805720db);
    local_158 = CONCAT22(CONCAT11((char)((((double)((longlong)(double)*pcVar6 * 0x3ff0000000000000)
                                          - dVar11) * dVar15 +
                                         ((double)((longlong)(double)*pcVar7 * 0x3ff0000000000000) -
                                         dVar11) * dVar13 + dVar11) * 1.0),
                                  (char)((((double)((longlong)(double)pcVar6[1] * 0x3ff0000000000000
                                                   ) - dVar14) * dVar15 +
                                         ((double)((longlong)(double)pcVar7[1] * 0x3ff0000000000000)
                                         - dVar14) * dVar13 + dVar14) * 1.0)),local_158._2_2_);
  }
  return local_158;
}
