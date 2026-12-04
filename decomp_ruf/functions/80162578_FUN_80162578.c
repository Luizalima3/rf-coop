// ===== 80162578 FUN_80162578 =====

void FUN_80162578(int param_1)

{
  if ((*(int *)(param_1 + 0xa8) != 0) && (*(int *)(param_1 + 0x58) != 0)) {
    if (*(int **)(param_1 + 0x54) != (int *)0x0) {
      *(float *)(*(int *)(param_1 + 0x5c) + 0x40) =
           (float)((double)CONCAT44(0x43300000,(uint)*(byte *)(**(int **)(param_1 + 0x54) + 0xb9)) -
                  DOUBLE_80574b08) / FLOAT_80574b00;
    }
    FUN_8007b03c(*(int **)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0x5c));
  }
  return;
}
