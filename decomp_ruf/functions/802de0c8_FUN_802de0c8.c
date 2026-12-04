// ===== 802de0c8 FUN_802de0c8 =====

int FUN_802de0c8(int param_1,uint param_2)

{
  return *(int *)(param_1 + 8) +
         (param_2 - (param_2 / *(uint *)(param_1 + 4)) * *(uint *)(param_1 + 4)) * 8;
}
