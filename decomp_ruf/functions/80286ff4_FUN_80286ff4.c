// ===== 80286ff4 FUN_80286ff4 =====

undefined4 FUN_80286ff4(void)

{
  undefined4 uVar1;
  
  FUN_80289ba4();
  DAT_80571b34 = 1;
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
