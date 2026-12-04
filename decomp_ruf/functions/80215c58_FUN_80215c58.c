// ===== 80215c58 FUN_80215c58 =====

double FUN_80215c58(int param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  double dVar5;
  
  iVar4 = *(int *)(param_1 + param_2 * 4) + 4;
  pfVar3 = (float *)(iVar4 + param_3 * 0xc);
  fVar1 = *(float *)(iVar4 + param_4 * 0xc + 8) - pfVar3[2];
  fVar2 = *(float *)(iVar4 + param_4 * 0xc) - *pfVar3;
  dVar5 = thunk_FUN_80262c78((double)(fVar2 * fVar2 + fVar1 * fVar1));
  return (double)(float)dVar5;
}
