// ===== 80138d6c FUN_80138d6c =====

void FUN_80138d6c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_801399f8();
  FUN_8011a00c((int *)(param_1 + 0x44));
  FUN_801911f4((undefined4 *)(param_1 + 0x5c4));
  puVar2 = (undefined4 *)(param_1 + 0x488);
  iVar1 = 0;
  do {
    FUN_80139e74(puVar2);
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x15;
  } while (iVar1 < 3);
  FUN_800f8f10(*(int **)(param_1 + 0x798),*(int **)(param_1 + 0x794),1);
  return;
}
