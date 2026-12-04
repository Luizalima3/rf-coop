// ===== 801c81f0 FUN_801c81f0 =====

void FUN_801c81f0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x124) = 3;
  }
  else {
    *(undefined4 *)(param_1 + 0x124) = 1;
  }
  fVar4 = FLOAT_80575dd8;
  fVar3 = FLOAT_80575dd4;
  fVar2 = FLOAT_80575db8;
  fVar1 = FLOAT_80575da0;
  dVar5 = (double)FLOAT_80575da0;
  *(float *)(param_1 + 0x138) = FLOAT_80575dd0;
  *(float *)(param_1 + 0x13c) = fVar2;
  *(float *)(param_1 + 0x140) = fVar3;
  *(float *)(param_1 + 0x144) = fVar2;
  *(float *)(param_1 + 0x148) = fVar1;
  *(float *)(param_1 + 0x14c) = fVar4;
  FUN_800da490(dVar5,param_1);
  *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) & 0xf7ffffff;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(float *)(param_1 + 8) = *(float *)(param_1 + 0x130) - *(float *)(param_1 + 0x140);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  return;
}
