// ===== 80247038 FUN_80247038 =====

void FUN_80247038(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  piVar1 = (int *)FUN_80255a04();
  uVar2 = 0;
  piVar5 = piVar1;
  piVar6 = piVar1;
  do {
    if (*piVar6 != 0) {
      (*DAT_80570b7c)();
      *piVar6 = 0;
    }
    if (piVar6[0xb] != 0) {
      (*DAT_80570b7c)();
      piVar6[0xb] = 0;
    }
    uVar3 = 0;
    piVar4 = piVar5;
    do {
      if (piVar4[0x11] != 0) {
        (*DAT_80570b7c)();
        piVar4[0x11] = 0;
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar3 < 3);
    uVar3 = 0;
    piVar4 = piVar1;
    do {
      if (piVar4[0x26] != 0) {
        (*DAT_80570b7c)();
        piVar4[0x26] = 0;
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar3 < 2);
    if (piVar6[0x32] != 0) {
      (*DAT_80570b7c)();
      piVar6[0x32] = 0;
    }
    uVar2 = uVar2 + 1;
    piVar5 = piVar5 + 3;
    piVar1 = piVar1 + 2;
    piVar6 = piVar6 + 1;
  } while (uVar2 < 3);
  FUN_80255a50();
  return;
}
