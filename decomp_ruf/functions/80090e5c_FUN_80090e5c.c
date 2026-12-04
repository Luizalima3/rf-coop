// ===== 80090e5c FUN_80090e5c =====

void FUN_80090e5c(int param_1,int param_2)

{
  FUN_80090d90(param_1);
  *(int *)(param_1 + 0xbf4) = param_2;
  if (param_2 != 0x19) {
    FUN_8009183c();
  }
  return;
}
