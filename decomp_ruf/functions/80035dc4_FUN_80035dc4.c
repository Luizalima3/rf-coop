// ===== 80035dc4 FUN_80035dc4 =====

/* WARNING: Removing unreachable block (ram,0x80035de8) */
/* WARNING: Removing unreachable block (ram,0x80035dd4) */
/* WARNING: Removing unreachable block (ram,0x80035dd0) */
/* WARNING: Removing unreachable block (ram,0x80035dcc) */
/* WARNING: Removing unreachable block (ram,0x80035dc8) */
/* WARNING: Removing unreachable block (ram,0x80035dec) */

void FUN_80035dc4(float *param_1,float *param_2,float *param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  double dVar7;
  
  dVar7 = (double)FLOAT_80571ed8;
  cVar3 = *(char *)((int)param_2 + 1);
  cVar1 = *(char *)((int)param_2 + 2);
  cVar4 = *(char *)((int)param_2 + 3);
  cVar5 = *(char *)((int)param_3 + 1);
  cVar2 = *(char *)((int)param_3 + 2);
  cVar6 = *(char *)((int)param_3 + 3);
  *(char *)param_1 =
       (char)((double)((longlong)(double)*(char *)param_2 * 0x3ff0000000000000) *
              (double)((longlong)(double)*(char *)param_3 * 0x3ff0000000000000) * dVar7 * 1.0);
  *(char *)((int)param_1 + 1) =
       (char)((double)((longlong)(double)cVar3 * 0x3ff0000000000000) *
              (double)((longlong)(double)cVar5 * 0x3ff0000000000000) * dVar7 * 1.0);
  *(char *)((int)param_1 + 2) =
       (char)((double)((longlong)(double)cVar1 * 0x3ff0000000000000) *
              (double)((longlong)(double)cVar2 * 0x3ff0000000000000) * dVar7 * 1.0);
  *(char *)((int)param_1 + 3) =
       (char)((double)((longlong)(double)cVar4 * 0x3ff0000000000000) *
              (double)((longlong)(double)cVar6 * 0x3ff0000000000000) * dVar7 * 1.0);
  return;
}
