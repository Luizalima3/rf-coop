// ===== 801c8114 FUN_801c8114 =====

void FUN_801c8114(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_14;
  
  fVar2 = *(float *)(param_1 + 0x144) + *(float *)(param_1 + 0x148);
  if (*(float *)(param_1 + 0x14c) < fVar2) {
    fVar2 = *(float *)(param_1 + 0x14c);
  }
  fVar3 = *(float *)(param_1 + 0x13c) + fVar2;
  fVar1 = *(float *)(param_1 + 0x140);
  if (fVar3 < fVar1) {
    local_14 = *(float *)(param_1 + 8) + fVar2;
  }
  else {
    local_14 = *(float *)(param_1 + 0x130) + fVar1;
    *(undefined4 *)(param_1 + 0x124) = 8;
    if (*(int *)(param_1 + 0x158) != 0) {
      *(undefined4 *)(param_1 + 0x124) = 7;
    }
    fVar3 = FLOAT_80575db8;
    *(undefined4 *)(param_1 + 0x15c) = DAT_804890c8;
    *(undefined4 *)(param_1 + 0x160) = DAT_804890cc;
    *(undefined4 *)(param_1 + 0x164) = DAT_804890d0;
    *(float *)(param_1 + 0x168) = fVar3;
    fVar3 = fVar1;
  }
  *(float *)(param_1 + 0x144) = fVar2;
  *(float *)(param_1 + 0x13c) = fVar3;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(float *)(param_1 + 8) = local_14;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  return;
}
