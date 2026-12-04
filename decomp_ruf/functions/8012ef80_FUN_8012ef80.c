// ===== 8012ef80 FUN_8012ef80 =====

void FUN_8012ef80(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}
