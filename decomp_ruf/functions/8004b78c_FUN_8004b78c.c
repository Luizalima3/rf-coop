// ===== 8004b78c FUN_8004b78c =====

void FUN_8004b78c(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x14) = param_3;
  *(undefined4 *)(param_1 + 0x18) = param_4;
  param_1[0x1c] = '\0';
  param_1[0x1d] = '\0';
  param_1[0x1e] = '\0';
  param_1[0x1f] = '\0';
  FUN_80042618(param_1,param_2);
  return;
}
