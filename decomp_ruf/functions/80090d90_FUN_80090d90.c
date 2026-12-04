// ===== 80090d90 FUN_80090d90 =====

void FUN_80090d90(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar3 = param_1;
  do {
    if (*(int **)(iVar3 + 0xbf8) != (int *)0x0) {
      FUN_80090138(*(int **)(iVar3 + 0xbf8));
      iVar4 = *(int *)(iVar3 + 0xbf8);
      if (iVar4 != 0) {
        piVar1 = (int *)FUN_8009000c();
        if (piVar1[4] == 0) {
          if (piVar1[8] == 0) {
            FUN_80040e98(*piVar1,iVar4);
          }
          else {
            FUN_80094ec0((int)(piVar1 + 9),iVar4);
          }
        }
        else {
          FUN_80040e98(*piVar1,iVar4);
        }
      }
      *(undefined4 *)(iVar3 + 0xbf8) = 0;
    }
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 4;
  } while (iVar2 < 0x14);
  *(undefined4 *)(param_1 + 0xbf4) = 0x19;
  return;
}
