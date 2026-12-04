// ===== 80067cf0 FUN_80067cf0 =====

void FUN_80067cf0(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  FUN_800f35d4(param_1);
  piVar3 = (int *)(param_1 + 0x29c);
  iVar1 = 0;
  do {
    (**(code **)(*piVar3 + 0x10))(piVar3);
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 0x2b;
  } while (iVar1 < 4);
  piVar3 = (int *)(param_1 + 0x54c);
  iVar1 = 0;
  do {
    (**(code **)(*piVar3 + 0x10))(piVar3);
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 0x68;
  } while (iVar1 < 2);
  uVar2 = 0;
  iVar1 = param_1;
  do {
    if (*(int **)(iVar1 + 0x163c) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + 0x163c) + 0x10))();
    }
    uVar2 = uVar2 + 1;
    iVar1 = iVar1 + 4;
  } while (uVar2 < 2);
  (**(code **)(*(int *)(param_1 + 0x890) + 0x10))(param_1 + 0x890);
  return;
}
