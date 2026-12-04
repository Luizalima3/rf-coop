// ===== 8003a5b4 FUN_8003a5b4 =====

/* WARNING: Removing unreachable block (ram,0x8003a5d8) */
/* WARNING: Removing unreachable block (ram,0x8003a5dc) */
/* WARNING: Removing unreachable block (ram,0x8003a5d4) */
/* WARNING: Removing unreachable block (ram,0x8003a5f8) */
/* WARNING: Removing unreachable block (ram,0x8003a5e0) */
/* WARNING: Removing unreachable block (ram,0x8003a5d0) */
/* WARNING: Removing unreachable block (ram,0x8003a5f4) */
/* WARNING: Removing unreachable block (ram,0x8003a5cc) */

void FUN_8003a5b4(double param_1,float *param_2,int *param_3,int param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  short *psVar6;
  short *psVar7;
  
  iVar5 = *param_3;
  psVar6 = (short *)param_3[2];
  psVar7 = *(short **)(param_4 + 8);
  if (iVar5 < 1) {
    return;
  }
  do {
    sVar3 = psVar6[1];
    sVar1 = psVar6[2];
    sVar4 = psVar7[1];
    sVar2 = psVar7[2];
    *(short *)param_2 =
         (short)((((double)((longlong)(double)*psVar7 * 0x3ff0000000000000) -
                  (double)((longlong)(double)*psVar6 * 0x3ff0000000000000)) * param_1 +
                 (double)((longlong)(double)*(short *)param_2 * 0x3ff0000000000000)) * 1.0);
    *(short *)((int)param_2 + 2) =
         (short)((((double)((longlong)(double)sVar4 * 0x3ff0000000000000) -
                  (double)((longlong)(double)sVar3 * 0x3ff0000000000000)) * param_1 +
                 (double)((longlong)(double)*(short *)((int)param_2 + 2) * 0x3ff0000000000000)) *
                1.0);
    *(short *)(param_2 + 1) =
         (short)((((double)((longlong)(double)sVar2 * 0x3ff0000000000000) -
                  (double)((longlong)(double)sVar1 * 0x3ff0000000000000)) * param_1 +
                 (double)((longlong)(double)*(short *)(param_2 + 1) * 0x3ff0000000000000)) * 1.0);
    psVar6 = psVar6 + 3;
    psVar7 = psVar7 + 3;
    param_2 = (float *)((int)param_2 + 6);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}
