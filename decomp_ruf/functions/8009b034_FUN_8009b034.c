// ===== 8009b034 FUN_8009b034 =====

void FUN_8009b034(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  param_1[2] = *param_2;
  param_1[3] = param_2[1];
  param_1[4] = param_2[2];
  param_1[5] = param_2[3];
  param_1[6] = param_2[4];
  param_1[7] = param_2[5];
  param_1[8] = param_2[6];
  param_1[9] = param_2[7];
  param_1[10] = param_2[8];
  param_1[0xb] = param_2[9];
  param_1[0xc] = param_2[10];
  param_1[0xd] = param_2[0xb];
  param_1[0xe] = param_2[0xc];
  param_1[0xf] = param_2[0xd];
  iVar1 = param_2[0xe];
  param_1[0x10] = iVar1;
  param_1[0x11] = param_2[0xf];
  param_1[0x12] = param_2[0x10];
  if (iVar1 == 0) {
    param_1[0x10] = 1;
  }
  if (param_1[0x11] == 0) {
    param_1[0x11] = 1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[0x13] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x14] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = param_1 + 0x33;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  return;
}
