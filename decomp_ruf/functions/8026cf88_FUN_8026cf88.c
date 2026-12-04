// ===== 8026cf88 FUN_8026cf88 =====

int FUN_8026cf88(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if ((*(uint *)(param_1 + 0x38) & 4) != 0) {
    FUN_8022d56c((int *)(param_1 + 0x20));
  }
  iVar2 = *(int *)(param_1 + 0x3c);
  while( true ) {
    if (iVar2 == 0) break;
    piVar1 = (int *)(iVar2 + 4);
    iVar2 = *(int *)(iVar2 + 0xc);
    iVar3 = iVar3 + *piVar1;
  }
  if ((*(uint *)(param_1 + 0x38) & 4) != 0) {
    FUN_8022d648((int *)(param_1 + 0x20));
  }
  return iVar3;
}
