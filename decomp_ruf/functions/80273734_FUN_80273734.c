// ===== 80273734 FUN_80273734 =====

char FUN_80273734(void)

{
  undefined *puVar1;
  int iVar2;
  char cVar3;
  
  FUN_8022c2b0();
  cVar3 = DAT_80571ab0;
  if (DAT_80571ab0 == '\x03') {
    DAT_80571ab0 = 1;
    FUN_8022c2d8();
    iVar2 = FUN_80273ce8();
    if (iVar2 == 0) {
      FUN_8022c2b0();
      if (DAT_805038ec != &DAT_80503920) {
        FUN_80004338(0x80503920,(uint)DAT_805038ec,0x4000);
      }
      DAT_80571ac5 = 0;
      FUN_8022c2d8();
    }
    else {
      FUN_8022c2b0();
      puVar1 = DAT_805038ec;
      FUN_8000443c((int)DAT_805038ec,0,0x4000);
      FUN_80004338((uint)puVar1,0x80570d78,4);
      FUN_80004338((uint)(puVar1 + 0x3ffc),0x80570d80,4);
      *(undefined2 *)(puVar1 + 6) = 8;
      DAT_80571ac5 = 0;
      FUN_8022c2d8();
    }
    cVar3 = '\0';
    DAT_80571ab0 = '\0';
  }
  else {
    FUN_8022c2d8();
  }
  return cVar3;
}
