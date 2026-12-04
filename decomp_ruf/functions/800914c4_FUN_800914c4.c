// ===== 800914c4 FUN_800914c4 =====

void FUN_800914c4(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int **)(param_1 + 0xbf8) != (int *)0x0) {
      FUN_800901e8(*(int **)(param_1 + 0xbf8));
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 4;
  } while (iVar1 < 0x14);
  return;
}
