// ===== 802ee890 FUN_802ee890 =====

int FUN_802ee890(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == 0) {
    return 0;
  }
  return iVar1 + *(int *)(iVar1 + 8);
}
