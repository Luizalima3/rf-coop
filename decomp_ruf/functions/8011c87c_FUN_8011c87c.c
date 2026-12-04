// ===== 8011c87c FUN_8011c87c =====

uint FUN_8011c87c(char *param_1)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros((int)*param_1);
  return uVar1 >> 5;
}
