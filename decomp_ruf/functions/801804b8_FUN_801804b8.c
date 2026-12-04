// ===== 801804b8 FUN_801804b8 =====

void FUN_801804b8(int param_1)

{
  float fVar1;
  
  FUN_80083e44(param_1);
  fVar1 = FLOAT_805750b8;
  *(undefined4 *)(param_1 + 0xb0) = DAT_804890d4;
  *(undefined4 *)(param_1 + 0xb4) = DAT_804890d8;
  *(undefined4 *)(param_1 + 0xb8) = DAT_804890dc;
  *(float *)(param_1 + 0xd4) = fVar1;
  *(undefined4 *)(param_1 + 0xe0) = 1;
  *(float *)(param_1 + 0xd8) = fVar1;
  *(undefined4 *)(param_1 + 0xdc) = 1;
  *(undefined4 *)(param_1 + 0xf4) = 1;
  *(float *)(param_1 + 0xf0) = fVar1;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x170) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0;
  FUN_80182db8(param_1);
  FUN_80182cbc(param_1,0);
  fVar1 = FLOAT_805750b8;
  *(undefined4 *)(param_1 + 0x18c) = 0xffffffff;
  *(float *)(param_1 + 200) = fVar1;
  *(float *)(param_1 + 0xcc) = fVar1;
  *(float *)(param_1 + 0xd0) = fVar1;
  *(undefined4 *)(param_1 + 400) = 0x1032;
  return;
}
