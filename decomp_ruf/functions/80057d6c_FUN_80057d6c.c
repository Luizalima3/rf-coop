// ===== 80057d6c FUN_80057d6c =====

undefined4 FUN_80057d6c(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  
  puVar4 = (undefined4 *)*param_1;
  while( true ) {
    do {
      if (puVar4 == (undefined4 *)0x0) {
        return 0;
      }
      puVar3 = (undefined4 *)*puVar4;
      piVar6 = (int *)puVar4[2];
      puVar4 = puVar3;
    } while (piVar6[4] != param_2);
    uVar1 = piVar6[6] - 1U & ~((int)(piVar6[6] - 1U) >> 0x1f);
    piVar6[6] = uVar1;
    if (uVar1 == 0) break;
    if (param_3 != 0) {
      iVar5 = *piVar6;
      piVar2 = (int *)FUN_80057a90();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          FUN_80040e98(*piVar2,iVar5);
        }
        else {
          FUN_80094ec0((int)(piVar2 + 9),iVar5);
        }
      }
      else {
        FUN_80040e98(*piVar2,iVar5);
      }
      *piVar6 = 0;
      FUN_8007aff0(param_1,(int *)piVar6[5]);
      if (piVar6 != (int *)0x0) {
        piVar2 = (int *)FUN_80057a90();
        if (piVar2[4] == 0) {
          if (piVar2[8] == 0) {
            FUN_80040e98(*piVar2,(int)piVar6);
          }
          else {
            FUN_80094ec0((int)(piVar2 + 9),(int)piVar6);
          }
        }
        else {
          FUN_80040e98(*piVar2,(int)piVar6);
        }
      }
      return 1;
    }
  }
  if ((piVar6[7] != 1) && ((piVar6[7] != 0 || (param_3 == 0)))) {
    return 0;
  }
  iVar5 = *piVar6;
  piVar2 = (int *)FUN_80057a90();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      FUN_80040e98(*piVar2,iVar5);
    }
    else {
      FUN_80094ec0((int)(piVar2 + 9),iVar5);
    }
  }
  else {
    FUN_80040e98(*piVar2,iVar5);
  }
  *piVar6 = 0;
  FUN_8007aff0(param_1,(int *)piVar6[5]);
  if (piVar6 != (int *)0x0) {
    piVar2 = (int *)FUN_80057a90();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        FUN_80040e98(*piVar2,(int)piVar6);
      }
      else {
        FUN_80094ec0((int)(piVar2 + 9),(int)piVar6);
      }
    }
    else {
      FUN_80040e98(*piVar2,(int)piVar6);
    }
  }
  return 1;
}
