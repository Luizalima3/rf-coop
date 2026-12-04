// ===== 80123e58 FUN_80123e58 =====

void FUN_80123e58(int param_1)

{
  int iVar1;
  
  FUN_800f8f10(*(int **)(param_1 + 0x14),*(int **)(param_1 + 0xc),1);
  iVar1 = 0;
  do {
    FUN_800f8f10(*(int **)(param_1 + 0x7c),*(int **)(param_1 + 0x78),1);
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 0x58;
  } while (iVar1 < 10);
  return;
}
