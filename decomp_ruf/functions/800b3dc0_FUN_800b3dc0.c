// ===== 800b3dc0 FUN_800b3dc0 =====

void FUN_800b3dc0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (((*(uint *)(param_1 + 0xe88) & 0x80000000) != 0) &&
     (piVar1 = *(int **)(param_1 + 0xda4), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x10))(piVar1,param_1);
    (**(code **)(**(int **)(param_1 + 0xda4) + 0x1c))(*(int **)(param_1 + 0xda4),param_1);
    iVar2 = param_1 + *(int *)(*(int *)(param_1 + 0xda4) + 4) * 4;
    *(int *)(iVar2 + 0xdac) = *(int *)(iVar2 + 0xdac) + 1;
    *(undefined4 *)(param_1 + 0xda8) = *(undefined4 *)(param_1 + 0xda4);
    *(undefined4 *)(param_1 + 0xeb4) = *(undefined4 *)(param_1 + 0xcec);
    *(undefined4 *)(param_1 + 0xda4) = 0;
  }
  return;
}
