// ===== 802518a4 FUN_802518a4 =====

void FUN_802518a4(uint param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = DAT_80576c88;
  if (param_2 != 0) {
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = *(uint *)(DAT_80576c88 + 0x228) | 0xf;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = *(uint *)(DAT_80576c88 + 0x220) & 0xfffffffc;
  }
  bVar1 = false;
  uVar3 = *(uint *)(DAT_80576c88 + 0x22c);
  if ((*(char *)(DAT_80576c88 + 0x250) != '\0') && ((uVar3 & 7) != 3)) {
    bVar1 = true;
    uVar3 = uVar3 & 0xfffffff8 | 3;
  }
  if (((param_2 != 0) || ((uVar3 & 7) == 3)) && ((uVar3 >> 6 & 1) == 1)) {
    bVar1 = true;
    uVar3 = uVar3 & 0xffffffbf;
  }
  if (bVar1) {
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = uVar3;
  }
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(DAT_80576c88 + 0x240);
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(DAT_80576c88 + 0x244);
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(DAT_80576c88 + 0x248);
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = param_1 >> 5 & 0xffffff | 0x4b000000;
  *(uint *)(DAT_80576c88 + 0x24c) =
       (param_2 & 1) << 0xb | *(uint *)(DAT_80576c88 + 0x24c) & 0xffb7ff | 0x52000000;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(iVar2 + 0x24c);
  if (param_2 != 0) {
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = *(undefined4 *)(iVar2 + 0x228);
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = *(undefined4 *)(iVar2 + 0x220);
  }
  if (bVar1) {
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = *(undefined4 *)(iVar2 + 0x22c);
  }
  *(undefined2 *)(iVar2 + 2) = 0;
  return;
}
