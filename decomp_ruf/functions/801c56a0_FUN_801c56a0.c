// ===== 801c56a0 FUN_801c56a0 =====

void FUN_801c56a0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 + 8;
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + 0x50) != 0) {
      FUN_80070068(iVar2);
    }
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 0xe4;
    param_1 = param_1 + 0xe4;
  } while (iVar1 < 2);
  return;
}
