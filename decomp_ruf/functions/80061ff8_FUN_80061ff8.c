// ===== 80061ff8 FUN_80061ff8 =====

undefined4 * FUN_80061ff8(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  FUN_80070a70(param_1);
  fVar1 = FLOAT_80572550;
  param_1[0x20] = FLOAT_80572550;
  fVar2 = FLOAT_80572554;
  *param_1 = &DAT_8034ff48;
  fVar3 = FLOAT_80572558;
  param_1[0x1f] = fVar1;
  fVar4 = FLOAT_8057255c;
  param_1[0x1e] = fVar1;
  param_1[0x23] = fVar1;
  param_1[0x22] = fVar1;
  param_1[0x21] = fVar1;
  param_1[0x26] = fVar1;
  param_1[0x25] = fVar1;
  param_1[0x24] = fVar1;
  param_1[0x32] = fVar1;
  param_1[0x31] = fVar1;
  param_1[0x30] = fVar1;
  param_1[0x37] = fVar1;
  param_1[0x36] = fVar1;
  param_1[0x35] = fVar1;
  param_1[0x3c] = fVar1;
  param_1[0x3b] = fVar1;
  param_1[0x3a] = fVar1;
  param_1[0x4b] = fVar1;
  param_1[0x4a] = fVar1;
  param_1[0x49] = fVar1;
  *(undefined2 *)(param_1 + 0x50) = 0;
  *(undefined1 *)((int)param_1 + 0x142) = 0;
  *(undefined1 *)((int)param_1 + 0x143) = 0;
  param_1[0x1c] = 0;
  param_1[0x1e] = DAT_804890c8;
  param_1[0x1f] = DAT_804890cc;
  param_1[0x20] = fVar2;
  param_1[0x2c] = fVar3;
  param_1[0x2d] = fVar4;
  param_1[0x2f] = 0;
  FUN_8000443c((int)(param_1 + 0x27),0,4);
  fVar1 = FLOAT_80572554;
  param_1[0x28] = FLOAT_80572558;
  param_1[0x27] = param_1[0x27] & 0xdfffffff | 0x10000000;
  param_1[0x2e] = 3;
  param_1[0x34] = fVar1;
  param_1[0x33] = 0;
  FUN_80064ac8((int)param_1);
  fVar1 = FLOAT_80572550;
  param_1[0x2b] = 0xb7;
  param_1[0x49] = DAT_804890c8;
  param_1[0x4a] = DAT_804890cc;
  param_1[0x4b] = DAT_804890d0;
  param_1[0x4c] = fVar1;
  param_1[0x4d] = fVar1;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x35] = DAT_804890c8;
  param_1[0x36] = DAT_804890cc;
  param_1[0x37] = DAT_804890d0;
  *(undefined2 *)(param_1 + 0x1d) = 1;
  param_1[0x51] = 0;
  param_1[0x3d] = 0;
  param_1[0x38] = 0;
  return param_1;
}
