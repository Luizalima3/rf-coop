// ===== 80309ef0 FUN_80309ef0 =====

void FUN_80309ef0(undefined4 param_1,int param_2,int param_3)

{
  FUN_8022c2b0();
  if (param_2 < 2) {
    if (-1 < param_2) {
      FUN_8030bf80();
      *(undefined4 *)(param_3 + 4) = 0;
LAB_80309f6c:
      FUN_8022c2d8();
      return;
    }
  }
  else if (param_2 < 4) {
    *(undefined4 *)(param_3 + 4) = 0;
    goto LAB_80309f6c;
  }
  FUN_8022c2d8();
  return;
}
