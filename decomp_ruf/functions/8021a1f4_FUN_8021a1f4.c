// ===== 8021a1f4 FUN_8021a1f4 =====

void FUN_8021a1f4(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_1 + param_2 * 4;
  if (*(int *)(iVar1 + 0x58) == 0) {
    return;
  }
  if (*(char *)(param_1 + param_2 + 2) != '\0') {
    return;
  }
  if (*(int *)(iVar1 + 0x14) == -1) {
    return;
  }
  while (*(int *)(iVar1 + 0x14) <= param_3) {
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  }
  if (*(int *)(iVar1 + 0x14) < **(int **)(iVar1 + 0x58)) {
    return;
  }
  *(undefined1 *)(param_1 + param_2 + 2) = 1;
  return;
}
