// ===== 80084350 FUN_80084350 =====

void FUN_80084350(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  double dVar2;
  float local_38;
  float local_34;
  float local_30;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  *(undefined4 *)(param_1 + 0x70) = param_2;
  *(undefined4 *)(param_1 + 0x78) = param_3;
  *(undefined4 *)(param_1 + 0x7c) = param_4;
  FUN_80031998();
  fVar1 = FLOAT_805728f0;
  if (FLOAT_805728f0 <= ABS(local_18 - local_24)) {
    fVar1 = ABS(local_18 - local_24);
  }
  *(float *)(param_1 + 0xa4) = fVar1;
  local_30 = local_14 - local_20;
  local_34 = FLOAT_805728f4;
  local_38 = local_1c - local_28;
  dVar2 = FUN_80234440(&local_38);
  fVar1 = FLOAT_805728f0;
  if (FLOAT_805728f0 <= (float)(dVar2 * (double)FLOAT_805728fc)) {
    dVar2 = FUN_80234440(&local_38);
    fVar1 = (float)(dVar2 * (double)FLOAT_805728fc);
  }
  *(float *)(param_1 + 0xa8) = fVar1;
  return;
}
