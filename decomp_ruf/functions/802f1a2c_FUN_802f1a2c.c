// ===== 802f1a2c FUN_802f1a2c =====

void FUN_802f1a2c(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  
  fVar2 = FLOAT_80577538;
  if (*(int *)(param_1 + 0x4c) == 0) {
    if ((int)*(uint *)(param_1 + 0x48) < (int)*(uint *)(param_1 + 0x44)) {
      fVar1 = *(float *)(param_1 + 0x3c) +
              ((float)((double)CONCAT44(0x43300000,*(uint *)(param_1 + 0x48) ^ 0x80000000) -
                      DOUBLE_80577540) * (*(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x3c)))
              / (float)((double)CONCAT44(0x43300000,*(uint *)(param_1 + 0x44) ^ 0x80000000) -
                       DOUBLE_80577540);
    }
    else {
      fVar1 = *(float *)(param_1 + 0x40);
    }
    *(float *)(param_1 + 0x3c) = fVar1;
    *(float *)(param_1 + 0x40) = fVar2;
    *(undefined4 *)(param_1 + 0x44) = 3;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
    uVar3 = FUN_80242bc0(FUN_802f1af4);
    *(undefined4 *)(param_1 + 0x4c) = uVar3;
  }
  return;
}
