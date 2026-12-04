// ===== 802de9f0 FUN_802de9f0 =====

undefined4 FUN_802de9f0(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
    return *param_1;
  }
  return *(undefined4 *)(param_2 + (uint)*(ushort *)((int)param_1 + 10) + 4);
}
