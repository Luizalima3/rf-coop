// ===== 8015253c FUN_8015253c =====

void FUN_8015253c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 + 0x16a0;
  iVar1 = 0;
  do {
    FUN_801531a0(iVar2,0);
    iVar1 = iVar1 + 1;
    *(undefined1 *)(iVar2 + 0x3c) = 0;
    iVar2 = iVar2 + 0x1f0;
  } while (iVar1 < 2);
  return;
}
