// ===== 80294184 FUN_80294184 =====

void FUN_80294184(uint param_1,undefined2 param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (((((DAT_8053daa5 == '\0') || (DAT_8053d98c != param_1)) &&
       ((uVar1 = 1, DAT_8053dbc1 == '\0' || (DAT_8053daa8 != param_1)))) &&
      ((uVar1 = 2, DAT_8053dcdd == '\0' || (DAT_8053dbc4 != param_1)))) &&
     ((uVar1 = 3, DAT_8053ddf9 == '\0' || (DAT_8053dce0 != param_1)))) {
    uVar1 = 4;
  }
  if (uVar1 < 4) {
    (&DAT_8053d992)[uVar1 * 0x8e] = param_2;
    return;
  }
  return;
}
