// ===== 80251e90 FUN_80251e90 =====

void FUN_80251e90(uint param_1)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x254) =
       (param_1 & 7) << 4 | *(uint *)(DAT_80576c88 + 0x254) & 0xffffff8f;
  *(uint *)(iVar1 + 0x5fc) = *(uint *)(iVar1 + 0x5fc) | 0x1000004;
  return;
}
