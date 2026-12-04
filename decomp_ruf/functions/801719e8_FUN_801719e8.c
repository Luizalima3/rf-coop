// ===== 801719e8 FUN_801719e8 =====

/* WARNING: Removing unreachable block (ram,0x80171b34) */
/* WARNING: Removing unreachable block (ram,0x80171b2c) */
/* WARNING: Removing unreachable block (ram,0x80171b24) */
/* WARNING: Removing unreachable block (ram,0x80171b1c) */
/* WARNING: Removing unreachable block (ram,0x80171b14) */
/* WARNING: Removing unreachable block (ram,0x80171b0c) */
/* WARNING: Removing unreachable block (ram,0x80171b04) */
/* WARNING: Removing unreachable block (ram,0x80171afc) */
/* WARNING: Removing unreachable block (ram,0x80171a30) */
/* WARNING: Removing unreachable block (ram,0x80171a28) */
/* WARNING: Removing unreachable block (ram,0x80171a20) */
/* WARNING: Removing unreachable block (ram,0x80171a18) */
/* WARNING: Removing unreachable block (ram,0x80171a10) */
/* WARNING: Removing unreachable block (ram,0x80171a08) */
/* WARNING: Removing unreachable block (ram,0x80171a00) */
/* WARNING: Removing unreachable block (ram,0x801719f8) */

void FUN_801719e8(int param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  dVar6 = (double)FLOAT_80574df8;
  dVar7 = (double)FLOAT_80574df0;
  uVar3 = 0;
  dVar8 = (double)FLOAT_80574e18;
  dVar9 = (double)FLOAT_80574ce4;
  dVar10 = (double)FLOAT_80574d08;
  dVar11 = (double)FLOAT_80574d04;
  dVar12 = (double)FLOAT_80574dfc;
  iVar4 = param_1;
  dVar13 = DOUBLE_80574de8;
  do {
    dVar5 = FUN_80262b10((double)(float)(dVar6 * (double)(float)((double)CONCAT44(0x43300000,
                                                                                  uVar3 ^ 0x80000000
                                                                                 ) - dVar13)));
    *(float *)(iVar4 + 0x78) = (float)(dVar7 * (double)(float)dVar5);
    dVar5 = FUN_80262704((double)(float)(dVar6 * (double)(float)((double)CONCAT44(0x43300000,
                                                                                  uVar3 ^ 0x80000000
                                                                                 ) - dVar13)));
    uVar3 = uVar3 + 1;
    *(float *)(iVar4 + 0x7c) = (float)(dVar8 * (double)(float)dVar5);
    fVar1 = (float)((double)(float)(dVar8 * (double)(float)dVar5) + dVar12);
    fVar2 = *(float *)(iVar4 + 0x78) +
            -(float)((double)(float)(dVar9 * (double)*(float *)(param_1 + 0x1810)) * dVar10 - dVar11
                    );
    *(float *)(iVar4 + 0x78) = fVar2;
    *(float *)(iVar4 + 0x7c) = fVar1;
    *(float *)(iVar4 + 4) = fVar2;
    *(float *)(iVar4 + 8) = fVar1;
    iVar4 = iVar4 + 0x174;
  } while ((int)uVar3 < 8);
  return;
}
