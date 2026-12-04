// ===== 802f0a7c FUN_802f0a7c =====

double FUN_802f0a7c(int param_1)

{
  float fVar1;
  
  if ((int)*(uint *)(param_1 + 0x28) < (int)*(uint *)(param_1 + 0x24)) {
    fVar1 = *(float *)(param_1 + 0x1c) +
            ((float)((double)CONCAT44(0x43300000,*(uint *)(param_1 + 0x28) ^ 0x80000000) -
                    DOUBLE_80577540) * (*(float *)(param_1 + 0x20) - *(float *)(param_1 + 0x1c))) /
            (float)((double)CONCAT44(0x43300000,*(uint *)(param_1 + 0x24) ^ 0x80000000) -
                   DOUBLE_80577540);
  }
  else {
    fVar1 = *(float *)(param_1 + 0x20);
  }
  return (double)fVar1;
}
