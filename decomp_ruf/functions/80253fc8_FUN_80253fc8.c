// ===== 80253fc8 FUN_80253fc8 =====

void FUN_80253fc8(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = DAT_80576c88;
  uVar3 = *(uint *)(DAT_80576c88 + 0x22c);
  uVar2 = (param_2 & 7) << 3 | *(uint *)(&DAT_8038e6d0 + param_1 * 4) & 7 | uVar3 & 0xffffffc0;
  *(uint *)(DAT_80576c88 + 0x22c) = uVar2;
  if (uVar3 != uVar2) {
    DAT_cc008000._0_1_ = 0x61;
    uVar2 = countLeadingZeros(param_1 + -2);
    DAT_cc008000 = *(undefined4 *)(iVar1 + 0x22c);
    *(uint *)(iVar1 + 0x254) = (uVar2 & 0x20) << 4 | *(uint *)(iVar1 + 0x254) & 0xfffffdff;
    *(uint *)(iVar1 + 0x5fc) = *(uint *)(iVar1 + 0x5fc) | 4;
  }
  if (*(int *)(&DAT_8038e6d0 + param_1 * 4) == 4) {
    *(uint *)(iVar1 + 0x224) =
         (param_1 + -4) * 0x200 & 0x600U | *(uint *)(iVar1 + 0x224) & 0xfff9ff | 0x42000000;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = *(undefined4 *)(iVar1 + 0x224);
  }
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}
