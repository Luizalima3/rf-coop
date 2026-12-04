// ===== 80213c3c FUN_80213c3c =====

void FUN_80213c3c(int param_1)

{
  float fVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) | 0x80;
  iVar2 = FUN_8021258c(6,0,0);
  fVar1 = FLOAT_80576960;
  *(int *)(param_1 + 0x4c) = iVar2;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(float *)(param_1 + 0x9c0) = fVar1;
  *(undefined1 *)(param_1 + 0x9c4) = 0;
  return;
}
