// ===== 8030b3c8 FUN_8030b3c8 =====

undefined4 FUN_8030b3c8(int param_1)

{
  int *piVar1;
  
  while( true ) {
    if (*(char *)(param_1 + 0x31c) != '\0') {
      return 0;
    }
    piVar1 = (int *)FUN_8030abd4();
    FUN_8030b19c(piVar1);
    if (*(char *)(param_1 + 0x31c) != '\0') break;
    piVar1 = (int *)FUN_8030abd4();
    FUN_8030b030(piVar1);
  }
  return 0;
}
