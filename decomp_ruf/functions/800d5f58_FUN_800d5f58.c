// ===== 800d5f58 FUN_800d5f58 =====

void FUN_800d5f58(int param_1)

{
  float fVar1;
  int iVar2;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  float local_c;
  
  if (*(int *)(param_1 + 0x98) != 2) {
    if ((*(int *)(param_1 + 0x9c) == 0) || (*(int *)(param_1 + 0x98) != 0)) {
      FUN_800d6d70(param_1);
    }
    else {
      iVar2 = FUN_80031cf8(*(int *)(*(int *)(param_1 + 0x9c) + 0x70),*(uint *)(param_1 + 0xa0));
      local_28 = FLOAT_8057319c;
      fVar1 = FLOAT_80573198;
      if (iVar2 == 0) {
        FUN_800d6d70(param_1);
      }
      else {
        *(float *)(param_1 + 0x50) = FLOAT_8057319c;
        *(float *)(param_1 + 0x40) = fVar1;
        *(float *)(param_1 + 0x60) = local_28;
        *(float *)(param_1 + 0x44) = local_28;
        *(float *)(param_1 + 0x54) = fVar1;
        *(float *)(param_1 + 100) = local_28;
        *(float *)(param_1 + 0x48) = local_28;
        *(float *)(param_1 + 0x58) = local_28;
        *(float *)(param_1 + 0x68) = fVar1;
        *(float *)(param_1 + 0x4c) = local_28;
        *(float *)(param_1 + 0x5c) = local_28;
        *(float *)(param_1 + 0x6c) = local_28;
        local_18 = local_28;
        local_34 = local_28;
        local_14 = local_28;
        local_30 = local_28;
        local_20 = local_28;
        local_2c = local_28;
        local_1c = local_28;
        local_c = local_28;
        local_38 = *(float *)(param_1 + 0x1c);
        local_24 = *(undefined4 *)(param_1 + 0x20);
        local_10 = *(undefined4 *)(param_1 + 0x24);
        FUN_802337a0(&local_38,(float *)(param_1 + 0x40),(float *)(param_1 + 0x40));
        FUN_802337a0(*(float **)(iVar2 + 0x50),(float *)(param_1 + 0x40),(float *)(param_1 + 0x40));
        FUN_800315c0(*(float **)(param_1 + 0x70),(float *)(param_1 + 0x40));
      }
    }
  }
  return;
}
