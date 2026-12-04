// ===== 80056960 FUN_80056960 =====

undefined4 FUN_80056960(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  
  local_10 = FLOAT_80572344;
  local_14 = FLOAT_80572344;
  local_18 = FLOAT_80572344;
  local_1c = FLOAT_80572344;
  local_20 = FLOAT_80572344;
  local_24 = FLOAT_80572344;
  local_28 = FLOAT_80572344;
  local_2c = FLOAT_80572344;
  local_30 = FLOAT_80572344;
  FUN_80079000((double)(float)((double)FLOAT_80572388 * (double)*(float *)(param_1 + 0x20c)),
               (double)*(float *)(param_1 + 0x20c),&local_30);
  local_3c = local_30;
  local_38 = local_2c;
  local_34 = local_28;
  FUN_802343c8((double)*(float *)(param_1 + 0x214),&local_3c,&local_3c);
  local_18 = local_3c;
  local_14 = local_38;
  local_10 = local_34;
  dVar4 = (double)(*(float *)(param_1 + 0x20c) * *(float *)(param_1 + 0x220));
  FUN_80079000((double)(float)((double)FLOAT_80572388 * dVar4),dVar4,&local_30);
  local_48 = local_30;
  local_44 = local_2c;
  local_40 = local_28;
  FUN_802343c8((double)*(float *)(param_1 + 0x214),&local_48,&local_48);
  fVar3 = FLOAT_80572358;
  fVar2 = FLOAT_80572344;
  local_20 = local_44;
  local_24 = local_48;
  local_1c = local_40;
  fVar1 = *(float *)(param_1 + 0x210) - FLOAT_80572358;
  *(float *)(param_1 + 0x210) = fVar1;
  if (fVar2 < fVar1) {
    fVar1 = fVar1 / *(float *)(param_1 + 0x218);
    if (fVar2 <= fVar1) {
      if (fVar3 < fVar1) {
        fVar1 = fVar3;
      }
    }
    else {
      fVar1 = fVar2;
    }
    *(float *)(param_1 + 0x214) = *(float *)(param_1 + 0x21c) * fVar1;
    FUN_80234380(&local_18,(float *)(param_1 + 0x134),&local_18);
    FUN_80234380(&local_24,(float *)(param_1 + 0x140),&local_24);
    *(float *)(param_1 + 0x134) = local_18;
    *(float *)(param_1 + 0x138) = local_14;
    *(float *)(param_1 + 0x13c) = local_10;
    *(float *)(param_1 + 0x140) = local_24;
    *(float *)(param_1 + 0x144) = local_20;
    *(float *)(param_1 + 0x148) = local_1c;
  }
  else {
    *(float *)(param_1 + 0x214) = fVar2;
    *(float *)(param_1 + 0x20c) = fVar2;
    *(undefined4 *)(param_1 + 0x204) = 0;
  }
  return *(undefined4 *)(param_1 + 0x204);
}
