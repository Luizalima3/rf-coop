// ===== 80120760 FUN_80120760 =====

void FUN_80120760(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x40;
  iVar2 = 0;
  do {
    if (*(int **)(iVar3 + 4) != (int *)0x0) {
      FUN_802f5fd8(*(int **)(iVar3 + 4),5);
    }
    if (*(int *)(iVar3 + 4) != 0) {
      FUN_802f61c0(*(int *)(iVar3 + 4),0,0);
    }
    iVar1 = FUN_8011e538((int *)(iVar3 + 0x10));
    if (iVar1 != 6) {
      *(undefined4 *)(iVar3 + 0x4c) = 0;
      FUN_8011e5a0((undefined4 *)(iVar3 + 0x10),0);
    }
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 0x80;
  } while (iVar2 < 0x30);
  return;
}
