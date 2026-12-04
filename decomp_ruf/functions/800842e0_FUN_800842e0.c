// ===== 800842e0 FUN_800842e0 =====

void FUN_800842e0(int *param_1,int param_2)

{
  if (*(int *)(param_1[0x1e] + param_2 * 4 + 0x20) != 0) {
    FUN_800841d4(param_1,param_2,0);
    *(float *)(param_1[0x1c] + 0x54) =
         *(float *)(*(int *)(param_1[0x1e] + param_2 * 4 + 0x20) + 0x18) - FLOAT_805728f0;
  }
  return;
}
