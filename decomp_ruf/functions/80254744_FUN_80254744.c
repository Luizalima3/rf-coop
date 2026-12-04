// ===== 80254744 FUN_80254744 =====

void FUN_80254744(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x148) =
       (param_1 + 0x156) * 0x1000 & 0x7ff000U |
       param_2 + 0x156U & 0x7ff | *(uint *)(DAT_80576c88 + 0x148) & 0xff800800;
  *(uint *)(iVar1 + 0x14c) =
       (param_1 + 0x156 + param_3 + -1) * 0x1000 & 0x7ff000U |
       (param_2 + 0x156U + param_4) - 1 & 0x7ff | *(uint *)(iVar1 + 0x14c) & 0xff800800;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(iVar1 + 0x148);
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(iVar1 + 0x14c);
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}
