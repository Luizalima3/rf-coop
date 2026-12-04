// ===== 8030c578 FUN_8030c578 =====

void FUN_8030c578(double param_1,int param_2)

{
  double dVar1;
  
  dVar1 = (double)FLOAT_805777b8;
  if ((param_1 <= dVar1) && (dVar1 = (double)FLOAT_805777bc, dVar1 <= param_1)) {
    dVar1 = param_1;
  }
  if (dVar1 == (double)*(float *)(param_2 + 0xb0)) {
    return;
  }
  *(float *)(param_2 + 0xb0) = (float)dVar1;
  *(byte *)(param_2 + 0xa2) = *(byte *)(param_2 + 0xa2) | 0x20;
  return;
}
