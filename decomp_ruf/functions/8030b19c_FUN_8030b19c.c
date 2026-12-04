// ===== 8030b19c FUN_8030b19c =====

void FUN_8030b19c(int *param_1)

{
  int iVar1;
  
  FUN_8022c2b0();
  *(undefined1 *)(param_1 + 10) = 0;
  while ((iVar1 = FUN_8030af24(param_1), iVar1 == 0 && (*(char *)(param_1 + 10) == '\0'))) {
    FUN_8022ffe4(param_1 + 0xb);
  }
  FUN_8022c2d8();
  return;
}
