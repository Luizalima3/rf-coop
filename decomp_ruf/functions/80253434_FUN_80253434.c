// ===== 80253434 FUN_80253434 =====

void FUN_80253434(int param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = DAT_80576c88;
  iVar3 = DAT_80576c88 + param_1 * 4;
  DAT_cc008000._0_1_ = 0x61;
  uVar2 = (param_5 & 7) << 4 |
          (param_4 & 7) << 7 |
          (param_3 & 7) << 10 | (param_2 & 7) << 0xd | *(uint *)(iVar3 + 0x1c0) & 0xffff000f;
  DAT_cc008000 = uVar2;
  *(uint *)(iVar3 + 0x1c0) = uVar2;
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}
