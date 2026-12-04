// ===== 8030f140 FUN_8030f140 =====

void FUN_8030f140(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int **)(iVar1 + 0x234) == param_1)) {
    *(undefined4 *)(iVar1 + 0x234) = 0;
  }
  if (*param_1 == 0) {
    return;
  }
  *param_1 = 0;
  return;
}
