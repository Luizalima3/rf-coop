// ===== 802ffba0 FUN_802ffba0 =====

void FUN_802ffba0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  
  puVar2 = FUN_80306860();
  FUN_8022d56c((int *)(puVar2 + 0x354));
  if (param_2 != 1) {
    if (param_2 < 1) {
      if (param_2 < 0) goto LAB_802ffbf8;
    }
    else if (2 < param_2) goto LAB_802ffbf8;
    FUN_802f8588(param_1);
  }
LAB_802ffbf8:
  piVar3 = *(int **)(param_3 + 0xec);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x58))(piVar3,param_1);
  }
  iVar4 = *(int *)(param_3 + 0xf0);
  if (*(int *)(param_3 + 0xf0) == param_1) {
    *(undefined4 *)(param_3 + 0xf0) = *(undefined4 *)(param_1 + 0xf0);
    puVar2 = FUN_80306860();
    FUN_8022d648((int *)(puVar2 + 0x354));
  }
  else {
    while (iVar1 = *(int *)(iVar4 + 0xf0), iVar1 != 0) {
      if (iVar1 == param_1) {
        *(undefined4 *)(iVar4 + 0xf0) = *(undefined4 *)(param_1 + 0xf0);
        puVar2 = FUN_80306860();
        FUN_8022d648((int *)(puVar2 + 0x354));
        return;
      }
      iVar4 = iVar1;
    }
    puVar2 = FUN_80306860();
    FUN_8022d648((int *)(puVar2 + 0x354));
  }
  return;
}
