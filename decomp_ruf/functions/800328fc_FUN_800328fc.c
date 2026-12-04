// ===== 800328fc FUN_800328fc =====

/* WARNING: Removing unreachable block (ram,0x800329c0) */
/* WARNING: Removing unreachable block (ram,0x800329ac) */
/* WARNING: Removing unreachable block (ram,0x800329a8) */
/* WARNING: Removing unreachable block (ram,0x800329a4) */
/* WARNING: Removing unreachable block (ram,0x800329a0) */
/* WARNING: Removing unreachable block (ram,0x800329c4) */

void FUN_800328fc(double param_1,float *param_2,ushort *param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char *pcVar7;
  char *pcVar8;
  double dVar9;
  int local_18;
  int local_14 [3];
  
  dVar9 = FUN_800323cc(param_1,param_3,local_14,&local_18);
  pcVar7 = (char *)(*(int *)(param_3 + 8) + local_14[0] * 4);
  pcVar8 = (char *)(*(int *)(param_3 + 8) + local_18 * 4);
  if (local_14[0] == -1) {
    *(char *)param_2 = *pcVar8;
    *(char *)((int)param_2 + 1) = pcVar8[1];
    *(char *)((int)param_2 + 2) = pcVar8[2];
    *(char *)((int)param_2 + 3) = pcVar8[3];
  }
  else if (local_18 == -1) {
    *(char *)param_2 = *pcVar7;
    *(char *)((int)param_2 + 1) = pcVar7[1];
    *(char *)((int)param_2 + 2) = pcVar7[2];
    *(char *)((int)param_2 + 3) = pcVar7[3];
  }
  else {
    cVar3 = pcVar7[1];
    cVar1 = pcVar7[2];
    cVar4 = pcVar7[3];
    cVar5 = pcVar8[1];
    cVar2 = pcVar8[2];
    cVar6 = pcVar8[3];
    *(char *)param_2 =
         (char)((((double)((longlong)(double)*pcVar8 * 0x3ff0000000000000) -
                 (double)((longlong)(double)*pcVar7 * 0x3ff0000000000000)) * dVar9 +
                (double)((longlong)(double)*pcVar7 * 0x3ff0000000000000)) * 1.0);
    *(char *)((int)param_2 + 1) =
         (char)((((double)((longlong)(double)cVar5 * 0x3ff0000000000000) -
                 (double)((longlong)(double)cVar3 * 0x3ff0000000000000)) * dVar9 +
                (double)((longlong)(double)cVar3 * 0x3ff0000000000000)) * 1.0);
    *(char *)((int)param_2 + 2) =
         (char)((((double)((longlong)(double)cVar2 * 0x3ff0000000000000) -
                 (double)((longlong)(double)cVar1 * 0x3ff0000000000000)) * dVar9 +
                (double)((longlong)(double)cVar1 * 0x3ff0000000000000)) * 1.0);
    *(char *)((int)param_2 + 3) =
         (char)((((double)((longlong)(double)cVar6 * 0x3ff0000000000000) -
                 (double)((longlong)(double)cVar4 * 0x3ff0000000000000)) * dVar9 +
                (double)((longlong)(double)cVar4 * 0x3ff0000000000000)) * 1.0);
  }
  return;
}
