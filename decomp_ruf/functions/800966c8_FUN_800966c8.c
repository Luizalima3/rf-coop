// ===== 800966c8 FUN_800966c8 =====

undefined4 FUN_800966c8(int param_1)

{
  undefined4 uVar1;
  int local_8 [2];
  
  local_8[0] = *(int *)(param_1 + 0x114);
  if (local_8[0] == -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_80149544(local_8);
  }
  return uVar1;
}
