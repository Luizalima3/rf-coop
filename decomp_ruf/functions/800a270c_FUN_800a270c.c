// ===== 800a270c FUN_800a270c =====

int FUN_800a270c(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)thunk_FUN_80097e5c();
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      iVar2 = FUN_80040cd8(*piVar1,param_1,piVar1[3],piVar1 + 6);
    }
    else {
      iVar2 = FUN_80094e80((int)(piVar1 + 9),0x20,param_1);
    }
  }
  else {
    iVar2 = FUN_80040db8(*piVar1,param_1,piVar1[3],piVar1 + 6);
  }
  return iVar2;
}
