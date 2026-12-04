// ===== 80064ac8 FUN_80064ac8 =====

void FUN_80064ac8(int param_1)

{
  float fVar1;
  double dVar2;
  
  fVar1 = FLOAT_80572598;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0x8c;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(float *)(param_1 + 0x108) = fVar1;
  dVar2 = FUN_80064b40();
  if ((double)FLOAT_805725a0 == dVar2) {
    fVar1 = FLOAT_80572554;
  }
  else {
    fVar1 = FLOAT_8057259c;
  }
  *(float *)(param_1 + 0x10c) = fVar1;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  return;
}
