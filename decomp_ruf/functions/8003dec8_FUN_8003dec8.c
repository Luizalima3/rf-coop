// ===== 8003dec8 FUN_8003dec8 =====

void FUN_8003dec8(short *param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 2) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + *(int *)(param_1 + 2);
  }
  *(int *)(param_1 + 2) = iVar1;
  iVar3 = 0;
  for (iVar1 = 0; iVar1 < param_1[1]; iVar1 = iVar1 + 1) {
    FUN_8003de54(*(int *)(param_1 + 2) + iVar3,param_2);
    iVar3 = iVar3 + 0x28;
  }
  puVar2 = FUN_8003dcb0((int)*param_1);
  *(undefined **)(param_1 + 4) = puVar2;
  if (*(int *)(param_1 + 6) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + *(int *)(param_1 + 6);
  }
  *(int *)(param_1 + 6) = iVar1;
  return;
}
