// ===== 802c08c4 FUN_802c08c4 =====

int * FUN_802c08c4(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = DAT_80348638;
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[1] = iVar1;
  param_1[8] = param_3;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)((int)param_1 + 0x41) = 0;
  *(undefined1 *)(param_1 + 0x11) = 1;
  if (param_2 < 4) {
    (&DAT_805472d8)[param_2] = 0;
    FUN_8022671c((undefined4 *)(param_2 * 0x30 + -0x7fab8d20));
    FUN_8022671c((undefined4 *)(param_2 * 0x30 + -0x7fab8c60));
    *(int **)(&DAT_80547460 + param_2 * 4) = param_1;
  }
  return param_1;
}
