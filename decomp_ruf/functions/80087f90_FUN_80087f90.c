// ===== 80087f90 FUN_80087f90 =====

int FUN_80087f90(int param_1,int param_2,int param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  
  if (*(int *)(param_2 + 0x50) == 0) {
    *(undefined4 *)(param_1 + 0x3154) = 0;
    *(undefined4 *)(param_1 + 0x3158) = 0;
    return param_3;
  }
  *param_5 = *param_5 + 1;
  *(int *)(param_1 + 0x3154) = param_3;
  *(int *)(param_1 + 0x3158) = param_2;
  iVar1 = FUN_80087fcc(param_1,param_2,param_3);
  return iVar1;
}
