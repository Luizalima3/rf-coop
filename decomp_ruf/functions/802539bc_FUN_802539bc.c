// ===== 802539bc FUN_802539bc =====

void FUN_802539bc(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x254) =
       (param_1 + -1) * 0x400 & 0x3c00U | *(uint *)(DAT_80576c88 + 0x254) & 0xffffc3ff;
  *(uint *)(iVar1 + 0x5fc) = *(uint *)(iVar1 + 0x5fc) | 4;
  return;
}
