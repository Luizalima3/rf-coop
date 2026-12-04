// ===== 8019ad04 FUN_8019ad04 =====

void FUN_8019ad04(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    *(undefined4 *)(param_1 + 0x540) = 0;
    if (*(int *)(param_1 + 0x58c) != -1) {
      FUN_8004bc54(*(int *)(param_1 + 0x58c));
      *(undefined4 *)(param_1 + 0x58c) = 0xffffffff;
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 0x94;
  } while (iVar1 < 8);
  return;
}
