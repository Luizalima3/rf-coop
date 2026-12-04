// ===== 80120c84 FUN_80120c84 =====

void FUN_80120c84(double param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 < (double)FLOAT_805742a4) {
    param_1 = (double)FLOAT_805742a4;
  }
  if ((double)FLOAT_805742a0 < param_1) {
    param_1 = (double)FLOAT_805742a0;
  }
  *(float *)(param_2 + 0xc) = (float)param_1;
  iVar2 = param_2 + 0x40;
  iVar1 = 0;
  do {
    if (*(int *)(iVar2 + 4) != 0) {
      FUN_802f7194((double)*(float *)(param_2 + 0xc),*(int *)(iVar2 + 4),0);
    }
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 0x80;
  } while (iVar1 < 0x30);
  return;
}
