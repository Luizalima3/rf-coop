// ===== 801bf5e8 FUN_801bf5e8 =====

void FUN_801bf5e8(int param_1)

{
  int iVar1;
  
  FUN_800f8f10(*(int **)(param_1 + 0x30),*(int **)(param_1 + 0x2c),1);
  iVar1 = 0;
  do {
    FUN_800f8f10(*(int **)(param_1 + 0x144),*(int **)(param_1 + 0x9c),1);
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 4;
  } while (iVar1 < 2);
  return;
}
