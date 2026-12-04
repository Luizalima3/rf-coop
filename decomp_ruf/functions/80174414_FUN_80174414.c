// ===== 80174414 FUN_80174414 =====

void FUN_80174414(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x94))();
  if (((iVar1 == 0) && (FUN_800d9ffc(param_1), param_1[0x1d] < 0)) && (param_1[0x48] == 0)) {
    if (param_1[0x49] != 0) {
      FUN_800da840(param_1,param_1[0x49]);
      piVar2 = (int *)param_1[0x47];
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))(piVar2,param_1,5);
      }
    }
    param_1[0x48] = 1;
  }
  return;
}
