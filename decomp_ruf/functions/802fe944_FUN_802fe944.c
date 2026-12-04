// ===== 802fe944 FUN_802fe944 =====

void FUN_802fe944(int param_1,int param_2,int *param_3)

{
  *(undefined1 *)(param_3 + 0xa5) = 0;
  if (param_1 == 0) {
    FUN_802f5fd8(param_3,0);
  }
  else {
    FUN_802fd854((int)(param_3 + 0x40),param_2,param_3[0xa2]);
    if (0 < param_3[0xa4]) {
      FUN_802fdb20((int)(param_3 + 0x40),param_3[0xa3],param_3[0xa4]);
    }
    *(undefined1 *)((int)param_3 + 0x295) = 1;
  }
  return;
}
