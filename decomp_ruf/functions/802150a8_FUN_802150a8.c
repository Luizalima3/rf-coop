// ===== 802150a8 FUN_802150a8 =====

int FUN_802150a8(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_8021510c(param_1,param_2,param_3,param_4);
  if (iVar1 != 0) {
    FUN_8021854c(*(int *)(param_1 + param_2 * 4 + 0x60),5);
  }
  return iVar1;
}
