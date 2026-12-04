// ===== 802d7bac FUN_802d7bac =====

undefined4 FUN_802d7bac(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
    return *param_1;
  }
  return *(undefined4 *)(param_2 + (uint)*(ushort *)((int)param_1 + 10) + 4);
}
