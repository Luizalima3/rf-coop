// ===== 801828ec FUN_801828ec =====

/* WARNING: Removing unreachable block (ram,0x80182964) */
/* WARNING: Removing unreachable block (ram,0x801828fc) */

void FUN_801828ec(int param_1,float *param_2)

{
  float fVar1;
  double dVar2;
  double dVar3;
  
  if (((*(int *)(param_1 + 0x16c) != 0) && (*(int *)(param_1 + 0x180) != 0)) &&
     (dVar2 = FUN_80182af0(param_1,0), (double)*param_2 < dVar2)) {
    dVar3 = FUN_80182abc(param_1,0);
    fVar1 = *param_2;
    *param_2 = (float)((double)fVar1 + dVar3);
    if (dVar2 < (double)(float)((double)fVar1 + dVar3)) {
      *param_2 = (float)dVar2;
    }
  }
  return;
}
