// ===== 80251768 FUN_80251768 =====

void FUN_80251768(uint param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = DAT_80576c88;
  if (param_2 != 0) {
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = *(uint *)(DAT_80576c88 + 0x228) | 0xf;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = *(uint *)(DAT_80576c88 + 0x220) & 0xfffffffc;
  }
  bVar1 = false;
  if (param_2 == 0) {
    if ((*(uint *)(DAT_80576c88 + 0x22c) & 7) != 3) goto LAB_802517f0;
  }
  if ((*(uint *)(DAT_80576c88 + 0x22c) >> 6 & 1) == 1) {
    DAT_cc008000._0_1_ = 0x61;
    bVar1 = true;
    DAT_cc008000 = *(uint *)(DAT_80576c88 + 0x22c) & 0xffffffbf;
  }
LAB_802517f0:
  puVar3 = (undefined4 *)(DAT_80576c88 + 0x22c);
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(DAT_80576c88 + 0x230);
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(DAT_80576c88 + 0x234);
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(DAT_80576c88 + 0x238);
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = param_1 >> 5 & 0xffffff | 0x4b000000;
  *(uint *)(DAT_80576c88 + 0x23c) =
       (param_2 & 1) << 0xb | *(uint *)(DAT_80576c88 + 0x23c) & 0xfff7ff | 0x52004000;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(iVar2 + 0x23c);
  if (param_2 != 0) {
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = *(undefined4 *)(iVar2 + 0x228);
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = *(undefined4 *)(iVar2 + 0x220);
  }
  if (bVar1) {
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = *puVar3;
  }
  *(undefined2 *)(iVar2 + 2) = 0;
  return;
}
