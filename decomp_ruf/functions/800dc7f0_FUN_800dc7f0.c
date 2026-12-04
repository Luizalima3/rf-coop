// ===== 800dc7f0 FUN_800dc7f0 =====

int FUN_800dc7f0(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    *(undefined **)(param_1 + 0xc) = &DAT_803569c4;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 4) + 8))(iVar1,1);
    }
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 4) + 8))(iVar1,1);
    }
  }
  return param_1;
}
