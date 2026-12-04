// ===== 802e45a4 FUN_802e45a4 =====

void FUN_802e45a4(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  float local_10;
  float local_c;
  
  fVar1 = FLOAT_80577458;
  *param_1 = FLOAT_80577458;
  param_1[1] = fVar1;
  param_1[2] = fVar1;
  param_1[3] = fVar1;
  uVar3 = FUN_802e5074(param_2);
  fVar1 = *(float *)(param_2 + 0x4c);
  fVar2 = *(float *)(param_2 + 0x50);
  local_c = (float)uVar3;
  *param_1 = local_10;
  param_1[1] = local_c;
  param_1[2] = local_10 + fVar1;
  param_1[3] = local_c - fVar2;
  return;
}
