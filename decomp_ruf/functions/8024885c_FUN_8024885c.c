// ===== 8024885c FUN_8024885c =====

void FUN_8024885c(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  
  piVar1 = (int *)FUN_80255a08();
  uVar2 = 0;
  piVar5 = piVar1;
  do {
    if (*piVar5 != 0) {
      (*DAT_80570b7c)();
      *piVar5 = 0;
    }
    if (piVar5[7] != 0) {
      (*DAT_80570b7c)();
      piVar5[7] = 0;
    }
    uVar3 = 0;
    piVar4 = piVar1;
    do {
      if (piVar4[0xd] != 0) {
        (*DAT_80570b7c)();
        piVar4[0xd] = 0;
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar3 < 2);
    uVar3 = 0;
    piVar4 = piVar1;
    do {
      if (piVar4[0x1b] != 0) {
        (*DAT_80570b7c)();
        piVar4[0x1b] = 0;
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar3 < 2);
    uVar2 = uVar2 + 1;
    piVar1 = piVar1 + 2;
    piVar5 = piVar5 + 1;
  } while (uVar2 < 3);
  FUN_80255a54();
  return;
}
