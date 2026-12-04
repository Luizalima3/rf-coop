// ===== 8030199c FUN_8030199c =====

void FUN_8030199c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_802550d4(param_2);
  iVar2 = iVar1;
  if (*(char *)(param_2 + iVar1 + -1) != '/') {
    *(undefined1 *)(param_1 + iVar1 + 8) = 0x2f;
    iVar2 = iVar1 + 1;
  }
  *(undefined1 *)(param_1 + iVar2 + 8) = 0;
  FUN_8025bdf4(param_1 + 8,param_2,iVar1);
  return;
}
