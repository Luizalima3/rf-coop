// ===== 8019a22c FUN_8019a22c =====

void FUN_8019a22c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 + 0xe0;
  iVar1 = 0;
  do {
    FUN_8005250c(iVar2);
    iVar1 = iVar1 + 1;
    *(undefined4 *)(param_1 + 0x108) = 1;
    iVar2 = iVar2 + 0x94;
    param_1 = param_1 + 0x94;
  } while (iVar1 < 5);
  return;
}
