// ===== 8007c76c FUN_8007c76c =====

void FUN_8007c76c(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  double dVar3;
  
  iVar2 = *(int *)(param_2 + 100);
  if (((*(short *)(iVar2 + 6) != 0) && (*(int *)(*(int *)(iVar2 + 0x18) + 100) != 0)) &&
     (piVar1 = FUN_8007c5c4(*(int *)(iVar2 + 0x18)), piVar1 != (int *)0x0)) {
    *piVar1 = param_2;
    dVar3 = (double)FUN_8007c568(*(int *)(iVar2 + 0x18),param_2);
    piVar1[1] = (int)(float)dVar3;
  }
  return;
}
