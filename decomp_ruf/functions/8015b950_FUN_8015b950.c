// ===== 8015b950 FUN_8015b950 =====

void FUN_8015b950(double param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 + 0x6ac;
  iVar1 = 0;
  do {
    if (param_3 == *(int *)(param_2 + 0x6b4)) {
      FUN_80159418(param_1,iVar2);
    }
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 0x3c;
    param_2 = param_2 + 0x3c;
  } while (iVar1 < 4);
  return;
}
