// ===== 8020b3c4 FUN_8020b3c4 =====

void FUN_8020b3c4(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_80571400;
  if (param_1 == DAT_80571400) {
    DAT_80571400 = *(int *)(param_1 + 0x3c);
  }
  else {
    while (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x3c) == param_1) {
        *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
        break;
      }
      iVar1 = *(int *)(iVar1 + 0x3c);
    }
  }
  *(int *)(param_1 + 0x3c) = DAT_80571404;
  DAT_80571404 = param_1;
  return;
}
