// ===== 800ed2f4 FUN_800ed2f4 =====

void FUN_800ed2f4(int param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_800f7294((undefined4 *)(param_1 + 0x1c));
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_80097e5c();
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
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}
