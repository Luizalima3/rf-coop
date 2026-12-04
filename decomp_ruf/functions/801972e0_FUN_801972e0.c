// ===== 801972e0 FUN_801972e0 =====

void FUN_801972e0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1[4];
  iVar3 = iVar2 << 2;
  for (; iVar2 < param_1[4] + *param_1; iVar2 = iVar2 + 1) {
    iVar1 = *(int *)(param_1[0xb] + iVar3);
    if ((iVar1 != 0) && (*(short *)(iVar1 + 0xbc) != 0x2e8)) {
      (**(code **)(*(int *)(iVar1 + 0xcc) + 0xc))();
    }
    iVar3 = iVar3 + 4;
  }
  return;
}
