// ===== 8022cb74 FUN_8022cb74 =====

undefined4 FUN_8022cb74(int *param_1,undefined4 *param_2,uint param_3)

{
  FUN_8022c2b0();
  while( true ) {
    if (param_1[7] != 0) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = *(undefined4 *)(param_1[4] + param_1[6] * 4);
      }
      param_1[7] = param_1[7] + -1;
      param_1[6] = (param_1[6] + 1) - ((param_1[6] + 1) / param_1[5]) * param_1[5];
      FUN_802300d0(param_1);
      FUN_8022c2d8();
      return 1;
    }
    if ((param_3 & 1) == 0) break;
    FUN_8022ffe4(param_1 + 2);
  }
  FUN_8022c2d8();
  return 0;
}
