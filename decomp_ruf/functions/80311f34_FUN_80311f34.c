// ===== 80311f34 FUN_80311f34 =====

undefined4 FUN_80311f34(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(*(int *)(param_1 + 0xbc) + 0x9c);
  (**(code **)(*piVar2 + 0xc))(piVar2,*(int *)(param_1 + 0xbc),param_2);
  iVar3 = *(int *)(param_2 + 0x20);
  iVar1 = *(int *)(iVar3 + 0x10) + -1;
  *(int *)(iVar3 + 0x10) = iVar1;
  if ((iVar1 == 0) && (*(int *)(iVar3 + 0xc) == 2)) {
    (**(code **)(*(int *)(iVar3 + 0x1c) + 8))();
  }
  FUN_802de984((undefined4 *)(param_1 + 0xc0),param_2);
  FUN_802de7f4((int *)(param_1 + 0xcc),param_2);
  *(undefined4 *)(param_2 + 0xc) = 3;
  return 1;
}
