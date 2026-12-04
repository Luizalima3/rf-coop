// ===== 800b6d8c FUN_800b6d8c =====

int FUN_800b6d8c(int param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_80572c98;
  *(float *)(param_1 + 0xc) = FLOAT_80572c98;
  *(float *)(param_1 + 8) = fVar1;
  *(float *)(param_1 + 4) = fVar1;
  FUN_80255624(param_1 + 0x14,FUN_80079efc,FUN_80079f14,0x74,2);
  return param_1;
}
