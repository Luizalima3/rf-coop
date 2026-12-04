// ===== 80246f14 FUN_80246f14 =====

void FUN_80246f14(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  
  piVar1 = (int *)FUN_80255a00();
  uVar2 = 0;
  piVar6 = piVar1;
  piVar7 = piVar1;
  piVar8 = piVar1;
  do {
    if (*piVar8 != 0) {
      FUN_8000443c(*piVar8,0,piVar1[7] << 2);
    }
    if (piVar8[0xb] != 0) {
      FUN_8000443c(piVar8[0xb],0,piVar1[0x10] << 2);
    }
    uVar3 = 0;
    piVar4 = piVar7;
    piVar5 = piVar1;
    do {
      if (piVar4[0x11] != 0) {
        FUN_8000443c(piVar4[0x11],0,piVar5[0x20] << 2);
      }
      uVar3 = uVar3 + 1;
      piVar5 = piVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar3 < 3);
    uVar3 = 0;
    piVar4 = piVar1;
    piVar5 = piVar6;
    do {
      if (piVar5[0x26] != 0) {
        FUN_8000443c(piVar5[0x26],0,piVar4[0x30] << 2);
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar3 < 2);
    if (piVar8[0x32] != 0) {
      FUN_8000443c(piVar8[0x32],0,piVar8[0x3b] << 2);
    }
    uVar2 = uVar2 + 1;
    piVar7 = piVar7 + 3;
    piVar6 = piVar6 + 2;
    piVar8 = piVar8 + 1;
  } while (uVar2 < 3);
  FUN_80255a4c();
  return;
}
