// ===== 800344e4 FUN_800344e4 =====

/* WARNING: Removing unreachable block (ram,0x80034548) */
/* WARNING: Removing unreachable block (ram,0x80034540) */
/* WARNING: Removing unreachable block (ram,0x8003452c) */
/* WARNING: Removing unreachable block (ram,0x80034524) */

void FUN_800344e4(float *param_1,int param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  ushort *puVar8;
  ushort *puVar9;
  double dVar10;
  double dVar11;
  
  dVar7 = DOUBLE_80571e58;
  puVar8 = (ushort *)(*(int *)(param_2 + 0x10) + *param_3 * 4);
  dVar10 = (double)*(float *)(param_2 + 4);
  puVar9 = (ushort *)(*(int *)(param_2 + 0x10) + param_3[1] * 4);
  dVar11 = (double)*(float *)(param_2 + 8);
  if (*param_3 == -1) {
    *param_1 = (float)((double)((longlong)(double)(short)*puVar9 * 0x3ff0000000000000) * dVar10 +
                      dVar11);
  }
  else if (param_3[1] == -1) {
    *param_1 = (float)((double)((longlong)(double)(short)*puVar8 * 0x3ff0000000000000) * dVar10 +
                      dVar11);
  }
  else {
    fVar3 = (float)param_3[6];
    fVar6 = FLOAT_80571e48 * fVar3 - FLOAT_80571e64;
    fVar1 = (float)(dVar10 * (double)(float)((double)CONCAT44(0x43300000,(uint)*puVar8) -
                                            DOUBLE_80571e58) + dVar11);
    param_3[2] = (int)fVar1;
    fVar4 = (float)(dVar10 * (double)(float)((double)CONCAT44(0x43300000,(uint)puVar8[1]) - dVar7) +
                   dVar11) - fVar1;
    param_3[3] = (int)fVar4;
    fVar2 = (float)(dVar10 * (double)(float)((double)CONCAT44(0x43300000,(uint)*puVar9) - dVar7) +
                   dVar11);
    param_3[4] = (int)fVar2;
    fVar5 = (float)(dVar10 * (double)(float)((double)CONCAT44(0x43300000,(uint)puVar9[1]) - dVar7) +
                   dVar11) - fVar2;
    param_3[5] = (int)fVar5;
    *param_1 = (float)param_3[8] * (float)param_3[7] * ((float)param_3[7] * fVar4 + fVar3 * fVar5) +
               fVar3 * fVar3 * fVar6 * (fVar1 - fVar2) + fVar1;
  }
  return;
}
