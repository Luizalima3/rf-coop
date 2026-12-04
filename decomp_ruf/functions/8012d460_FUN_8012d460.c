// ===== 8012d460 FUN_8012d460 =====

void FUN_8012d460(int param_1)

{
  int iVar1;
  
  if (1 < *(int *)(param_1 + 0xc)) {
    iVar1 = *(int *)(param_1 + 0x810) + -1;
    *(int *)(param_1 + 0x810) = iVar1;
    if (iVar1 < 0) {
      *(int *)(param_1 + 0x810) = *(int *)(param_1 + 0xc) + -1;
    }
    FUN_801f100c(*(int **)(param_1 + 0x814),-0x7fcc5fcd);
    FUN_801f10b8(*(int *)(param_1 + 0x814),0);
    FUN_801f100c((int *)(param_1 + 0x834),-0x7fcc5fc5);
    FUN_801f10b8(param_1 + 0x834,0);
  }
  return;
}
