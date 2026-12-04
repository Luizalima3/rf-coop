// ===== 802436b4 FUN_802436b4 =====

void FUN_802436b4(int *param_1,int param_2)

{
  int iVar1;
  
  FUN_8022c2b0();
  FUN_80243434(param_1);
  iVar1 = (&DAT_804e6380)[param_2];
  *param_1 = iVar1;
  param_1[1] = 0;
  if (iVar1 == 0) {
    (&DAT_804e6380)[param_2] = param_1;
    (&DAT_804e6400)[param_2] = param_1;
  }
  else {
    *(int **)((&DAT_804e6380)[param_2] + 4) = param_1;
    (&DAT_804e6380)[param_2] = param_1;
  }
  param_1[3] = param_2;
  FUN_8022c2d8();
  return;
}
