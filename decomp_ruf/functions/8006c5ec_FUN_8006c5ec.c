// ===== 8006c5ec FUN_8006c5ec =====

/* WARNING: Removing unreachable block (ram,0x8006c62c) */

void FUN_8006c5ec(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0xa6c);
  if (iVar1 != 4) {
    if (*(int *)(param_1 + 0xa48) == 0) {
      (&DAT_80499330)[iVar1 * 2] = 0x2e8;
    }
    else {
      (&DAT_80499332)[iVar1 * 4] = *(undefined1 *)(*(int *)(param_1 + 0xa48) + 0x79);
      (**(code **)(**(int **)(param_1 + 0xa48) + 0x18))();
      piVar2 = *(int **)(param_1 + 0xa48);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2,1);
      }
      *(undefined4 *)(param_1 + 0xa48) = 0;
    }
    iVar1 = *(int *)(param_1 + 0xa68);
    *(int *)(param_1 + 0xa48) = iVar1;
    *(undefined4 *)(param_1 + 0xa68) = 0;
    *(undefined4 *)(param_1 + 0xa6c) = 4;
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x7c) = 1;
    }
  }
  return;
}
