// ===== 802f9b24 FUN_802f9b24 =====

void FUN_802f9b24(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  int *local_28;
  int *local_24 [9];
  
  uVar5 = FUN_80255a0c();
  piVar1 = (int *)((ulonglong)uVar5 >> 0x20);
  iVar3 = (int)uVar5;
  if (iVar3 == 0) {
    if (piVar1[1] != 0) {
      while (piVar1[1] != 0) {
        piVar2 = (int *)piVar1[3];
        if (piVar2 != (int *)0x0) {
          piVar4 = piVar2 + 3;
          while (piVar4 != (int *)piVar2[3]) {
            piVar4 = (int *)piVar4[1];
            if ((piVar4 != (int *)0x0) && ((code *)piVar4[4] != (code *)0x0)) {
              (*(code *)piVar4[4])(piVar4[2],piVar4[3],piVar4[5]);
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
    piVar2 = (int *)FUN_8026d0b8(*piVar1,0x14,4);
    if (piVar2 != (int *)0x0) {
      *piVar2 = 0;
      piVar2[1] = 0;
      piVar2[3] = 0;
      piVar2[4] = 0;
      piVar2[2] = 0;
      piVar2[3] = (int)(piVar2 + 3);
      piVar2[4] = (int)(piVar2 + 3);
      local_24[0] = piVar1 + 2;
      FUN_802deba4(piVar1 + 1,(int *)local_24,piVar2);
    }
  }
  else {
    if (iVar3 < piVar1[1]) {
      while (iVar3 < piVar1[1]) {
        piVar2 = (int *)piVar1[3];
        if (piVar2 != (int *)0x0) {
          piVar4 = piVar2 + 3;
          while (piVar4 != (int *)piVar2[3]) {
            piVar4 = (int *)piVar4[1];
            if ((piVar4 != (int *)0x0) && ((code *)piVar4[4] != (code *)0x0)) {
              (*(code *)piVar4[4])(piVar4[2],piVar4[3],piVar4[5]);
            }
          }
          if (piVar2 + 2 != (int *)0x0) {
            FUN_802dea2c(piVar2 + 2,0);
          }
        }
        FUN_802debd0(piVar1 + 1,piVar2);
      }
    }
    FUN_8026d3c4(*piVar1,iVar3);
    FUN_8026d2f0();
    piVar2 = (int *)FUN_8026d0b8(*piVar1,0x14,4);
    if (piVar2 != (int *)0x0) {
      *piVar2 = 0;
      piVar2[1] = 0;
      piVar2[3] = 0;
      piVar2[4] = 0;
      piVar2[2] = 0;
      piVar2[3] = (int)(piVar2 + 3);
      piVar2[4] = (int)(piVar2 + 3);
      local_28 = piVar1 + 2;
      FUN_802deba4(piVar1 + 1,(int *)&local_28,piVar2);
    }
  }
  FUN_80255a58();
  return;
}
