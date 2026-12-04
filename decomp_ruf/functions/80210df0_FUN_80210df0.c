// ===== 80210df0 FUN_80210df0 =====

void FUN_80210df0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)(param_1 + 0x488);
  iVar1 = 0;
  iVar3 = param_1;
  do {
    if (*(int *)(iVar3 + 0x4f8) != 0) {
      (**(code **)(*piVar2 + 0x18))(piVar2);
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x3e;
    iVar3 = iVar3 + 0xf8;
  } while (iVar1 < 0xc);
  if (*(int *)(param_1 + 0x1098) != 0) {
    (**(code **)(*(int *)(param_1 + 0x1028) + 0x18))(param_1 + 0x1028);
  }
  return;
}
