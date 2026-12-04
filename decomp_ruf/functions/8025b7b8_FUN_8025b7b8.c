// ===== 8025b7b8 FUN_8025b7b8 =====

void FUN_8025b7b8(int param_1,char *param_2,char *param_3,char *param_4)

{
  char *pcVar1;
  int local_28;
  char *local_24;
  undefined4 local_20;
  
  local_20 = 0;
  local_28 = param_1;
  local_24 = param_2;
  pcVar1 = FUN_8025ae20(FUN_8025b6d4,&local_28,param_3,param_4);
  if (param_1 != 0) {
    if (pcVar1 < param_2) {
      pcVar1[param_1] = '\0';
    }
    else if (param_2 != (char *)0x0) {
      param_2[param_1 + -1] = '\0';
    }
  }
  return;
}
