// ===== 802f7194 FUN_802f7194 =====

void FUN_802f7194(double param_1,int param_2,undefined4 param_3)

{
  float fVar1;
  double dVar2;
  
  dVar2 = (double)FLOAT_805775a8;
  if ((param_1 <= dVar2) && (dVar2 = (double)FLOAT_805775ac, dVar2 <= param_1)) {
    dVar2 = param_1;
  }
  if ((int)*(uint *)(param_2 + 0xa0) < (int)*(uint *)(param_2 + 0x9c)) {
    fVar1 = *(float *)(param_2 + 0x94) +
            ((float)((double)CONCAT44(0x43300000,*(uint *)(param_2 + 0xa0) ^ 0x80000000) -
                    DOUBLE_805775b0) * (*(float *)(param_2 + 0x98) - *(float *)(param_2 + 0x94))) /
            (float)((double)CONCAT44(0x43300000,*(uint *)(param_2 + 0x9c) ^ 0x80000000) -
                   DOUBLE_805775b0);
  }
  else {
    fVar1 = *(float *)(param_2 + 0x98);
  }
  *(float *)(param_2 + 0x94) = fVar1;
  *(float *)(param_2 + 0x98) = (float)dVar2;
  *(undefined4 *)(param_2 + 0x9c) = param_3;
  *(undefined4 *)(param_2 + 0xa0) = 0;
  return;
}
