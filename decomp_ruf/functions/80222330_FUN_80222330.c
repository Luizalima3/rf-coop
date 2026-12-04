// ===== 80222330 FUN_80222330 =====

void FUN_80222330(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_802223d8(param_1,param_2);
  if ((iVar1 != 0) && (iVar1 = param_1 + param_2 * 0x74, *(int *)(iVar1 + 0x30) != 0)) {
    FUN_800cb5a8(iVar1 + 0xc);
  }
  return;
}
