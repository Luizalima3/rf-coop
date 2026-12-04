// ===== 800f2978 FUN_800f2978 =====

void FUN_800f2978(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = DAT_80571238;
  if (DAT_80571238 != 0) {
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        FUN_80040e98(*piVar2,iVar1);
      }
      else {
        FUN_80094ec0((int)(piVar2 + 9),iVar1);
      }
    }
    else {
      FUN_80040e98(*piVar2,iVar1);
    }
    DAT_80571238 = 0;
  }
  return;
}
