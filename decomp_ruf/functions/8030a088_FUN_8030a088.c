// ===== 8030a088 FUN_8030a088 =====

void FUN_8030a088(int param_1)

{
  int iVar1;
  
  *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x121) = 1;
  if ((*(int **)(param_1 + 0x14) != (int *)0x0) &&
     (iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x54))(), iVar1 != 0)) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x28))();
    if (iVar1 == 0) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x48))();
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x4c))(*(int **)(param_1 + 0x14),0,0);
    }
  }
  return;
}
