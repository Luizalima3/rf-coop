// ===== 802cd174 FUN_802cd174 =====

void FUN_802cd174(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = DAT_80348a20;
  if (*(char *)(param_2 + 0x20) == '\x01') {
    fVar1 = -*(float *)(param_2 + 0x1c) * DAT_80348a24;
    fVar3 = *(float *)(param_2 + 0x1c) * DAT_80348a24;
    fVar2 = -*(float *)(param_2 + 0x18) * DAT_80348a24;
    param_1[2] = *(float *)(param_2 + 0x18) * DAT_80348a24;
    param_1[1] = fVar3;
    *param_1 = fVar2;
    param_1[3] = fVar1;
    return;
  }
  fVar1 = *(float *)(param_2 + 0x1c);
  fVar2 = *(float *)(param_2 + 0x18);
  *param_1 = DAT_80348a20;
  param_1[1] = fVar3;
  param_1[2] = fVar2;
  param_1[3] = fVar1;
  return;
}
