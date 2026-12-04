// ===== 802151d0 FUN_802151d0 =====

undefined4 FUN_802151d0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_2 < 0) || (*(int *)(param_1 + 0xe4) <= param_2)) {
    return 0xffffffff;
  }
  uVar1 = FUN_80219680(*(int *)(param_1 + param_2 * 4 + 0x60));
  return uVar1;
}
