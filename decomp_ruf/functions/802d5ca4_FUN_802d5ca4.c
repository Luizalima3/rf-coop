// ===== 802d5ca4 FUN_802d5ca4 =====

uint FUN_802d5ca4(int *param_1,int param_2,uint param_3,uint param_4)

{
  if (*param_1 != param_2) {
    return 0;
  }
  if (*(short *)(param_1 + 1) != -0x101) {
    return 0;
  }
  if (*(ushort *)((int)param_1 + 6) != param_3) {
    return 0;
  }
  if ((uint)param_1[2] < (param_4 & 0xffff) * 8 + 0x10) {
    return 0;
  }
  return ((uint)*(ushort *)((int)param_1 + 0xe) | ~param_4) -
         (*(ushort *)((int)param_1 + 0xe) - param_4 >> 1) >> 0x1f;
}
