// ===== 80213858 FUN_80213858 =====

void FUN_80213858(char *param_1)

{
  char *pcVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x58) != 0) {
    pcVar1 = param_1;
    for (iVar2 = 1; iVar2 < **(int **)(param_1 + 0x4ec); iVar2 = iVar2 + 1) {
      if (**(char **)(pcVar1 + 100) != '\0') {
        FUN_802199f8((int)*(char **)(pcVar1 + 100));
      }
      pcVar1 = pcVar1 + 4;
    }
    FUN_80213bb8(param_1);
  }
  return;
}
