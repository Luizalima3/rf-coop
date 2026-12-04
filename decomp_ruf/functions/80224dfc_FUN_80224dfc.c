// ===== 80224dfc FUN_80224dfc =====

void FUN_80224dfc(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + 0x1a4) != -1) {
      FUN_8004bc54(*(int *)(param_1 + 0x1a4));
      *(undefined4 *)(param_1 + 0x1a4) = 0xffffffff;
    }
    iVar1 = iVar1 + 1;
    *(undefined4 *)(param_1 + 0x158) = 0;
    param_1 = param_1 + 0x90;
  } while (iVar1 < 4);
  return;
}
