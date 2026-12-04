// ===== 802cba28 FUN_802cba28 =====

undefined4 FUN_802cba28(int *param_1,int param_2)

{
  if (param_2 != 0xff) {
    return 1;
  }
  if ((param_1 == (int *)0x0) ||
     ((((*param_1 == -1 && (param_1[1] == -1)) && (param_1[2] == -1)) && (param_1[3] == -1)))) {
    return 0;
  }
  return 1;
}
