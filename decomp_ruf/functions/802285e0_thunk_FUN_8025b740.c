// ===== 802285e0 thunk_FUN_8025b740 =====

char * thunk_FUN_8025b740(char *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_8025eb08(-0x7fc71700,-1);
  if (iVar1 < 0) {
    pcVar2 = FUN_8025ae20(FUN_8025b67c,&DAT_8038e900,param_1,param_2);
  }
  else {
    pcVar2 = (char *)0xffffffff;
  }
  return pcVar2;
}
