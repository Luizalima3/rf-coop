// ===== 8026d5c0 FUN_8026d5c0 =====

undefined4 FUN_8026d5c0(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
    return *param_1;
  }
  return *(undefined4 *)(param_2 + (uint)*(ushort *)((int)param_1 + 10) + 4);
}
