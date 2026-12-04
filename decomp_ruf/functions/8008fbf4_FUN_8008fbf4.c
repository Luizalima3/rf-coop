// ===== 8008fbf4 FUN_8008fbf4 =====

void FUN_8008fbf4(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x90) != 0) {
    FUN_800cb5a8(*(int *)(param_1 + 0x90));
    iVar2 = *(int *)(param_1 + 0x90);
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
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  return;
}
