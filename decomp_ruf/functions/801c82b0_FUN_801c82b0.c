// ===== 801c82b0 FUN_801c82b0 =====

void FUN_801c82b0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  
  fVar4 = FLOAT_80575ddc;
  fVar3 = FLOAT_80575dd8;
  fVar2 = FLOAT_80575db8;
  fVar1 = FLOAT_80575da0;
  dVar5 = (double)FLOAT_80575da0;
  *(undefined4 *)(param_1 + 0x124) = 5;
  *(float *)(param_1 + 0x13c) = fVar2;
  *(float *)(param_1 + 0x140) = fVar4;
  *(float *)(param_1 + 0x144) = fVar2;
  *(float *)(param_1 + 0x148) = fVar1;
  *(float *)(param_1 + 0x14c) = fVar3;
  FUN_800da490(dVar5,param_1);
  FUN_800da4b8((double)*(float *)(param_1 + 0x150),param_1);
  return;
}
