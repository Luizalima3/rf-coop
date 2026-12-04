// ===== 801e8614 FUN_801e8614 =====

void FUN_801e8614(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + 0x9dc) != -1) {
      FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0x9dc));
      *(undefined4 *)(param_1 + 0x9dc) = 0xffffffff;
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 4;
  } while (iVar1 < 0x14);
  return;
}
