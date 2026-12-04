// ===== 800f8664 FUN_800f8664 =====

undefined4 FUN_800f8664(char *param_1,char *param_2)

{
  if ((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) {
    return 0;
  }
  while( true ) {
    if (*param_1 != *param_2) {
      return 0;
    }
    if (*param_1 == '\0') break;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  return 1;
}
