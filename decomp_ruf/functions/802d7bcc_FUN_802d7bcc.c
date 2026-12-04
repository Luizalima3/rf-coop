// ===== 802d7bcc FUN_802d7bcc =====

int FUN_802d7bcc(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = 0;
  while( true ) {
    if (iVar1 == 0) {
      iVar1 = *param_1;
    }
    else {
      iVar1 = *(int *)(iVar1 + (uint)*(ushort *)((int)param_1 + 10) + 4);
    }
    if (iVar1 == 0) break;
    if (param_2 == iVar2) {
      return iVar1;
    }
    iVar2 = iVar2 + 1;
  }
  return 0;
}
