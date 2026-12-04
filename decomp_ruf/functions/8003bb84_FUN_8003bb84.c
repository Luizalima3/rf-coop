// ===== 8003bb84 FUN_8003bb84 =====

void FUN_8003bb84(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = (uint)*(ushort *)(param_1 + 0x28) * (uint)*(ushort *)(param_1 + 0x2a);
  if (*(int *)(param_1 + 0x2c) == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(param_2 + *(int *)(param_1 + 0x2c));
  }
  *(int **)(param_1 + 0x2c) = piVar3;
  for (; iVar1 != 0; iVar1 = iVar1 + -1) {
    if (*piVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_2 + *piVar3;
    }
    *piVar3 = iVar2;
    piVar3 = piVar3 + 3;
  }
  *(code **)(param_2 + 0x10) = FUN_8003b55c;
  *(code **)(param_2 + 0x14) = FUN_8003b62c;
  *(code **)(param_2 + 0x18) = FUN_8003b87c;
  return;
}
