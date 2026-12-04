// ===== 80254548 FUN_80254548 =====

void FUN_80254548(uint param_1)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x80) = param_1 & 0x3f | *(uint *)(DAT_80576c88 + 0x80) & 0xffffffc0;
  *(uint *)(iVar1 + 0x5fc) = *(uint *)(iVar1 + 0x5fc) | 0x4000000;
  return;
}
