// ===== 800a3130 FUN_800a3130 =====

void FUN_800a3130(undefined4 param_1,uint *param_2,uint *param_3,int *param_4,byte *param_5)

{
  *param_5 = (byte)(*param_2 >> 0x11) & 1;
  *param_4 = (*param_2 >> 0xd & 0xf) + 1;
  *param_3 = *param_2 & 0xfffc1fff;
  *param_2 = *param_2 & 0xfffc1fff;
  return;
}
