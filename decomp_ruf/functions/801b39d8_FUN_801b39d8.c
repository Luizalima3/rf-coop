// ===== 801b39d8 FUN_801b39d8 =====

int FUN_801b39d8(undefined4 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)*param_1;
  if (param_2 == 0) {
    return 0;
  }
  if (piVar2[4] != 0) {
    iVar1 = FUN_80040db8(*piVar2,param_2,piVar2[3],piVar2 + 6);
    return iVar1;
  }
  if (piVar2[8] == 0) {
    iVar1 = FUN_80040cd8(*piVar2,param_2,piVar2[3],piVar2 + 6);
    return iVar1;
  }
  iVar1 = FUN_80094e80((int)(piVar2 + 9),0x20,param_2);
  return iVar1;
}
