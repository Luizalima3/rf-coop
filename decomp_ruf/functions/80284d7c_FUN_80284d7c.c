// ===== 80284d7c FUN_80284d7c =====

void FUN_80284d7c(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  ushort local_28 [4];
  undefined1 local_20;
  
  FUN_80255a0c();
  FUN_8022c2b0();
  DAT_8050f7eb = 0;
  DAT_8050f7ea = 0;
  FUN_8022c2d8();
  FUN_8028fecc(0,0);
  if (DAT_8050f7e8 != '\0') {
    FUN_8022c2b0();
    cVar1 = DAT_8050f7e5;
    FUN_8022c2d8();
    if (cVar1 == '\x04') {
      FUN_8022c2b0();
      cVar1 = DAT_8050f7e4;
      FUN_8022c2d8();
      if (cVar1 == '\x04') goto LAB_80284ec4;
    }
    if (DAT_8050f7e7 != '\0') {
      iVar2 = 0;
      iVar3 = 0;
      do {
        FUN_8022c2b0();
        if ((iVar2 < 0) || (9 < iVar2)) {
          puVar4 = &DAT_8050f5a4 + (iVar2 + -10) * 0x60;
        }
        else {
          puVar4 = &DAT_8050f1e4 + iVar3;
        }
        FUN_8022c2d8();
        if (puVar4[0x59] == '\t') {
          local_20 = 0;
          local_28[0] = 0;
          local_28[1] = 0;
          local_28[2] = 1;
          local_28[3] = 0;
          FUN_80298bec((uint)DAT_8050f80a,puVar4 + 0x40,local_28);
          goto LAB_80284ec4;
        }
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 0x60;
      } while (iVar2 < 0x10);
    }
    if ('\0' < DAT_8050f7e8) {
      DAT_8050f7e8 = DAT_8050f7e8 + -1;
    }
    DAT_8050f848 = 0x32;
  }
LAB_80284ec4:
  FUN_80255a58();
  return;
}
