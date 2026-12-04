// ===== 80044da4 FUN_80044da4 =====

void FUN_80044da4(int param_1)

{
  if (param_1 == 2) {
    thunk_FUN_80253ebc(1,4,1,0);
    return;
  }
  if (1 < param_1) {
    if (param_1 == 4) {
      return;
    }
    if (param_1 < 4) {
      thunk_FUN_80253ebc(3,4,1,0);
      return;
    }
    return;
  }
  if (param_1 == 0) {
    thunk_FUN_80253ebc(0,1,0,0);
    return;
  }
  if (param_1 < 0) {
    return;
  }
  thunk_FUN_80253ebc(1,4,5,0);
  return;
}
