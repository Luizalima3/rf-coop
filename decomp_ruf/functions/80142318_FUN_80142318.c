// ===== 80142318 FUN_80142318 =====

int FUN_80142318(int param_1,int param_2,char param_3)

{
  int iVar1;
  char cVar2;
  
  iVar1 = FUN_80081324();
  if ((iVar1 == 0) && (iVar1 = FUN_80081370(), iVar1 == 0)) {
    cVar2 = FUN_801423f0(param_1,param_2);
    iVar1 = FUN_801423cc(param_1,param_2);
    iVar1 = *(int *)(iVar1 + 4) + ((int)param_3 + (int)cVar2 / 2) * 8;
  }
  else {
    iVar1 = FUN_801423cc(param_1,param_2);
    iVar1 = *(int *)(iVar1 + 4) + param_3 * 8;
  }
  return iVar1;
}
