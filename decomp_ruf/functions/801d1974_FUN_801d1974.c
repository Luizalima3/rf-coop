// ===== 801d1974 FUN_801d1974 =====

void FUN_801d1974(int param_1)

{
  if ((*(int *)(param_1 + 0x34c) == 3) && (*(int *)(param_1 + 0x100) == *(int *)(param_1 + 0x380)))
  {
    if ((0x1a < (int)*(float *)(*(int *)(param_1 + 0x70) + 0x54)) &&
       ((*(uint *)(param_1 + 0x3b0) & 1) == 0)) {
      FUN_8010a74c(-0x7fb46260,0xfbf);
      FUN_801d1744(param_1,1);
      *(uint *)(param_1 + 0x3b0) = *(uint *)(param_1 + 0x3b0) | 1;
    }
  }
  return;
}
