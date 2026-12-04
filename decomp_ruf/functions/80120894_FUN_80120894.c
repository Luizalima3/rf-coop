// ===== 80120894 FUN_80120894 =====

void FUN_80120894(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 + 0x40;
  iVar1 = 0;
  do {
    if ((*(uint *)(iVar2 + 0x4c) & 8) == 0) {
      if (*(int **)(iVar2 + 4) != (int *)0x0) {
        FUN_802f5fd8(*(int **)(iVar2 + 4),5);
      }
      *(undefined4 *)(iVar2 + 0x4c) = 0;
      FUN_8011e5a0((undefined4 *)(iVar2 + 0x10),0);
    }
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 0x80;
  } while (iVar1 < 0x30);
  return;
}
