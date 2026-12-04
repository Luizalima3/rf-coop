// ===== 80284edc FUN_80284edc =====

undefined4 FUN_80284edc(void)

{
  undefined1 uVar1;
  char cVar4;
  undefined4 uVar2;
  int iVar3;
  uint uVar5;
  uint *puVar6;
  
  cVar4 = FUN_80273734();
  if ((int)(1U - (int)cVar4 | (int)cVar4 - 1U) < 0) {
    FUN_8000443c(-0x7faf07af,0,700);
    FUN_8022c2b0();
    uVar1 = DAT_8050f112;
    FUN_8022c2d8();
    DAT_8050f850 = uVar1;
    uVar5 = 0;
    for (puVar6 = DAT_8050f164; puVar6 != (uint *)0x0; puVar6 = (uint *)puVar6[2]) {
      iVar3 = (uVar5 & 0xff) * 0x46;
      FUN_80004338((uint)(&DAT_8050f851 + iVar3),*puVar6 + 0x40,6);
      FUN_80004338((uint)(&DAT_8050f857 + iVar3),*puVar6,0x40);
      uVar5 = uVar5 + 1;
    }
    FUN_80289ba4();
    iVar3 = FUN_80275290(&DAT_8050f850);
    uVar2 = 0x16;
    if (iVar3 != 0) {
      uVar2 = 0x19;
    }
  }
  else {
    uVar2 = 0x16;
  }
  return uVar2;
}
