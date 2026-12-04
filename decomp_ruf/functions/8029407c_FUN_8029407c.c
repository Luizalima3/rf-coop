// ===== 8029407c FUN_8029407c =====

char FUN_8029407c(void)

{
  char cVar1;
  
  cVar1 = DAT_8053daa5 != '\0';
  if (DAT_8053dbc1 != '\0') {
    cVar1 = cVar1 + '\x01';
  }
  if (DAT_8053dcdd != '\0') {
    cVar1 = cVar1 + '\x01';
  }
  if (DAT_8053ddf9 == '\0') {
    return cVar1;
  }
  return cVar1 + '\x01';
}
