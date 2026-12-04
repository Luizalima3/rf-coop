// ===== 8020e0e8 FUN_8020e0e8 =====

void FUN_8020e0e8(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  piVar4 = &DAT_804df3d8;
  uVar3 = 0;
  do {
    if (*piVar4 != -1) {
      FUN_8004bc54(*piVar4);
      *piVar4 = -1;
    }
    uVar3 = uVar3 + 1;
    piVar4 = piVar4 + 1;
  } while (uVar3 < 0x23);
  uVar3 = 0;
  piVar4 = &DAT_804df9e0;
  do {
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 0x18))();
      piVar2 = (int *)*piVar4;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2,1);
      }
      *piVar4 = 0;
    }
    iVar1 = DAT_80571408;
    uVar3 = uVar3 + 1;
    piVar4 = piVar4 + 1;
  } while (uVar3 < 0x21);
  if (DAT_80571408 != 0) {
    piVar4 = (int *)FUN_800545e4();
    if (piVar4[4] == 0) {
      if (piVar4[8] == 0) {
        FUN_80040e98(*piVar4,iVar1);
      }
      else {
        FUN_80094ec0((int)(piVar4 + 9),iVar1);
      }
    }
    else {
      FUN_80040e98(*piVar4,iVar1);
    }
    DAT_80571408 = 0;
  }
  FUN_8020dd44();
  return;
}
