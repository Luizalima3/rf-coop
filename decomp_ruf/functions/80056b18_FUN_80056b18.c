// ===== 80056b18 FUN_80056b18 =====

void FUN_80056b18(double param_1,double param_2,double param_3,double param_4,int param_5)

{
  float fVar1;
  double dVar2;
  
  fVar1 = FLOAT_80572358;
  if (*(int *)(param_5 + 0x204) == 0) {
    dVar2 = (double)FLOAT_8057234c;
    *(float *)(param_5 + 0x208) = (float)param_1;
    *(undefined4 *)(param_5 + 0x204) = 1;
    *(float *)(param_5 + 0x20c) = (float)param_2;
    *(float *)(param_5 + 0x220) = (float)param_4;
    fVar1 = fVar1 - fVar1 / (float)(param_1 * param_1);
    *(float *)(param_5 + 0x210) = (float)(dVar2 * param_3);
    *(float *)(param_5 + 0x218) = (float)(dVar2 * param_3);
    *(float *)(param_5 + 0x21c) = fVar1;
    *(float *)(param_5 + 0x214) = fVar1;
    return;
  }
  return;
}
