// ===== 80162648 FUN_80162648 =====

void FUN_80162648(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  FUN_8004f594();
  param_1[0x1d] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  iVar3 = DAT_8033a704;
  iVar2 = DAT_8033a700;
  iVar1 = DAT_8033a6fc;
  iVar6 = DAT_8033a6f8;
  FUN_803053a8(*(int *)(*param_1 + 4),0);
  FUN_8004f63c(0,iVar6);
  FUN_8004f63c(2,iVar2);
  FUN_8004f63c(1,iVar1);
  FUN_8004f63c(3,iVar3);
  iVar6 = 0;
  piVar5 = param_1;
  do {
    piVar4 = (int *)FUN_800545e4();
    if (piVar4[4] == 0) {
      if (piVar4[8] == 0) {
        piVar4 = (int *)FUN_80040cd8(*piVar4,0x50,piVar4[3],piVar4 + 6);
      }
      else {
        piVar4 = (int *)FUN_80094e80((int)(piVar4 + 9),0x20,0x50);
      }
    }
    else {
      piVar4 = (int *)FUN_80040db8(*piVar4,0x50,piVar4[3],piVar4 + 6);
    }
    if (piVar4 != (int *)0x0) {
      *piVar4 = *param_1;
      piVar4[1] = (int)param_1;
      FUN_8011e378(piVar4 + 2);
    }
    piVar5[1] = (int)piVar4;
    FUN_801639c4(piVar4);
    iVar6 = iVar6 + 1;
    piVar5 = piVar5 + 1;
  } while (iVar6 < 0x10);
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x1c] = -1;
  param_1[0x1a] = 3;
  param_1[0x13] = -1;
  param_1[0x14] = -1;
  return;
}
