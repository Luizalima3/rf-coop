// ===== 802b8748 FUN_802b8748 =====

void FUN_802b8748(double param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  double dVar3;
  
  dVar3 = (double)*param_3;
  fVar1 = (float)(param_1 - dVar3);
  if (*(int *)(param_2 + 0x534) == 0) {
    if (FLOAT_80577390 <= fVar1) {
      fVar2 = fVar1;
    }
    else {
      fVar2 = -fVar1;
    }
    if (fVar2 < *(float *)(param_2 + 0x9c)) {
      fVar2 = fVar2 / *(float *)(param_2 + 0x9c);
      fVar2 = fVar2 * fVar2;
      fVar2 = fVar2 * fVar2;
    }
    else {
      fVar2 = FLOAT_805773a4;
    }
    *param_3 = *param_3 + fVar2 * *(float *)(param_2 + 0xa0) * fVar1;
    return;
  }
  fVar2 = *(float *)(param_2 + 0x9c);
  if (fVar1 < -fVar2) {
    *param_3 = (float)(dVar3 + (double)(*(float *)(param_2 + 0xa0) * (fVar1 + fVar2)));
    return;
  }
  if (fVar1 <= fVar2) {
    return;
  }
  *param_3 = (float)(dVar3 + (double)(*(float *)(param_2 + 0xa0) * (fVar1 - fVar2)));
  return;
}
