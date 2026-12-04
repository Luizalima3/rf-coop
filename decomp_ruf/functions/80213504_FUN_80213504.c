// ===== 80213504 FUN_80213504 =====

void FUN_80213504(int param_1,int param_2,int param_3)

{
  if (param_2 < 0) {
    return;
  }
  if (param_2 < **(int **)(param_1 + 0x4ec)) {
    **(byte **)(param_1 + param_2 * 4 + 0x60) =
         (byte)((byte)((uint)-param_3 >> 0x18) | (byte)((uint)param_3 >> 0x18)) >> 7;
    return;
  }
  return;
}
