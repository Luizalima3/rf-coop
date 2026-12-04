// ===== 801b3a38 FUN_801b3a38 =====

void FUN_801b3a38(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1[4] != 0) {
    FUN_80040e98(*piVar1,param_2);
    return;
  }
  if (piVar1[8] == 0) {
    FUN_80040e98(*piVar1,param_2);
    return;
  }
  FUN_80094ec0((int)(piVar1 + 9),param_2);
  return;
}
