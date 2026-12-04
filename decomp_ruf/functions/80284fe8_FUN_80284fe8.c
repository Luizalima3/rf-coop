// ===== 80284fe8 FUN_80284fe8 =====

undefined4 FUN_80284fe8(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  ushort local_28 [4];
  undefined1 local_20;
  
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
      if (puVar4[0x59] == '\b') {
        local_20 = 2;
        local_28[0] = 8;
        local_28[1] = 8;
        local_28[2] = 1;
        local_28[3] = 0;
        FUN_80298bec((uint)DAT_8050f80a,puVar4 + 0x40,local_28);
        return 0xe;
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x60;
    } while (iVar2 < 0x10);
  }
  FUN_80226a70((int *)&DAT_8050f810);
  if (DAT_80571b34 == 0) {
    FUN_8022c2b0();
    DAT_8050f7eb = 0;
    DAT_8050f7ea = 1;
    FUN_8022c2d8();
    FUN_8028fecc(0,1);
  }
  if (DAT_8050f7e9 == '\0') {
    pcVar1 = DAT_8050f100;
  }
  else {
    pcVar1 = DAT_8050f104;
  }
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(1,DAT_8050f7e6);
  }
  FUN_80289ba4();
  return 0;
}
