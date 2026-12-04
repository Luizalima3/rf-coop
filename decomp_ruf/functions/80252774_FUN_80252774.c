// ===== 80252774 FUN_80252774 =====

void FUN_80252774(int *param_1,uint param_2,uint param_3,undefined2 param_4)

{
  *(undefined2 *)(param_1 + 2) = param_4;
  *param_1 = (param_3 & 3) << 10;
  param_1[1] = param_2 >> 5 & 0xffffff | 0x64000000;
  return;
}
