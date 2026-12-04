// ===== 80251754 FUN_80251754 =====

void FUN_80251754(uint param_1)

{
  *(uint *)(DAT_80576c88 + 0x23c) =
       (param_1 & 3) << 7 | *(uint *)(DAT_80576c88 + 0x23c) & 0xfffffe7f;
  return;
}
