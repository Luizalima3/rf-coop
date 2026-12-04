// ===== 8016dde0 FUN_8016dde0 =====

int FUN_8016dde0(int param_1)

{
  float fVar1;
  
  FUN_80255624(param_1,FUN_8016df14,FUN_8016df74,0x174,8);
  FUN_80255624(param_1 + 0xba0,FUN_8016dfe8,FUN_8016e028,0x90,2);
  FUN_80079efc((undefined4 *)(param_1 + 0xcc0));
  fVar1 = FLOAT_80574cd8;
  *(float *)(param_1 + 0xd40) = FLOAT_80574cd8;
  *(float *)(param_1 + 0xd3c) = fVar1;
  *(float *)(param_1 + 0xd38) = fVar1;
  FUN_80255624(param_1 + 0xd54,FUN_8016dfe8,FUN_8016e028,0x90,5);
  FUN_80255624(param_1 + 0x1024,FUN_8016e080,FUN_8016e108,0x1b0,4);
  FUN_80079efc((undefined4 *)(param_1 + 0x1704));
  fVar1 = FLOAT_80574cd8;
  *(float *)(param_1 + 0x1784) = FLOAT_80574cd8;
  *(float *)(param_1 + 0x1780) = fVar1;
  *(float *)(param_1 + 0x177c) = fVar1;
  FUN_80255624(param_1 + 0x1818,FUN_8016e18c,FUN_8016e214,0x1b0,3);
  fVar1 = FLOAT_80574cd8;
  *(undefined1 *)(param_1 + 0x16e4) = 8;
  *(undefined1 *)(param_1 + 0x16f0) = 8;
  *(undefined4 *)(param_1 + 0x16f8) = 3;
  *(undefined4 *)(param_1 + 0x16f4) = 0;
  *(float *)(param_1 + 0x16e8) = fVar1;
  return param_1;
}
