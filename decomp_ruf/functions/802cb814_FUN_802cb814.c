// ===== 802cb814 FUN_802cb814 =====

void FUN_802cb814(byte *param_1,uint param_2)

{
  int iVar1;
  
  if (*param_1 < param_2) {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_8026d4a0(DAT_805474e0);
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = 0;
      param_1[1] = 0;
    }
    iVar1 = FUN_8026d490(DAT_805474e0);
    *(int *)(param_1 + 4) = iVar1;
    if (iVar1 != 0) {
      *param_1 = (byte)param_2;
    }
  }
  return;
}
