// ===== 8025b83c FUN_8025b83c =====

void FUN_8025b83c(int param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  int local_28 [7];
  
  local_28[1] = 0xffffffff;
  local_28[2] = 0;
  local_28[0] = param_1;
  pcVar1 = FUN_8025ae20(FUN_8025b6d4,local_28,param_2,param_3);
  if (param_1 != 0) {
    if (pcVar1 == (char *)0xffffffff) {
      *(undefined1 *)(param_1 + -2) = 0;
    }
    else {
      pcVar1[param_1] = '\0';
    }
  }
  return;
}
