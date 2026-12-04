// ===== 801424dc FUN_801424dc =====

int FUN_801424dc(int param_1,int param_2,char param_3)

{
  char cVar2;
  uint uVar1;
  char cVar3;
  int iVar4;
  int iVar5;
  
  cVar2 = FUN_80142414(param_1,param_2,param_3);
  uVar1 = FUN_80040b64();
  iVar5 = 100;
  iVar4 = 0;
  while( true ) {
    if (cVar2 <= iVar4) {
      return 0;
    }
    cVar3 = FUN_80142464(param_1,param_2,param_3,iVar4);
    iVar5 = iVar5 - cVar3;
    if (iVar5 < (int)(uVar1 % 100)) break;
    iVar4 = iVar4 + 1;
  }
  return iVar4;
}
