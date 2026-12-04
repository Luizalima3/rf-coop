// ===== 8025461c FUN_8025461c =====

void FUN_8025461c(void)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(DAT_80576c88 + 0x54c) * FLOAT_80576d58;
  fVar2 = *(float *)(DAT_80576c88 + 0x558) * *(float *)(DAT_80576c88 + 0x560);
  DAT_cc008000._0_1_ = 0x10;
  DAT_cc008000 = 0x5101a;
  DAT_cc008000 = fVar1;
  DAT_cc008000 = -*(float *)(DAT_80576c88 + 0x550) * FLOAT_80576d58;
  DAT_cc008000 = fVar2 - *(float *)(DAT_80576c88 + 0x554) * *(float *)(DAT_80576c88 + 0x560);
  DAT_cc008000 = FLOAT_80576d5c + *(float *)(DAT_80576c88 + 0x544) + fVar1;
  DAT_cc008000 = FLOAT_80576d5c +
                 *(float *)(DAT_80576c88 + 0x548) +
                 *(float *)(DAT_80576c88 + 0x550) * FLOAT_80576d58;
  DAT_cc008000 = fVar2 + *(float *)(DAT_80576c88 + 0x55c);
  return;
}
