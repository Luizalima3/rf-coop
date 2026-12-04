// ===== 800f8060 FUN_800f8060 =====

undefined4 FUN_800f8060(int param_1,uint param_2,char *param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  
  if (param_3 == (char *)0x0) {
    uVar1 = 1;
  }
  else if (*param_3 == '\0') {
    uVar1 = 0;
  }
  else {
    pcVar2 = (char *)FUN_800f7fec(param_1,param_2);
    while( true ) {
      if (*pcVar2 != *param_3) break;
      if (*param_3 == '\0') {
        return 1;
      }
      if (*pcVar2 == '\0') {
        return 0;
      }
      pcVar2 = pcVar2 + 1;
      param_3 = param_3 + 1;
    }
    uVar1 = 0;
  }
  return uVar1;
}
