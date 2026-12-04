// ===== 8006c388 FUN_8006c388 =====

void FUN_8006c388(int *param_1)

{
  int iVar1;
  
  if (param_1[0xa4] == 0x11) {
    if (param_1[0x296] != 0x20) {
      FUN_801a9808(param_1);
    }
    iVar1 = FUN_800c134c(param_1,1);
    param_1[0xa4] = iVar1;
    if (iVar1 == 0x12) {
      FUN_801a9808(param_1);
    }
  }
  else if ((param_1[0xa4] == 0x12) && (param_1[0x296] != 0x20)) {
    FUN_801a9808(param_1);
  }
  FUN_8006c418((int)param_1);
  FUN_800672c4((int)param_1);
  return;
}
