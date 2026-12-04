// ===== 8018df30 FUN_8018df30 =====

undefined4 FUN_8018df30(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x244);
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
    *(undefined4 *)(param_1 + 0x244) = 0;
  }
  FUN_8019028c(param_1);
  return 1;
}
