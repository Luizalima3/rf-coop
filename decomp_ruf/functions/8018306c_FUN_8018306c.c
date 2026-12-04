// ===== 8018306c FUN_8018306c =====

void FUN_8018306c(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar7 = FLOAT_80575158;
  fVar6 = FLOAT_80575144;
  fVar5 = FLOAT_80575140;
  fVar4 = FLOAT_80575128;
  fVar3 = FLOAT_805750d8;
  fVar2 = FLOAT_805750d0;
  fVar1 = FLOAT_805750b8;
  *(float *)(param_1 + 0x108) = FLOAT_80575134;
  *(float *)(param_1 + 0x10c) = fVar3;
  *(float *)(param_1 + 0x114) = fVar2;
  *(float *)(param_1 + 0x124) = fVar7;
  *(float *)(param_1 + 300) = fVar4;
  *(float *)(param_1 + 0x148) = fVar5;
  *(float *)(param_1 + 0x14c) = fVar6;
  *(float *)(param_1 + 0x150) = fVar1;
  *(undefined4 *)(param_1 + 0xf8) = 1;
  return;
}
