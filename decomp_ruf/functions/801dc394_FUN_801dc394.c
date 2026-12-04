// ===== 801dc394 FUN_801dc394 =====

void FUN_801dc394(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  double dVar4;
  
  bVar3 = false;
  if (((FLOAT_805761f0 == *param_2) && (FLOAT_805761f0 == param_2[1])) &&
     (FLOAT_805761f0 == param_2[2])) {
    bVar3 = true;
  }
  if (bVar3) {
    *param_1 = DAT_804890d4;
    param_1[1] = DAT_804890d8;
    param_1[2] = DAT_804890dc;
  }
  dVar4 = thunk_FUN_8025f2dc((double)param_2[1],(double)param_2[2]);
  fVar1 = param_2[2];
  fVar2 = *param_2;
  *param_1 = (float)dVar4;
  dVar4 = thunk_FUN_8025f2dc((double)fVar2,(double)fVar1);
  param_1[2] = FLOAT_805761f0;
  param_1[1] = (float)dVar4;
  return;
}
