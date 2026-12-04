// ===== 800dad50 FUN_800dad50 =====

undefined4 FUN_800dad50(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = *(int **)(param_2 + 0x2c);
  if (((piVar1 == (int *)0x0) || (piVar1[0x2e] != 2)) ||
     (iVar2 = (**(code **)(*piVar1 + 0x140))(), iVar2 != 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}
