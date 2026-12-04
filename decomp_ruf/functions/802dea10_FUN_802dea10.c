// ===== 802dea10 FUN_802dea10 =====

undefined4 FUN_802dea10(int param_1,int param_2)

{
  if (param_2 == 0) {
    return *(undefined4 *)(param_1 + 4);
  }
  return *(undefined4 *)(param_2 + (uint)*(ushort *)(param_1 + 10));
}
