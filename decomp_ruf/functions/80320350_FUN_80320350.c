// ===== 80320350 FUN_80320350 =====

/* WARNING: Removing unreachable block (ram,0x8032049c) */
/* WARNING: Removing unreachable block (ram,0x80320494) */
/* WARNING: Removing unreachable block (ram,0x8032048c) */
/* WARNING: Removing unreachable block (ram,0x80320370) */
/* WARNING: Removing unreachable block (ram,0x80320368) */
/* WARNING: Removing unreachable block (ram,0x80320360) */

void FUN_80320350(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar3 = FUN_80320f2c((int)param_1,0);
  if (((dVar3 < (double)FLOAT_805779d0) ||
      (dVar4 = FUN_80320f2c((int)param_1,1), dVar4 < (double)FLOAT_805779d0)) ||
     (dVar5 = FUN_80320f2c((int)param_1,2), dVar5 < (double)FLOAT_805779d0)) {
    fVar1 = FLOAT_805779bc;
    *param_2 = FLOAT_805779bc;
    param_2[1] = fVar1;
    param_2[2] = fVar1;
  }
  else {
    dVar6 = (double)(float)(-(double)param_1[8] / dVar3);
    if ((double)FLOAT_805779c0 < (double)(float)(-(double)param_1[8] / dVar3)) {
      dVar6 = (double)FLOAT_805779c0;
    }
    if (dVar6 < (double)FLOAT_805779c8) {
      dVar6 = (double)FLOAT_805779c8;
    }
    dVar3 = thunk_FUN_8025f044(dVar6);
    fVar1 = FLOAT_805779b8 * (float)dVar3;
    param_2[1] = (float)dVar3;
    dVar3 = FUN_802effe0((double)fVar1);
    if (dVar3 < (double)FLOAT_805779d0) {
      dVar3 = thunk_FUN_8025f2dc((double)param_1[1],(double)param_1[5]);
      param_2[2] = FLOAT_805779bc;
      *param_2 = (float)dVar3;
    }
    else {
      dVar3 = thunk_FUN_8025f2dc((double)(float)((double)param_1[9] / dVar4),
                                 (double)(float)((double)param_1[10] / dVar5));
      fVar1 = *param_1;
      fVar2 = param_1[4];
      *param_2 = (float)dVar3;
      dVar3 = thunk_FUN_8025f2dc((double)fVar2,(double)fVar1);
      param_2[2] = (float)dVar3;
    }
  }
  return;
}
