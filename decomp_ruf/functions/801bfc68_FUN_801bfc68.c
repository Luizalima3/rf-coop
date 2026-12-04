// ===== 801bfc68 FUN_801bfc68 =====

void FUN_801bfc68(uint *param_1)

{
  DAT_805710e8 = *param_1;
  FUN_8004e22c((-DAT_805710e8 | DAT_805710e8) >> 0x1f);
  DAT_805710ec = param_1[1];
  FUN_8003d790((byte)((byte)(-DAT_805710ec >> 0x18) | (byte)(DAT_805710ec >> 0x18)) >> 7);
  DAT_803d278c = (float)param_1[5];
  DAT_803d2788 = (float)param_1[4];
  DAT_803d2784 = (float)param_1[3];
  DAT_803d2780 = (float)param_1[2];
  FUN_8003d7fc((double)DAT_803d2780,(double)DAT_803d2784,(double)DAT_803d2788,(double)DAT_803d278c);
  DAT_803d279c = (float)param_1[9];
  DAT_803d2798 = (float)param_1[8];
  DAT_803d2794 = (float)param_1[7];
  DAT_803d2790 = (float)param_1[6];
  FUN_8003d818((double)DAT_803d2790,(double)DAT_803d2794,(double)DAT_803d2798,(double)DAT_803d279c);
  DAT_803d27a0 = param_1[10];
  DAT_803d27a4 = param_1[0xb];
  DAT_803d27a8 = param_1[0xc];
  DAT_803d27ac = param_1[0xd];
  FUN_8004a4fc((float *)&DAT_803d27a0);
  return;
}
