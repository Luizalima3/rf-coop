// ===== 8030b270 FUN_8030b270 =====

int FUN_8030b270(int param_1,int param_2)

{
  undefined *puVar1;
  
  if (param_1 != 0) {
    if (*(char *)(param_1 + 0x31d) != '\0') {
      *(undefined1 *)(param_1 + 0x31c) = 1;
      puVar1 = FUN_8030abd4();
      FUN_8030b20c((int)puVar1);
      FUN_8022fa78(param_1,(undefined4 *)0x0);
      *(undefined1 *)(param_1 + 0x31d) = 0;
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
