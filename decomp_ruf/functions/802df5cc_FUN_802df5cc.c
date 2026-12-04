// ===== 802df5cc FUN_802df5cc =====

undefined4 * FUN_802df5cc(undefined4 *param_1,uint param_2)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *param_1 = &DAT_8039c998;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined1 *)((int)param_1 + 0x6d) = 0;
  *(undefined1 *)((int)param_1 + 0x6e) = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[0x1a] = 2;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[2] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[8] = 0;
  param_1[0x19] = param_1;
  iVar1 = FUN_80234874(param_2,(int)(param_1 + 10));
  if (iVar1 != 0) {
    param_1[5] = param_1[0x17];
    FUN_802df4d4(param_1 + 5,0,0);
    *(undefined1 *)((int)param_1 + 0x6d) = 1;
    *(undefined1 *)((int)param_1 + 0x6e) = 1;
    *(undefined1 *)(param_1 + 1) = 1;
  }
  return param_1;
}
