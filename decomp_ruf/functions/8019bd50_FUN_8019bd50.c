// ===== 8019bd50 FUN_8019bd50 =====

void FUN_8019bd50(int param_1)

{
  int *piVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x490) = 0;
  if (*(int **)(param_1 + 0x500) != (int *)0x0) {
    iVar2 = **(int **)(param_1 + 0x500);
    if (iVar2 != 0) {
      FUN_800beee0(&DAT_80472f48,iVar2);
    }
    iVar2 = *(int *)(param_1 + 0x500);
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
    *(undefined4 *)(param_1 + 0x500) = 0;
  }
  if (*(int *)(param_1 + 0x4dc) != -1) {
    FUN_8004bc54(*(int *)(param_1 + 0x4dc));
    *(undefined4 *)(param_1 + 0x4dc) = 0xffffffff;
  }
  return;
}
