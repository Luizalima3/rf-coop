// ===== 80215268 FUN_80215268 =====

int FUN_80215268(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2[4] != 0) {
    iVar1 = FUN_80040db8(*param_2,param_1,param_2[3],param_2 + 6);
    return iVar1;
  }
  if (param_2[8] == 0) {
    iVar1 = FUN_80040cd8(*param_2,param_1,param_2[3],param_2 + 6);
    return iVar1;
  }
  iVar1 = FUN_80094e80((int)(param_2 + 9),0x20,param_1);
  return iVar1;
}
