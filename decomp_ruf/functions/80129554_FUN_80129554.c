// ===== 80129554 FUN_80129554 =====

int FUN_80129554(int param_1,int param_2)

{
  int iVar1;
  int local_18 [6];
  
  iVar1 = *(int *)(param_1 + 0x1c);
  local_18[0] = iVar1 + 0x44;
  local_18[1] = iVar1 + 0xb8;
  local_18[2] = iVar1 + 300;
  return local_18[param_2];
}
