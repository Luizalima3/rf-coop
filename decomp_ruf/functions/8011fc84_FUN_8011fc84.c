// ===== 8011fc84 FUN_8011fc84 =====

void FUN_8011fc84(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x40;
  puVar2 = (undefined4 *)(param_1 + 0x50);
  iVar1 = 0;
  do {
    if (*(int **)(iVar3 + 4) != (int *)0x0) {
      FUN_802f5fd8(*(int **)(iVar3 + 4),1);
    }
    FUN_8011e3f0(puVar2);
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x20;
    iVar3 = iVar3 + 0x80;
  } while (iVar1 < 0x30);
  return;
}
