// ===== 8021a650 FUN_8021a650 =====

int FUN_8021a650(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1 + param_2 * 4;
  return *(int *)(iVar1 + 0x58) + *(int *)(iVar1 + 0x14) * 8 + 0x10;
}
