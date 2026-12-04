// ===== 8004fe9c FUN_8004fe9c =====

undefined * FUN_8004fe9c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (uint)*(ushort *)(param_1 + 0x28) * (uint)*(ushort *)(param_1 + 0x2a);
  if (*(int *)(param_1 + 0x2c) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + *(int *)(param_1 + 0x2c);
  }
  *(int *)(param_1 + 0x2c) = iVar1;
  iVar1 = 0;
  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x2c) + iVar1);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_2 + iVar2;
    }
    *(int *)(*(int *)(param_1 + 0x2c) + iVar1) = iVar2;
    iVar1 = iVar1 + 8;
  }
  if (*(int *)(param_1 + 0x34) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = param_2 + *(int *)(param_1 + 0x34);
  }
  *(int *)(param_1 + 0x34) = iVar3;
  return FUN_8004fddc;
}
