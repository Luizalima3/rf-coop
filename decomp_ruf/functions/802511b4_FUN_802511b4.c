// ===== 802511b4 FUN_802511b4 =====

void FUN_802511b4(uint param_1)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x23c) =
       (param_1 & 3) << 0xc | *(uint *)(DAT_80576c88 + 0x23c) & 0xffffcfff;
  *(uint *)(iVar1 + 0x24c) = *(uint *)(iVar1 + 0x24c) & 0xffffcfff;
  return;
}
