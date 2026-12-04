// ===== 80057a9c FUN_80057a9c =====

void FUN_80057a9c(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)*param_1;
  while (puVar5 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*puVar5;
    piVar2 = (int *)puVar5[2];
    puVar5 = puVar4;
    if (piVar2[7] == 1) {
      iVar3 = *piVar2;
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
      *piVar2 = 0;
      FUN_8007aff0(param_1,(int *)piVar2[5]);
      if (piVar2 != (int *)0x0) {
        piVar1 = (int *)FUN_80057a90();
        if (piVar1[4] == 0) {
          if (piVar1[8] == 0) {
            FUN_80040e98(*piVar1,(int)piVar2);
          }
          else {
            FUN_80094ec0((int)(piVar1 + 9),(int)piVar2);
          }
        }
        else {
          FUN_80040e98(*piVar1,(int)piVar2);
        }
      }
    }
  }
  iVar3 = 0;
  do {
    if ((param_1[7] != -1) && (param_1[9] == 1)) {
      FUN_8004bc54(param_1[7]);
      param_1[7] = -1;
      param_1[8] = 0;
      param_1[9] = 1;
    }
    iVar3 = iVar3 + 1;
    param_1 = param_1 + 3;
  } while (iVar3 < 0xb5);
  return;
}
