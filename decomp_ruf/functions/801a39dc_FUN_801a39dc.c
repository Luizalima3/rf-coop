// ===== 801a39dc FUN_801a39dc =====

void FUN_801a39dc(int *param_1)

{
  double dVar1;
  float fVar2;
  int iVar3;
  
  fVar2 = FLOAT_80575920;
  dVar1 = DOUBLE_805758a8;
  iVar3 = param_1[0x3c0];
  param_1[0x3c0] = iVar3 + 1;
  if (iVar3 + 1 ==
      (int)(fVar2 * (float)((double)CONCAT44(0x43300000,param_1[0x3c1] ^ 0x80000000) - dVar1))) {
    if (param_1[0x370] == 0) {
      FUN_8010a74c(-0x7fb46260,0xdd7);
    }
    else {
      FUN_8010a74c(-0x7fb46260,0xfa1);
    }
  }
  if (param_1[0x3c1] <= param_1[0x3c0]) {
    param_1[0x3c0] = 0;
    if (param_1[0x370] == 0) {
      FUN_8010a74c(-0x7fb46260,0xf96);
      FUN_801a2fdc(param_1,6);
    }
    else {
      FUN_8010a74c(-0x7fb46260,0xf97);
    }
  }
  return;
}
