// ===== 8017e758 FUN_8017e758 =====

void FUN_8017e758(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_8057506c;
  fVar1 = FLOAT_80575048;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 8;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(float *)(param_1 + 0xa8) = fVar2;
  *(float *)(param_1 + 0x88) = fVar1;
  FUN_8000443c(param_1 + 0xac,0,4);
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0x1e;
  return;
}
