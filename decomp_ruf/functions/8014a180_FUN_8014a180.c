// ===== 8014a180 FUN_8014a180 =====

double FUN_8014a180(int *param_1,int param_2)

{
  return (double)(float)((double)CONCAT44(0x43300000,
                                          *(uint *)(DAT_805712fc + *param_1 * 0x418 + param_2 * 0x28
                                                   + 0x5c) ^ 0x80000000) - DOUBLE_805746c8);
}
