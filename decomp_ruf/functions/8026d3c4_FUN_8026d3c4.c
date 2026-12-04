// ===== 8026d3c4 FUN_8026d3c4 =====

bool FUN_8026d3c4(int param_1,int param_2)

{
  int *piVar1;
  
  if ((*(uint *)(param_1 + 0x38) & 4) != 0) {
    FUN_8022d56c((int *)(param_1 + 0x20));
  }
  piVar1 = *(int **)(param_1 + 0x44);
  if (param_2 != 0) {
    for (; (piVar1 != (int *)0x0 && (*piVar1 != param_2)); piVar1 = (int *)piVar1[3]) {
    }
  }
  if (piVar1 != (int *)0x0) {
    *(int *)(param_1 + 0x3c) = piVar1[1];
    *(int *)(param_1 + 0x40) = piVar1[2];
    *(int *)(param_1 + 0x44) = piVar1[3];
  }
  if ((*(uint *)(param_1 + 0x38) & 4) != 0) {
    FUN_8022d648((int *)(param_1 + 0x20));
  }
  return piVar1 != (int *)0x0;
}
