// ===== 8007c568 FUN_8007c568 =====

void FUN_8007c568(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float local_18;
  float local_14;
  float local_10;
  
  iVar2 = *(int *)(param_1 + 0x50);
  iVar1 = *(int *)(param_2 + 0x50);
  local_18 = *(float *)(iVar2 + 0xc) - *(float *)(iVar1 + 0xc);
  local_14 = *(float *)(iVar2 + 0x1c) - *(float *)(iVar1 + 0x1c);
  local_10 = *(float *)(iVar2 + 0x2c) - *(float *)(iVar1 + 0x2c);
  FUN_80234440(&local_18);
  return;
}
