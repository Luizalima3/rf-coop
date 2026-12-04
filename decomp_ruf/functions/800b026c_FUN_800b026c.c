// ===== 800b026c FUN_800b026c =====

void FUN_800b026c(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x138))();
  if (iVar1 != 0) {
    if (param_1[0x369] == 0) {
      iVar1 = -1;
    }
    else {
      iVar1 = *(int *)(param_1[0x369] + 4);
    }
    if ((iVar1 == 0) && (iVar1 = FUN_800b1fb8((int)param_1,param_2), iVar1 != -1)) {
      param_1[0x3b5] = 0;
      FUN_800b31a0((int)param_1,iVar1);
      param_1[0x33b] = param_2;
    }
  }
  return;
}
