// ===== 801a2a44 FUN_801a2a44 =====

void FUN_801a2a44(int param_1)

{
  DAT_803710e8 = *(float *)(param_1 + 0xd54) * FLOAT_80575908 * *(float *)(param_1 + 0xd58);
  DAT_8037110c = *(float *)(param_1 + 0xd54) * FLOAT_80575908 * *(float *)(param_1 + 0xd5c);
  DAT_80371130 = *(float *)(param_1 + 0xd54) * FLOAT_80575908 * *(float *)(param_1 + 0xd60);
  DAT_80371154 = *(float *)(param_1 + 0xd54) * FLOAT_80575908 * *(float *)(param_1 + 0xd64);
  *(float *)(param_1 + 0xf64) =
       *(float *)(param_1 + 0xd54) * FLOAT_80575908 * *(float *)(param_1 + 0xd68);
  return;
}
