// ===== 800be948 FUN_800be948 =====

void FUN_800be948(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = 0;
  piVar4 = param_1;
  do {
    iVar3 = *piVar4;
    if (iVar3 != 0) {
      piVar1 = (int *)FUN_80057a90();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,iVar3);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),iVar3);
        }
      }
      else {
        FUN_80040e98(*piVar1,iVar3);
      }
      *piVar4 = 0;
    }
    iVar2 = iVar2 + 1;
    piVar4 = piVar4 + 2;
  } while (iVar2 < 10);
  iVar2 = 0;
  do {
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    FUN_8004bc54(param_1[0x17]);
    iVar2 = iVar2 + 1;
    param_1[0x17] = -1;
    param_1 = param_1 + 4;
  } while (iVar2 < 0x2e8);
  return;
}
