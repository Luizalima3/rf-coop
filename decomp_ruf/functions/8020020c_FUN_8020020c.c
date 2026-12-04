// ===== 8020020c FUN_8020020c =====

void FUN_8020020c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x6c);
  if (iVar1 == 1) {
    FUN_8020037c(param_1);
    return;
  }
  if (iVar1 < 1) {
    return;
  }
  if (iVar1 < 3) {
    FUN_80200464(param_1);
    return;
  }
  return;
}
