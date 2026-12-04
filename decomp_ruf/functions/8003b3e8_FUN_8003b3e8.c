// ===== 8003b3e8 FUN_8003b3e8 =====

void FUN_8003b3e8(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + *(int *)(param_1 + 0x70);
  }
  *(int *)(param_1 + 0x70) = iVar1;
  if (*(int *)(param_1 + 0x74) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + *(int *)(param_1 + 0x74);
  }
  *(int *)(param_1 + 0x74) = iVar1;
  return;
}
