// ===== 80278eac thunk_FUN_80287094 =====

undefined4 thunk_FUN_80287094(void)

{
  undefined4 uVar1;
  
  FUN_80289ba4();
  uVar1 = 0;
  FUN_8022c2b0();
  if (DAT_8050f808 == '\x03') {
    if (DAT_8050f7e8 != '\0') {
      if (DAT_8050f10c == '\x03') {
        FUN_8028ffa8();
      }
      DAT_8050f7e8 = '\0';
    }
    uVar1 = 1;
  }
  FUN_8022c2d8();
  return uVar1;
}
