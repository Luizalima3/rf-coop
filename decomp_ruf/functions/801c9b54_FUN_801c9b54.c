// ===== 801c9b54 FUN_801c9b54 =====

void FUN_801c9b54(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  if (*(int **)(param_2 + 0x15f4) == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(**(int **)(param_2 + 0x15f4) + 0xc))();
  }
  FUN_800b32d0(param_2,piVar1);
  *(undefined1 *)(param_2 + 0xd80) = 1;
  return;
}
