// ===== 8004b8b0 FUN_8004b8b0 =====

void FUN_8004b8b0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  puVar1 = (undefined4 *)FUN_80040cd8(1,0xe00000,0x4e4f5320,s_TextureHeap_8034f928);
  DAT_803c62c8 = FUN_8003acb0(puVar1,0xe00000,s_TextureHeap_8034f928);
  DAT_803c62cc = FUN_8003afb4((int)DAT_803c62c8,0x20000,0x4e4f5320,s_TextureList_8034f934);
  iVar3 = 0;
  iVar5 = 0x400;
  do {
    iVar2 = DAT_803c62cc;
    *(undefined4 *)(iVar3 + DAT_803c62cc) = 0;
    *(undefined4 *)(iVar2 + iVar3 + 4) = 0;
    iVar2 = DAT_803c62cc + iVar3;
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    iVar2 = DAT_803c62cc + iVar3;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    iVar2 = DAT_803c62cc + iVar3;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    iVar2 = DAT_803c62cc + iVar3;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0;
    iVar2 = DAT_803c62cc + iVar3;
    *(undefined4 *)(iVar2 + 0x28) = 0;
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    iVar2 = DAT_803c62cc + iVar3;
    *(undefined4 *)(iVar2 + 0x30) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    iVar2 = DAT_803c62cc + iVar3;
    iVar4 = iVar3 + 0x40;
    *(undefined4 *)(iVar2 + 0x38) = 0;
    *(undefined4 *)(iVar2 + 0x3c) = 0;
    iVar2 = DAT_803c62cc;
    *(undefined4 *)(iVar4 + DAT_803c62cc) = 0;
    *(undefined4 *)(iVar2 + iVar4 + 4) = 0;
    iVar2 = DAT_803c62cc + iVar4;
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    iVar2 = DAT_803c62cc + iVar4;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    iVar2 = DAT_803c62cc + iVar4;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    iVar2 = DAT_803c62cc + iVar4;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0;
    iVar2 = DAT_803c62cc + iVar4;
    *(undefined4 *)(iVar2 + 0x28) = 0;
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    iVar2 = DAT_803c62cc + iVar4;
    *(undefined4 *)(iVar2 + 0x30) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    iVar4 = DAT_803c62cc + iVar4;
    iVar3 = iVar3 + 0x80;
    *(undefined4 *)(iVar4 + 0x38) = 0;
    *(undefined4 *)(iVar4 + 0x3c) = 0;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  DAT_803c62d0 = 0;
  DAT_803c62d4 = 0;
  DAT_803c62d8 = 0;
  DAT_803c62dc = 0;
  DAT_803c62e0 = 0;
  DAT_803c62e4 = 0;
  DAT_803c62e8 = 0;
  return;
}
