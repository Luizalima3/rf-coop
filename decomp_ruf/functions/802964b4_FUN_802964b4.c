// ===== 802964b4 FUN_802964b4 =====

void FUN_802964b4(char *param_1)

{
  code *pcVar1;
  
  pcVar1 = DAT_8053df00;
  FUN_8028d290((int *)&DAT_8053dee8);
  DAT_8053df00 = (code *)0x0;
  if (pcVar1 != (code *)0x0) {
    if (*param_1 == '\0') {
      (*pcVar1)(param_1 + 1);
    }
    else {
      (*pcVar1)(0);
    }
  }
  return;
}
