// ===== 801946d0 FUN_801946d0 =====

void FUN_801946d0(int param_1,uint param_2)

{
  *(int *)(param_1 + 0xb0) =
       (int)((float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - DOUBLE_805753f8) /
            *(float *)(param_1 + 0x98));
  return;
}
