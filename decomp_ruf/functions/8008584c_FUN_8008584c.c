// ===== 8008584c FUN_8008584c =====

void FUN_8008584c(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = FUN_80037914(*(int *)(param_1 + 0x2290));
  iVar2 = FUN_80037988(iVar1,0);
  FUN_80087388(param_1,iVar2,iVar1);
  iVar1 = *(int *)(param_1 + 0x2290);
  piVar3 = (int *)FUN_800545e4();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      FUN_80040e98(*piVar3,iVar1);
    }
    else {
      FUN_80094ec0((int)(piVar3 + 9),iVar1);
    }
  }
  else {
    FUN_80040e98(*piVar3,iVar1);
  }
  *(undefined4 *)(param_1 + 0x2290) = 0;
  return;
}
