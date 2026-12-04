// ===== 8030647c FUN_8030647c =====

int FUN_8030647c(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0xc))();
  if (iVar1 == 0) {
    if (*param_2 != 0) {
      FUN_802f5fc0(*param_2);
    }
    iVar1 = 0;
  }
  return iVar1;
}
