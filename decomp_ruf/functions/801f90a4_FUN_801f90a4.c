// ===== 801f90a4 FUN_801f90a4 =====

undefined4 FUN_801f90a4(double param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*param_2 < 3) {
    FUN_801f8dc8((int)param_2);
    uVar1 = 0;
    *param_2 = 0;
  }
  else {
    if (*param_2 == 3) {
      FUN_801f8fcc(param_1,(int)param_2);
      FUN_801f8e1c((int)param_2);
      *param_2 = 5;
    }
    else {
      iVar2 = FUN_801f8e2c((int)param_2);
      if (iVar2 == 0) {
        *param_2 = 0;
        FUN_801f8dc8((int)param_2);
        return 0;
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}
