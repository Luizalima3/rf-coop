// ===== 800325c4 FUN_800325c4 =====

/* WARNING: Removing unreachable block (ram,0x8003269c) */
/* WARNING: Removing unreachable block (ram,0x80032698) */
/* WARNING: Removing unreachable block (ram,0x8003268c) */
/* WARNING: Removing unreachable block (ram,0x80032688) */
/* WARNING: Removing unreachable block (ram,0x80032680) */
/* WARNING: Removing unreachable block (ram,0x8003267c) */
/* WARNING: Removing unreachable block (ram,0x80032670) */
/* WARNING: Removing unreachable block (ram,0x8003266c) */
/* WARNING: Removing unreachable block (ram,0x80032638) */
/* WARNING: Removing unreachable block (ram,0x80032634) */
/* WARNING: Removing unreachable block (ram,0x80032628) */
/* WARNING: Removing unreachable block (ram,0x80032624) */
/* WARNING: Removing unreachable block (ram,0x80032660) */
/* WARNING: Removing unreachable block (ram,0x8003265c) */
/* WARNING: Removing unreachable block (ram,0x80032650) */
/* WARNING: Removing unreachable block (ram,0x8003264c) */

void FUN_800325c4(double param_1,float *param_2,ushort *param_3)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  short *psVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  int local_28;
  int local_24 [7];
  
  dVar6 = FUN_800323cc(param_1,param_3,local_24,&local_28);
  dVar5 = (double)*(float *)(param_3 + 2);
  dVar7 = (double)*(float *)(param_3 + 4);
  psVar3 = (short *)(*(int *)(param_3 + 8) + local_24[0] * 6);
  psVar4 = (short *)(*(int *)(param_3 + 8) + local_28 * 6);
  if (local_24[0] == -1) {
    sVar2 = psVar4[1];
    sVar1 = psVar4[2];
    *param_2 = (float)((double)((longlong)(double)*psVar4 * 0x3ff0000000000000) * dVar5 + dVar7);
    param_2[1] = (float)((double)((longlong)(double)sVar2 * 0x3ff0000000000000) * dVar5 + dVar7);
    param_2[2] = (float)((double)((longlong)(double)sVar1 * 0x3ff0000000000000) * dVar5 + dVar7);
  }
  else if (local_28 == -1) {
    sVar2 = psVar3[1];
    sVar1 = psVar3[2];
    *param_2 = (float)((double)((longlong)(double)*psVar3 * 0x3ff0000000000000) * dVar5 + dVar7);
    param_2[1] = (float)((double)((longlong)(double)sVar2 * 0x3ff0000000000000) * dVar5 + dVar7);
    param_2[2] = (float)((double)((longlong)(double)sVar1 * 0x3ff0000000000000) * dVar5 + dVar7);
  }
  else {
    sVar2 = psVar4[1];
    sVar1 = psVar4[2];
    dVar10 = (double)(float)((double)((longlong)(double)*psVar3 * 0x3ff0000000000000) * dVar5 +
                            dVar7);
    dVar9 = (double)(float)((double)((longlong)(double)psVar3[1] * 0x3ff0000000000000) * dVar5 +
                           dVar7);
    dVar8 = (double)(float)((double)((longlong)(double)psVar3[2] * 0x3ff0000000000000) * dVar5 +
                           dVar7);
    *param_2 = (float)(dVar6 * (double)(float)((double)(float)((double)((longlong)(double)*psVar4 *
                                                                       0x3ff0000000000000) * dVar5 +
                                                              dVar7) - dVar10) + dVar10);
    param_2[1] = (float)(dVar6 * (double)(float)((double)(float)((double)((longlong)(double)sVar2 *
                                                                         0x3ff0000000000000) * dVar5
                                                                + dVar7) - dVar9) + dVar9);
    param_2[2] = (float)(dVar6 * (double)(float)((double)(float)((double)((longlong)(double)sVar1 *
                                                                         0x3ff0000000000000) * dVar5
                                                                + dVar7) - dVar8) + dVar8);
  }
  return;
}
