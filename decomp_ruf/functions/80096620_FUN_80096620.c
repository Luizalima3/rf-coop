// ===== 80096620 FUN_80096620 =====

void FUN_80096620(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0xd4) = (param_2 & 1) << 0x1d | *(uint *)(param_1 + 0xd4) & 0xdfffffff;
  if (param_2 == 0) {
    return;
  }
  *(float *)(param_1 + 0x104) = FLOAT_80572a78;
  return;
}
