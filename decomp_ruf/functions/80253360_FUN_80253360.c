// ===== 80253360 FUN_80253360 =====

void FUN_80253360(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  iVar1 = DAT_80576c88;
  if (param_1 == 0) {
    puVar3 = (uint *)(&DAT_8038e658 + param_2 * 4);
    puVar5 = (uint *)(&DAT_8038e680 + param_2 * 4);
  }
  else {
    puVar3 = (uint *)(&DAT_8038e66c + param_2 * 4);
    puVar5 = (uint *)(&DAT_8038e694 + param_2 * 4);
  }
  iVar2 = DAT_80576c88 + param_1 * 4;
  DAT_cc008000._0_1_ = 0x61;
  uVar4 = *puVar3 & 0xffffff | *(uint *)(iVar2 + 0x180) & 0xff000000;
  DAT_cc008000 = uVar4;
  *(uint *)(iVar2 + 0x180) = uVar4;
  DAT_cc008000._0_1_ = 0x61;
  uVar4 = *puVar5 & 0xfffff0 | *(uint *)(iVar2 + 0x1c0) & 0xff00000f;
  DAT_cc008000 = uVar4;
  *(uint *)(iVar2 + 0x1c0) = uVar4;
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}
