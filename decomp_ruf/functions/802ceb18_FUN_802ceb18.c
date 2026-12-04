// ===== 802ceb18 FUN_802ceb18 =====

undefined4 * FUN_802ceb18(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &PTR_PTR_80399d40;
    (*(code *)PTR_FUN_80399d58)();
    if (param_1[0x16] != 0) {
      FUN_8026d4a0(DAT_805474e0);
      param_1[0x16] = 0;
    }
    FUN_8025571c((int)(param_1 + 0xf),FUN_802cb69c,4,4);
    if (param_1 + 6 != (int *)0x0) {
      FUN_802d79c0(param_1 + 6,0);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
