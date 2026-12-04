// ===== 801206f4 FUN_801206f4 =====

void FUN_801206f4(int param_1,int param_2)

{
  int iVar1;
  
  if (-1 < param_2) {
    iVar1 = param_1 + param_2 * 0x80;
    if (*(int *)(iVar1 + 0x44) != 0) {
      FUN_8011e5a0((undefined4 *)(iVar1 + 0x50),5);
    }
    if (*(int **)(iVar1 + 0x48) != (int *)0x0) {
      FUN_802f5fd8(*(int **)(iVar1 + 0x48),3);
    }
    *(undefined4 *)(iVar1 + 0x8c) = 0;
  }
  return;
}
