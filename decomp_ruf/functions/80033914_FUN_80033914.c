// ===== 80033914 FUN_80033914 =====

/* WARNING: Removing unreachable block (ram,0x80033a18) */
/* WARNING: Removing unreachable block (ram,0x80033a10) */
/* WARNING: Removing unreachable block (ram,0x80033a08) */
/* WARNING: Removing unreachable block (ram,0x80033a00) */
/* WARNING: Removing unreachable block (ram,0x800339f8) */
/* WARNING: Removing unreachable block (ram,0x800339f0) */
/* WARNING: Removing unreachable block (ram,0x800339e8) */
/* WARNING: Removing unreachable block (ram,0x800339e0) */
/* WARNING: Removing unreachable block (ram,0x80033998) */
/* WARNING: Removing unreachable block (ram,0x80033990) */
/* WARNING: Removing unreachable block (ram,0x8003397c) */
/* WARNING: Removing unreachable block (ram,0x80033974) */

void FUN_80033914(double param_1,float *param_2,ushort *param_3)

{
  float fVar1;
  int iVar2;
  byte *pbVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  int local_48;
  int local_44 [15];
  
  dVar4 = FUN_800323cc(param_1,param_3,local_44,&local_48);
  dVar8 = (double)*(float *)(param_3 + 2);
  iVar2 = *(int *)(param_3 + 8) + local_44[0] * 8;
  dVar11 = (double)*(float *)(param_3 + 4);
  pbVar3 = (byte *)(*(int *)(param_3 + 8) + local_48 * 8);
  if (local_44[0] == -1) {
    *param_2 = (float)((double)((longlong)(double)*(short *)(pbVar3 + 2) * 0x3ff0000000000000) *
                       dVar8 + dVar11);
  }
  else if (local_48 == -1) {
    *param_2 = (float)((double)((longlong)(double)*(short *)(iVar2 + 2) * 0x3ff0000000000000) *
                       dVar8 + dVar11);
  }
  else {
    dVar9 = (double)(FLOAT_80571e74 *
                    (float)((double)CONCAT44(0x43300000,(uint)*(byte *)(iVar2 + 1)) -
                           DOUBLE_80571e58));
    dVar10 = (double)(FLOAT_80571e74 *
                     (float)((double)CONCAT44(0x43300000,(uint)*pbVar3) - DOUBLE_80571e58));
    dVar5 = (double)FLOAT_80571e4c;
    if ((((double)FLOAT_80571e50 != dVar4) && (dVar5 != dVar4)) &&
       (dVar6 = (double)(float)(dVar9 + dVar10), (double)FLOAT_80571e50 != dVar6)) {
      if (dVar5 < dVar6) {
        dVar9 = (double)(float)(dVar9 * (double)(float)(dVar5 / dVar6));
        dVar10 = (double)(float)(dVar10 * (double)(float)(dVar5 / dVar6));
      }
      dVar6 = (double)FLOAT_80571e4c;
      dVar7 = (double)(float)(dVar6 / (double)(float)((double)(float)((double)FLOAT_80571e48 - dVar9
                                                                     ) - dVar10));
      if (dVar9 <= dVar4) {
        if ((double)(float)(dVar6 - dVar10) <= dVar4) {
          dVar4 = -(double)(float)((double)(float)(dVar5 - dVar4) *
                                   (double)(float)((double)(float)(dVar5 - dVar4) *
                                                  (double)(float)(dVar7 / dVar10)) - dVar6);
        }
        else {
          dVar4 = (double)(float)(dVar7 * (double)(float)((double)FLOAT_80571e48 * dVar4 - dVar9));
        }
      }
      else {
        dVar4 = (double)(float)(dVar4 * (double)(float)(dVar4 * (double)(float)(dVar7 / dVar9)));
      }
    }
    dVar9 = (double)(float)(dVar4 * dVar4);
    dVar5 = (double)(float)(dVar4 * dVar9);
    fVar1 = (float)((double)FLOAT_80571e48 * dVar5 - (double)(float)((double)FLOAT_80571e64 * dVar9)
                   );
    *param_2 = (float)((double)((longlong)(double)*(short *)(pbVar3 + 4) * 0x3ff0000000000000) *
                       dVar8 + dVar11) * (float)(dVar5 - dVar9) +
               (float)((double)((longlong)(double)*(short *)(iVar2 + 6) * 0x3ff0000000000000) *
                       dVar8 + dVar11) *
               (float)(dVar5 + -(double)(float)((double)FLOAT_80571e48 * dVar9 - dVar4)) +
               (float)((double)((longlong)(double)*(short *)(iVar2 + 2) * 0x3ff0000000000000) *
                       dVar8 + dVar11) * (FLOAT_80571e4c + fVar1) +
               (float)((double)((longlong)(double)*(short *)(pbVar3 + 2) * 0x3ff0000000000000) *
                       dVar8 + dVar11) * FLOAT_80571e78 * fVar1;
  }
  return;
}
