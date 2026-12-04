// ===== 8024875c FUN_8024875c =====

void FUN_8024875c(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  piVar1 = (int *)FUN_80255a04();
  uVar2 = 0;
  piVar6 = piVar1;
  piVar7 = piVar1;
  do {
    if (*piVar7 != 0) {
      FUN_8000443c(*piVar7,0,piVar1[5] << 2);
    }
    if (piVar7[7] != 0) {
      FUN_8000443c(piVar7[7],0,piVar1[0xc] << 2);
    }
    uVar3 = 0;
    piVar4 = piVar6;
    piVar5 = piVar1;
    do {
      if (piVar4[0xd] != 0) {
        FUN_8000443c(piVar4[0xd],0,piVar5[0x17] << 2);
      }
      uVar3 = uVar3 + 1;
      piVar5 = piVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar3 < 2);
    uVar3 = 0;
    piVar4 = piVar1;
    piVar5 = piVar6;
    do {
      if (piVar5[0x1b] != 0) {
        FUN_8000443c(piVar5[0x1b],0,piVar4[0x25] << 2);
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar3 < 2);
    uVar2 = uVar2 + 1;
    piVar6 = piVar6 + 2;
    piVar7 = piVar7 + 1;
  } while (uVar2 < 3);
  FUN_80255a50();
  return;
}
