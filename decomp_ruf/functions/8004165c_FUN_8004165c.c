// ===== 8004165c FUN_8004165c =====

void FUN_8004165c(void)

{
  int iVar1;
  char cVar2;
  
  iVar1 = FUN_8004180c();
  if ((iVar1 == 0) || (cVar2 = thunk_FUN_80047138(), cVar2 == '\x04')) {
    DAT_8034f808 = 6;
  }
  return;
}
