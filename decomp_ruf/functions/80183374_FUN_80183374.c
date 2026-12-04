// ===== 80183374 FUN_80183374 =====

void FUN_80183374(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = FUN_80040b64();
  iVar4 = 0;
  iVar3 = 0;
  while( true ) {
    cVar2 = FUN_801832c8(param_1,*(int *)(param_1 + 8),param_2);
    if (cVar2 <= iVar3) {
      return;
    }
    cVar2 = FUN_80183480(param_1,*(int *)(param_1 + 8),param_2,(char)iVar3);
    iVar4 = iVar4 + cVar2;
    if ((int)(uVar1 % 100) < iVar4) break;
    iVar3 = iVar3 + 1;
  }
  *(int *)(param_1 + 0x18) = iVar3;
  return;
}
