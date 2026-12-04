// ===== 80219498 FUN_80219498 =====

void FUN_80219498(byte *param_1,uint *param_2)

{
  *param_2 = (uint)*param_1;
  param_2[1] = (uint)param_1[1];
  param_2[2] = (uint)param_1[2];
  param_2[5] = *(uint *)(param_1 + 8);
  param_2[8] = *(uint *)(param_1 + 0x14);
  param_2[3] = (uint)param_1[3];
  param_2[6] = *(uint *)(param_1 + 0xc);
  param_2[9] = *(uint *)(param_1 + 0x18);
  param_2[4] = (uint)param_1[4];
  param_2[7] = *(uint *)(param_1 + 0x10);
  param_2[10] = *(uint *)(param_1 + 0x1c);
  param_2[0xb] = *(uint *)(param_1 + 0x20);
  param_2[0xc] = *(uint *)(param_1 + 0x24);
  param_2[0xd] = *(uint *)(param_1 + 0x28);
  param_2[0xe] = *(uint *)(param_1 + 0x2c);
  param_2[0xf] = *(uint *)(param_1 + 0x34);
  param_2[0x10] = *(uint *)(param_1 + 0x38);
  param_2[0x11] = *(uint *)(param_1 + 0x3c);
  param_2[0x12] = *(uint *)(param_1 + 0x40);
  param_2[0x13] = *(uint *)(param_1 + 0x44);
  param_2[0x14] = *(uint *)(param_1 + 0x48);
  param_2[0x15] = *(uint *)(param_1 + 0x4c);
  param_2[0x16] = *(uint *)(param_1 + 0x50);
  param_2[0x17] = *(uint *)(param_1 + 0x54);
  return;
}
