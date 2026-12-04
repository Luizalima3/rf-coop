// ===== 8011f4e4 FUN_8011f4e4 =====

void FUN_8011f4e4(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0xd;
  if (-1 < param_2) {
    iVar1 = *(int *)(&DAT_80339608 + param_2 * 4);
  }
  if (iVar1 < 0) {
    if (*(int **)(param_1 + 0x4c) != (int *)0x0) {
      FUN_802f5fd8(*(int **)(param_1 + 0x4c),0);
    }
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  else {
    FUN_8011f1e0((double)FLOAT_80574298,param_1,iVar1);
  }
  return;
}
