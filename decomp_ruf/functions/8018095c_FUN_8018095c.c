// ===== 8018095c FUN_8018095c =====

undefined4 FUN_8018095c(int param_1)

{
  if ((*(int *)(param_1 + 0x100) < *(int *)(param_1 + 0x140)) ||
     (*(int *)(param_1 + 0x144) < *(int *)(param_1 + 0x100))) {
    return 1;
  }
  return 0;
}
