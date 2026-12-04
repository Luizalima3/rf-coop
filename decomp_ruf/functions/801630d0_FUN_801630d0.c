// ===== 801630d0 FUN_801630d0 =====

void FUN_801630d0(int param_1,int param_2)

{
  if (param_2 == 2) {
    FUN_80163598(param_1);
  }
  else if (param_2 < 2) {
    if (param_2 == 0) {
      FUN_80163144(param_1);
    }
    else if (-1 < param_2) {
      FUN_80163158(param_1);
    }
  }
  else if (param_2 < 4) {
    FUN_801635f0(param_1);
    *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
  }
  return;
}
