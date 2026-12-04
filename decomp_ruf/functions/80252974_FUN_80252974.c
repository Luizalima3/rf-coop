// ===== 80252974 FUN_80252974 =====

void FUN_80252974(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  iVar1 = DAT_80576c88;
  iVar9 = DAT_80576c88 + param_1 * 4;
  iVar8 = DAT_80576c88 + param_2 * 4;
  uVar2 = *(uint *)(iVar9 + 0x564);
  uVar7 = *(uint *)(iVar8 + 0x108);
  uVar4 = uVar2 & 0x3ff;
  uVar2 = uVar2 >> 10 & 0x3ff;
  *(uint *)(iVar8 + 0x108) = uVar4 | uVar7 & 0xffff0000;
  uVar6 = *(uint *)(iVar8 + 0x128);
  *(uint *)(iVar8 + 0x128) = uVar2 | uVar6 & 0xffff0000;
  uVar3 = *(uint *)(iVar9 + 0x584);
  uVar5 = countLeadingZeros((uVar3 & 3) - 1);
  uVar3 = countLeadingZeros((uVar3 >> 2 & 3) - 1);
  *(uint *)(iVar8 + 0x108) = (uVar5 & 0x20) << 0xb | uVar4 | uVar7 & 0xfffe0000;
  *(uint *)(iVar8 + 0x128) = (uVar3 & 0x20) << 0xb | uVar2 | uVar6 & 0xfffe0000;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(iVar8 + 0x108);
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(iVar8 + 0x128);
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}
