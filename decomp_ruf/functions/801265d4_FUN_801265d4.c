// ===== 801265d4 FUN_801265d4 =====

void FUN_801265d4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar3 = **(int **)(param_2 + 0x2c);
  for (iVar2 = 0; iVar2 < *(int *)(param_1 + 0xc); iVar2 = iVar2 + 1) {
    iVar5 = *(int *)(*(int *)(param_1 + 0x2c) + iVar4);
    iVar1 = (**(code **)(*(int *)(iVar3 + 0xcc) + 0x10))(iVar3,*(undefined2 *)(iVar5 + 0xbc));
    if (iVar1 == 0) {
      *(int *)(iVar5 + 0xa8) = param_1 + 0x1ac;
      FUN_80161d30(iVar5,1);
    }
    else {
      *(int *)(iVar5 + 0xa8) = param_1 + 0x44;
      FUN_80161d30(iVar5,0);
    }
    iVar4 = iVar4 + 4;
  }
  return;
}
