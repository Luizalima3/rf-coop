// ===== 80144c38 FUN_80144c38 =====

void FUN_80144c38(int param_1)

{
  int *piVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x34) = 0;
  if (*(int **)(param_1 + 0xa4) != (int *)0x0) {
    iVar2 = **(int **)(param_1 + 0xa4);
    if (iVar2 != 0) {
      FUN_800beee0(&DAT_80472f48,iVar2);
    }
    iVar2 = *(int *)(param_1 + 0xa4);
    if (iVar2 != 0) {
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,iVar2);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),iVar2);
        }
      }
      else {
        FUN_80040e98(*piVar1,iVar2);
      }
    }
    *(undefined4 *)(param_1 + 0xa4) = 0;
  }
  if (*(int *)(param_1 + 0x80) != -1) {
    FUN_8004bc54(*(int *)(param_1 + 0x80));
    *(undefined4 *)(param_1 + 0x80) = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 8) = 7;
  return;
}
