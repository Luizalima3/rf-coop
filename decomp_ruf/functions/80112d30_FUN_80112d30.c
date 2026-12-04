// ===== 80112d30 FUN_80112d30 =====

undefined4 FUN_80112d30(int *param_1)

{
  int iVar1;
  
  if (param_1[0x10] == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *param_1;
  }
  if (iVar1 == 4) {
    return 1;
  }
  return 0;
}
