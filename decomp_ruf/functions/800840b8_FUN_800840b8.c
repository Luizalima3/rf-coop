// ===== 800840b8 FUN_800840b8 =====

void FUN_800840b8(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x70);
  piVar1 = (int *)FUN_80083e38();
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
  *(undefined4 *)(param_1 + 0x70) = 0;
  return;
}
