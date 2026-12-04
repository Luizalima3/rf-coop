// ===== 8011d1ac FUN_8011d1ac =====

char * FUN_8011d1ac(int param_1,int param_2)

{
  char *pcVar1;
  uint uVar2;
  
  if (param_2 < 0x20) {
    pcVar1 = (char *)(param_1 + param_2 * 0x38 + 0x13c);
    uVar2 = FUN_8011c87c(pcVar1);
    if (uVar2 != 0) {
      pcVar1 = (char *)0x0;
    }
  }
  else {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}
