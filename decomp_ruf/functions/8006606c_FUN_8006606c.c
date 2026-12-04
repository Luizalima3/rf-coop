// ===== 8006606c FUN_8006606c =====

/* WARNING: Removing unreachable block (ram,0x800660ec) */
/* WARNING: Removing unreachable block (ram,0x8006607c) */

double FUN_8006606c(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  double dVar2;
  double dVar3;
  
  dVar2 = FUN_80234440(param_1);
  fVar1 = FLOAT_80572550;
  if ((double)FLOAT_805725d0 <= dVar2) {
    dVar3 = thunk_FUN_8025f2dc((double)*param_1,(double)param_1[2]);
    *param_2 = (float)dVar3;
    dVar3 = thunk_FUN_8025f044((double)(float)((double)param_1[1] / dVar2));
    *param_3 = -(float)dVar3;
  }
  else {
    dVar2 = (double)FLOAT_80572550;
    *param_2 = FLOAT_80572550;
    *param_3 = fVar1;
  }
  return dVar2;
}
