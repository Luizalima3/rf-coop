// ===== 801d5868 FUN_801d5868 =====

void FUN_801d5868(int param_1)

{
  int iVar1;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_14 = FLOAT_8057600c;
  local_18 = FLOAT_8057600c;
  local_1c = FLOAT_8057600c;
  iVar1 = FUN_801d4e14(*(int *)(param_1 + 8),200);
  iVar1 = *(int *)(iVar1 + 0x50);
  local_1c = *(float *)(iVar1 + 0xc);
  local_18 = *(float *)(iVar1 + 0x1c);
  local_14 = *(float *)(iVar1 + 0x2c);
  local_20 = FLOAT_8057600c;
  local_24 = FLOAT_8057600c;
  local_28 = FLOAT_8057600c;
  iVar1 = FUN_801d4e14(*(int *)(param_1 + 8),0xc9);
  iVar1 = *(int *)(iVar1 + 0x50);
  local_28 = *(float *)(iVar1 + 0xc);
  local_24 = *(float *)(iVar1 + 0x1c);
  local_20 = *(float *)(iVar1 + 0x2c);
  iVar1 = FUN_800d7ac8(0xd4,&local_1c,&local_28);
  *(int *)(param_1 + 0x10) = iVar1;
  if (iVar1 != 0) {
    *(float *)(iVar1 + 0x3c) = local_1c;
    *(float *)(iVar1 + 0x40) = local_18;
    *(float *)(iVar1 + 0x44) = local_14;
    *(float *)(iVar1 + 0x48) = local_28;
    *(float *)(iVar1 + 0x4c) = local_24;
    *(float *)(iVar1 + 0x50) = local_20;
  }
  return;
}
