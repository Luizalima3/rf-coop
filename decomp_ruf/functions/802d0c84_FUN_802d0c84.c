// ===== 802d0c84 FUN_802d0c84 =====

void FUN_802d0c84(float *param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  undefined8 uVar4;
  float local_20;
  float local_1c;
  
  fVar1 = DAT_80348a58;
  *param_1 = DAT_80348a58;
  param_1[1] = fVar1;
  param_1[2] = fVar1;
  param_1[3] = fVar1;
  uVar4 = FUN_802d1834(param_2);
  local_20 = (float)((ulonglong)uVar4 >> 0x20);
  bVar3 = *(float *)(param_3 + 0x40) - *(float *)(param_3 + 0x38) < DAT_80348a58;
  local_1c = (float)uVar4;
  fVar1 = *(float *)(param_2 + 0x4c);
  fVar2 = local_1c + *(float *)(param_2 + 0x50);
  *param_1 = local_20;
  param_1[1] = local_1c;
  param_1[2] = local_20 + fVar1;
  param_1[3] = fVar2;
  if (bVar3) {
    param_1[1] = -local_1c;
    param_1[3] = -fVar2;
  }
  return;
}
