// ===== 8007b09c FUN_8007b09c =====

int FUN_8007b09c(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)*param_1;
  iVar2 = *piVar1;
  iVar3 = piVar1[2];
  *param_1 = iVar2;
  if (iVar2 == 0) {
    param_1[1] = 0;
  }
  else {
    *(undefined4 *)(iVar2 + 4) = 0;
  }
  FUN_8007afcc(param_1,piVar1);
  return iVar3;
}
