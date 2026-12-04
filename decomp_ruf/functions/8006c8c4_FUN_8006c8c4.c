// ===== 8006c8c4 FUN_8006c8c4 =====

void FUN_8006c8c4(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 < 6) {
    iVar2 = param_1 + param_2 * 4;
    piVar1 = *(int **)(iVar2 + 0x15cc);
    if (piVar1 != (int *)0x0) {
      FUN_80157e6c(piVar1);
      *(undefined4 *)(iVar2 + 0x15cc) = 0;
    }
  }
  return;
}
