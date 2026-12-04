// ===== 802c1998 FUN_802c1998 =====

undefined4 FUN_802c1998(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_1 + param_2 * 0x68;
  if ((*(int *)(iVar1 + 0x50) == 0) || (param_3 != *(int *)(iVar1 + 0x58))) {
    return 0;
  }
  return 1;
}
