// ===== 802f4f74 FUN_802f4f74 =====

void FUN_802f4f74(int param_1)

{
  FUN_8026d0b8(*DAT_80571d80,param_1,4);
  DAT_80571d80[1] = DAT_80571d80[1] + 1;
  DAT_80571d84 = DAT_80571d84 + (param_1 + 3U & 0xfffffffc);
  return;
}
