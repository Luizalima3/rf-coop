// ===== 8015e3c8 FUN_8015e3c8 =====

void FUN_8015e3c8(int param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_80574a1c;
  *(float *)(*(int *)(param_1 + 0x78) + 0x58) = FLOAT_80574a18;
  *(float *)(*(int *)(param_1 + 0x78) + 0x54) = fVar1;
  FUN_800355ac(*(int *)(param_1 + 0x78),0);
  FUN_8015dfec(param_1,1);
  return;
}
