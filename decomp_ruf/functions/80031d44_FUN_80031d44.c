// ===== 80031d44 FUN_80031d44 =====

int FUN_80031d44(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = param_3 + param_2;
  }
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else if (param_1 == 0) {
    iVar3 = 0;
  }
  else {
    cVar1 = (&DAT_803359e0)[param_1];
    iVar4 = iVar3;
    for (iVar2 = 0; iVar2 < cVar1; iVar2 = iVar2 + 1) {
      FUN_80031fe0(iVar4,param_3);
      iVar4 = iVar4 + 0x18;
    }
  }
  return iVar3;
}
