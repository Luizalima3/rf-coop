// ===== 80184cf8 FUN_80184cf8 =====

int FUN_80184cf8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar2 = 1;
  iVar4 = 4;
  do {
    iVar1 = *(int *)(*(int *)(param_1 + 0x2c) + iVar4);
    iVar1 = (**(code **)(*(int *)(iVar1 + 0xcc) + 0x10))(iVar1,*(undefined2 *)(param_2 + 0xbc));
    if (iVar1 != 0) {
      iVar3 = *(int *)(*(int *)(param_1 + 0x2c) + iVar2 * 4);
      break;
    }
    iVar2 = iVar2 + 1;
    iVar4 = iVar4 + 4;
  } while (iVar2 < 6);
  if ((iVar3 == 0) &&
     (iVar2 = (**(code **)(*(int *)(**(int **)(param_1 + 0x2c) + 0xcc) + 0x10))
                        (**(int **)(param_1 + 0x2c),*(undefined2 *)(param_2 + 0xbc)), iVar2 != 0)) {
    iVar3 = **(int **)(param_1 + 0x2c);
  }
  return iVar3;
}
