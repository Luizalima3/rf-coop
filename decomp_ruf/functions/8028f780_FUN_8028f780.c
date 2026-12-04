// ===== 8028f780 FUN_8028f780 =====

void FUN_8028f780(char *param_1)

{
  undefined1 auStack_18 [6];
  undefined1 local_12;
  char local_11;
  
  if (*param_1 == '\0') {
    FUN_8028d2a4(auStack_18,param_1 + 3);
    local_12 = 1;
    local_11 = param_1[2];
    (*DAT_8053d644)(7,auStack_18);
  }
  return;
}
