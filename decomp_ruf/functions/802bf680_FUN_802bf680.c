// ===== 802bf680 FUN_802bf680 =====

undefined4 FUN_802bf680(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = FUN_802d7bcc((int *)(param_1 + 8),param_2 & 0xffff);
  return *(undefined4 *)(iVar1 + 4);
}
