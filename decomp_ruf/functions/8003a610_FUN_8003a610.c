// ===== 8003a610 FUN_8003a610 =====

/* WARNING: Removing unreachable block (ram,0x8003a640) */
/* WARNING: Removing unreachable block (ram,0x8003a638) */
/* WARNING: Removing unreachable block (ram,0x8003a634) */
/* WARNING: Removing unreachable block (ram,0x8003a660) */
/* WARNING: Removing unreachable block (ram,0x8003a65c) */
/* WARNING: Removing unreachable block (ram,0x8003a63c) */
/* WARNING: Removing unreachable block (ram,0x8003a630) */
/* WARNING: Removing unreachable block (ram,0x8003a62c) */

void FUN_8003a610(double param_1,double param_2,float *param_3,int *param_4,int param_5)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  
  iVar5 = *param_4;
  pcVar6 = (char *)param_4[2];
  pcVar7 = *(char **)(param_5 + 8);
  if (iVar5 < 1) {
    return;
  }
  do {
    cVar3 = pcVar6[1];
    cVar1 = pcVar6[2];
    cVar4 = pcVar7[1];
    cVar2 = pcVar7[2];
    *param_3 = (float)(((double)((longlong)(double)*pcVar7 * 0x3ff0000000000000) * param_1 +
                       (double)((longlong)(double)*pcVar6 * 0x3ff0000000000000) * param_2) * param_1
                      + (double)*param_3);
    param_3[1] = (float)(((double)((longlong)(double)cVar4 * 0x3ff0000000000000) * param_1 +
                         (double)((longlong)(double)cVar3 * 0x3ff0000000000000) * param_2) * param_1
                        + (double)param_3[1]);
    param_3[2] = (float)(((double)((longlong)(double)cVar2 * 0x3ff0000000000000) * param_1 +
                         (double)((longlong)(double)cVar1 * 0x3ff0000000000000) * param_2) * param_1
                        + (double)param_3[2]);
    pcVar6 = pcVar6 + 3;
    pcVar7 = pcVar7 + 3;
    param_3 = param_3 + 3;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}
