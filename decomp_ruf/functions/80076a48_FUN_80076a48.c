// ===== 80076a48 FUN_80076a48 =====

undefined4 FUN_80076a48(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  if (DAT_80571148 == (int *)0x0) {
    if (param_1 == 1) {
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0xc0,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0xc0);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0xc0,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_8018b9fc(piVar2);
      }
      DAT_80571148 = piVar2;
    }
    else if (param_1 < 1) {
      if (-1 < param_1) {
        piVar2 = (int *)FUN_800545e4();
        if (piVar2[4] == 0) {
          if (piVar2[8] == 0) {
            piVar2 = (int *)FUN_80040cd8(*piVar2,0x50c,piVar2[3],piVar2 + 6);
          }
          else {
            piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x50c);
          }
        }
        else {
          piVar2 = (int *)FUN_80040db8(*piVar2,0x50c,piVar2[3],piVar2 + 6);
        }
        if (piVar2 != (int *)0x0) {
          FUN_8018dad8(piVar2);
        }
        DAT_80571148 = piVar2;
      }
    }
    else if (param_1 < 3) {
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x740,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x740);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x740,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_801b1398(piVar2);
      }
      DAT_80571148 = piVar2;
    }
    if (DAT_80571148 == (int *)0x0) {
      iRam8057114c = 6;
      uVar1 = 0;
    }
    else {
      iRam8057114c = param_1;
      (**(code **)(*DAT_80571148 + 0x10))();
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
