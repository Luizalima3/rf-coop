// ===== 802f94e4 FUN_802f94e4 =====

void FUN_802f94e4(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_80255a0c();
  piVar1 = (int *)((ulonglong)uVar4 >> 0x20);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      if (piVar1[1] != 0) {
        while (piVar1[1] != 0) {
          piVar2 = (int *)piVar1[3];
          if (piVar2 != (int *)0x0) {
            piVar3 = piVar2 + 3;
            while (piVar3 != (int *)piVar2[3]) {
              piVar3 = (int *)piVar3[1];
              if ((piVar3 != (int *)0x0) && ((code *)piVar3[4] != (code *)0x0)) {
                (*(code *)piVar3[4])(piVar3[2],piVar3[3],piVar3[5]);
              }
            }
            if (piVar2 + 2 != (int *)0x0) {
              FUN_802dea2c(piVar2 + 2,0);
            }
          }
          FUN_802debd0(piVar1 + 1,piVar2);
        }
      }
      FUN_8026d1d8(*piVar1,3);
      FUN_8026d088(*piVar1);
      *piVar1 = 0;
    }
    if (piVar1 + 1 != (int *)0x0) {
      FUN_802dea2c(piVar1 + 1,0);
    }
    if (0 < (int)uVar4) {
      FUN_80040cd4();
    }
  }
  FUN_80255a58();
  return;
}
