// ===== 80118f50 FUN_80118f50 =====

int FUN_80118f50(int param_1,uint param_2)

{
  char cVar2;
  int iVar1;
  uint uVar3;
  
  uVar3 = param_2 & ~((int)param_2 >> 0x1f);
  cVar2 = FUN_80118fbc(param_1);
  if (((int)uVar3 < (int)cVar2) && (-1 < (int)uVar3)) {
    iVar1 = *(int *)(param_1 + 8) + uVar3 * 2;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
