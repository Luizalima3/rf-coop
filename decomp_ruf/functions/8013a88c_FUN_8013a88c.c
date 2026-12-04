// ===== 8013a88c FUN_8013a88c =====

void FUN_8013a88c(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_800f8f10(*(int **)(param_1 + 0x5ec),*(int **)(param_1 + 0x180),1);
  iVar1 = 0;
  iVar2 = param_1;
  do {
    if (*(int *)(iVar2 + 0x44) != 0) {
      FUN_8013b6f8();
    }
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 4;
  } while (iVar1 < 4);
  iVar2 = 0;
  do {
    FUN_8013aff0();
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  FUN_8011a00c((int *)(param_1 + 0x198));
  return;
}
