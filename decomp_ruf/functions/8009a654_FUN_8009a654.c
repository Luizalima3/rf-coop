// ===== 8009a654 FUN_8009a654 =====

void FUN_8009a654(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_3 + -0x8d) / DAT_80570708;
  iVar1 = iVar2 * DAT_80570708;
  *param_1 = iVar2;
  *param_2 = (param_3 + -0x8d) - iVar1;
  return;
}
