// ===== 80253860 FUN_80253860 =====

void FUN_80253860(uint param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar3 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + param_1 * 4 + 0x5a4) = param_3;
  iVar4 = iVar3 + ((param_1 - ((int)param_1 >> 0x1f)) * 2 & 0xfffffffc);
  uVar6 = param_3 & 0xfffffeff & ~(8 - ((7 < (param_3 & 0xfffffeff)) + 8));
  if ((int)param_2 < 8) {
    *(uint *)(iVar3 + 0x5e8) = *(uint *)(iVar3 + 0x5e8) | 1 << param_1;
  }
  else {
    param_2 = 0;
    *(uint *)(iVar3 + 0x5e8) = *(uint *)(iVar3 + 0x5e8) & ~(1 << param_1);
  }
  if ((param_1 & 1) == 0) {
    uVar5 = *(uint *)(iVar4 + 0x150);
    uVar6 = uVar6 & 7;
    uVar1 = (param_2 & 7) << 3;
    *(uint *)(iVar4 + 0x150) = uVar1 | uVar6 | uVar5 & 0xffffffc0;
    if (param_4 == 0xff) {
      uVar2 = 7;
    }
    else {
      uVar2 = *(uint *)(&DAT_8038e6a8 + param_4 * 4);
    }
    uVar2 = (uVar2 & 7) << 7;
    *(uint *)(iVar4 + 0x150) = uVar2 | uVar1 | uVar6 | uVar5 & 0xfffffc40;
    iVar3 = 0;
    if ((param_3 != 0xff) && ((param_3 & 0x100) == 0)) {
      iVar3 = 1;
    }
    *(uint *)(iVar4 + 0x150) = iVar3 << 6 | uVar2 | uVar1 | uVar6 | uVar5 & 0xfffffc00;
  }
  else {
    uVar5 = *(uint *)(iVar4 + 0x150);
    uVar6 = (uVar6 & 7) << 0xc;
    uVar1 = (param_2 & 7) << 0xf;
    *(uint *)(iVar4 + 0x150) = uVar1 | uVar6 | uVar5 & 0xfffc0fff;
    if (param_4 == 0xff) {
      uVar2 = 7;
    }
    else {
      uVar2 = *(uint *)(&DAT_8038e6a8 + param_4 * 4);
    }
    uVar2 = (uVar2 & 7) << 0x13;
    *(uint *)(iVar4 + 0x150) = uVar2 | uVar1 | uVar6 | uVar5 & 0xffc40fff;
    iVar3 = 0;
    if ((param_3 != 0xff) && ((param_3 & 0x100) == 0)) {
      iVar3 = 1;
    }
    *(uint *)(iVar4 + 0x150) = iVar3 << 0x12 | uVar2 | uVar1 | uVar6 | uVar5 & 0xffc00fff;
  }
  iVar3 = DAT_80576c88;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(iVar4 + 0x150);
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  *(uint *)(iVar3 + 0x5fc) = *(uint *)(iVar3 + 0x5fc) | 1;
  return;
}
