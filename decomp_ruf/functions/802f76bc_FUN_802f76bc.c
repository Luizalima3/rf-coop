// ===== 802f76bc FUN_802f76bc =====

void FUN_802f76bc(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  double dVar3;
  
  fVar2 = FLOAT_805775bc;
  fVar1 = FLOAT_805775b8;
  dVar3 = (double)FLOAT_805775e0;
  param_1[0x3c] = 0;
  param_1[0x37] = param_2;
  param_1[0x38] = param_3;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  *(undefined1 *)((int)param_1 + 0x35) = 0;
  *(undefined1 *)(param_1 + 0xe) = 1;
  *(undefined1 *)((int)param_1 + 0x39) = 0;
  *(undefined1 *)((int)param_1 + 0x3a) = 0;
  param_1[0x33] = 0;
  param_1[0x31] = 0x3c;
  param_1[0x32] = 0x3c;
  param_1[0x2b] = fVar2;
  param_1[0x2c] = fVar1;
  param_1[0x2d] = fVar1;
  param_1[0x2e] = fVar2;
  param_1[0xf] = fVar2;
  param_1[0x27] = fVar1;
  param_1[0x10] = fVar2;
  param_1[0x11] = fVar1;
  param_1[0x12] = fVar1;
  param_1[0x13] = fVar1;
  param_1[0x14] = 0;
  param_1[0x15] = 1;
  param_1[0x16] = fVar2;
  param_1[0x17] = fVar1;
  param_1[0x18] = fVar1;
  param_1[0x19] = fVar1;
  param_1[0x1a] = fVar1;
  param_1[0x1b] = fVar2;
  param_1[0x1f] = fVar1;
  param_1[0x23] = fVar1;
  param_1[0x1c] = fVar2;
  param_1[0x20] = fVar1;
  param_1[0x24] = fVar1;
  param_1[0x1d] = fVar2;
  param_1[0x21] = fVar1;
  param_1[0x25] = fVar1;
  param_1[0x1e] = fVar2;
  param_1[0x22] = fVar1;
  param_1[0x26] = fVar1;
  *(undefined1 *)(param_1 + 0x2f) = 0xff;
  *(undefined1 *)((int)param_1 + 0xbd) = 0xff;
  *(undefined2 *)((int)param_1 + 0xbe) = 0;
  *(undefined2 *)(param_1 + 0x30) = 0;
  param_1[0x28] = fVar1;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  FUN_802f8ebc(dVar3,param_1);
  FUN_802fad50(param_1 + 7);
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  return;
}
