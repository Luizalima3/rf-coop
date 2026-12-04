// ===== 8030c94c FUN_8030c94c =====

void FUN_8030c94c(int param_1,int param_2,undefined2 *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 + param_2 * 0x10;
  for (iVar1 = 0; iVar1 < *(int *)(param_1 + 0x90); iVar1 = iVar1 + 1) {
    if (*(int **)(iVar2 + 0xc) != (int *)0x0) {
      FUN_802f2f98(*(int **)(iVar2 + 0xc),param_3);
    }
    iVar2 = iVar2 + 4;
  }
  return;
}
