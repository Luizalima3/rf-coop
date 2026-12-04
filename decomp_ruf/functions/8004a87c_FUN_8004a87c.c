// ===== 8004a87c FUN_8004a87c =====

void FUN_8004a87c(int param_1)

{
  DAT_803c62b0 = param_1;
  if (param_1 == 1) {
    FUN_80044e64(1,0);
    return;
  }
  if (0 < param_1) {
    return;
  }
  if (param_1 < 0) {
    return;
  }
  FUN_80044e64(0,0);
  return;
}
