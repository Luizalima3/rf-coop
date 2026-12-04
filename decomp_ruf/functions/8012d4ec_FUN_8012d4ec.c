// ===== 8012d4ec FUN_8012d4ec =====

void FUN_8012d4ec(int param_1)

{
  int iVar1;
  
  if (1 < *(int *)(param_1 + 0xc)) {
    iVar1 = *(int *)(param_1 + 0x810) + 1;
    *(int *)(param_1 + 0x810) = iVar1;
    if (*(int *)(param_1 + 0xc) <= iVar1) {
      *(undefined4 *)(param_1 + 0x810) = 0;
    }
    FUN_801f100c(*(int **)(param_1 + 0x814),-0x7fcc5fbf);
    FUN_801f10b8(*(int *)(param_1 + 0x814),0);
    FUN_801f100c((int *)(param_1 + 0x88c),-0x7fcc5fc5);
    FUN_801f10b8(param_1 + 0x88c,0);
  }
  return;
}
