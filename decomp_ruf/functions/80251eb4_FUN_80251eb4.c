// ===== 80251eb4 FUN_80251eb4 =====

void FUN_80251eb4(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                 uint param_7)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = DAT_80576c88;
  if (param_7 == 0) {
    param_6 = 0;
  }
  uVar2 = (param_5 & 0xf0) << 7 |
          (param_5 & 0xf) << 2 |
          (-param_7 | param_7) >> 0x15 & 0x400 |
          (2 - param_7 | param_7 - 2) >> 0x16 & 0x200 |
          (param_6 & 3) << 7 | (param_3 & 1) << 6 | param_4 & 1 | (param_2 & 1) << 1;
  *(uint *)(DAT_80576c88 + (param_1 & 3) * 4 + 0xb8) = uVar2;
  *(uint *)(iVar1 + 0x5fc) = *(uint *)(iVar1 + 0x5fc) | 0x1000 << (param_1 & 3);
  if (param_1 == 4) {
    *(uint *)(iVar1 + 0xc0) = uVar2;
    *(uint *)(iVar1 + 0x5fc) = *(uint *)(iVar1 + 0x5fc) | 0x5000;
    return;
  }
  if (param_1 == 5) {
    *(uint *)(iVar1 + 0xc4) = uVar2;
    *(uint *)(iVar1 + 0x5fc) = *(uint *)(iVar1 + 0x5fc) | 0xa000;
    return;
  }
  return;
}
