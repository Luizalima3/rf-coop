// ===== 801c8078 FUN_801c8078 =====

void FUN_801c8078(int param_1)

{
  float fVar1;
  float fVar2;
  float local_14;
  
  fVar1 = *(float *)(param_1 + 0x144) + *(float *)(param_1 + 0x148);
  if (*(float *)(param_1 + 0x14c) < fVar1) {
    fVar1 = *(float *)(param_1 + 0x14c);
  }
  fVar2 = *(float *)(param_1 + 0x13c) + fVar1;
  if (fVar2 < *(float *)(param_1 + 0x140)) {
    local_14 = *(float *)(param_1 + 8) + fVar1;
  }
  else {
    local_14 = *(float *)(param_1 + 0x130);
    *(undefined4 *)(param_1 + 0x124) = 6;
    fVar2 = *(float *)(param_1 + 0x140);
  }
  *(float *)(param_1 + 0x144) = fVar1;
  *(float *)(param_1 + 0x13c) = fVar2;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(float *)(param_1 + 8) = local_14;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  return;
}
