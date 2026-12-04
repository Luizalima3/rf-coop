// ===== 8024d978 FUN_8024d978 =====

void FUN_8024d978(void)

{
  undefined4 *puVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  
  bVar3 = 0;
  iVar5 = 2;
  iVar2 = DAT_80576c88;
  do {
    *(uint *)(iVar2 + 0x1c) = *(uint *)(iVar2 + 0x1c) | 0x40000000;
    *(uint *)(iVar2 + 0x3c) = *(uint *)(iVar2 + 0x3c) | 0x80000000;
    DAT_cc008000._0_1_ = 8;
    DAT_cc008000._0_1_ = bVar3 | 0x80;
    DAT_cc008000 = *(undefined4 *)(iVar2 + 0x3c);
    *(uint *)(iVar2 + 0x20) = *(uint *)(iVar2 + 0x20) | 0x40000000;
    *(uint *)(iVar2 + 0x40) = *(uint *)(iVar2 + 0x40) | 0x80000000;
    DAT_cc008000._0_1_ = 8;
    DAT_cc008000._0_1_ = bVar3 + 1 | 0x80;
    bVar4 = bVar3 + 3;
    DAT_cc008000 = *(undefined4 *)(iVar2 + 0x40);
    *(uint *)(iVar2 + 0x24) = *(uint *)(iVar2 + 0x24) | 0x40000000;
    *(uint *)(iVar2 + 0x44) = *(uint *)(iVar2 + 0x44) | 0x80000000;
    DAT_cc008000._0_1_ = 8;
    DAT_cc008000._0_1_ = bVar3 + 2 | 0x80;
    bVar3 = bVar3 + 4;
    DAT_cc008000 = *(undefined4 *)(iVar2 + 0x44);
    *(uint *)(iVar2 + 0x28) = *(uint *)(iVar2 + 0x28) | 0x40000000;
    *(uint *)(iVar2 + 0x48) = *(uint *)(iVar2 + 0x48) | 0x80000000;
    DAT_cc008000._0_1_ = 8;
    DAT_cc008000._0_1_ = bVar4 | 0x80;
    puVar1 = (undefined4 *)(iVar2 + 0x48);
    iVar2 = iVar2 + 0x10;
    DAT_cc008000 = *puVar1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  DAT_cc008000._0_1_ = 0x10;
  DAT_cc008000 = 0x1000;
  DAT_cc008000 = 0x3f;
  DAT_cc008000._0_1_ = 0x10;
  DAT_cc008000 = 0x1012;
  DAT_cc008000 = 1;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = 0x5800000f;
  return;
}
