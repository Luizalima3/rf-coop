// ===== 80038cb8 FUN_80038cb8 =====

void FUN_80038cb8(int param_1,int param_2)

{
  int iVar1;
  
  if (*(short *)(param_1 + 0x16) < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_2 + 0x14) + *(int *)(param_2 + 0x24) * (int)*(short *)(param_1 + 0x16);
  }
  *(int *)(param_1 + 0x1c) = iVar1;
  return;
}
