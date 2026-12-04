// ===== 8013f04c FUN_8013f04c =====

void FUN_8013f04c(void)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = DAT_805712b4;
  piVar1 = (int *)FUN_800545e4();
  if (iVar2 == 0) {
    DAT_805712b8 = 0;
  }
  else if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      DAT_805712b8 = FUN_80040cd8(*piVar1,iVar2,piVar1[3],piVar1 + 6);
    }
    else {
      DAT_805712b8 = FUN_80094e80((int)(piVar1 + 9),0x20,iVar2);
    }
  }
  else {
    DAT_805712b8 = FUN_80040db8(*piVar1,iVar2,piVar1[3],piVar1 + 6);
  }
  for (iVar2 = 0; iVar2 < DAT_805712b4; iVar2 = iVar2 + 1) {
    *(undefined1 *)(DAT_805712b8 + iVar2) = 0;
  }
  return;
}
