// ===== 80253720 FUN_80253720 =====

void FUN_80253720(int param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = DAT_80576c88;
  iVar1 = param_1 * 8;
  iVar4 = DAT_80576c88 + 0x200;
  iVar2 = (param_1 * 2 + 1) * 4;
  *(uint *)(iVar4 + iVar1) =
       (param_3 & 3) << 2 | param_2 & 3 | *(uint *)(iVar4 + iVar1) & 0xfffffff0;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(iVar4 + iVar1);
  *(uint *)(iVar4 + iVar2) =
       (param_5 & 3) << 2 | param_4 & 3 | *(uint *)(iVar4 + iVar2) & 0xfffffff0;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(iVar4 + iVar2);
  *(undefined2 *)(iVar3 + 2) = 0;
  return;
}
