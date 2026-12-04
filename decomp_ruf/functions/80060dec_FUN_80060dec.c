// ===== 80060dec FUN_80060dec =====

/* WARNING: Removing unreachable block (ram,0x800610b4) */
/* WARNING: Removing unreachable block (ram,0x800610ac) */
/* WARNING: Removing unreachable block (ram,0x80060e04) */
/* WARNING: Removing unreachable block (ram,0x80060dfc) */

undefined4
FUN_80060dec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  float fVar2;
  float fVar1;
  byte bVar6;
  int *piVar3;
  int iVar4;
  int iVar5;
  double dVar7;
  double dVar8;
  
  if (DAT_80571100 == 1) {
    fVar1 = FLOAT_80572520;
    fVar2 = FLOAT_80572524;
  }
  else {
    fVar1 = FLOAT_8057252c;
    fVar2 = FLOAT_80572528;
  }
  dVar8 = (double)fVar2;
  dVar7 = (double)fVar1;
  bVar6 = FUN_802750cc();
  if (bVar6 == 3) {
    piVar3 = (int *)FUN_800545e4();
    iVar4 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,900,
                         1,0,0xffffffff);
  }
  else {
    if (bVar6 < 3) {
      if (bVar6 == 1) {
        piVar3 = (int *)FUN_800545e4();
        iVar4 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,
                             0x382,1,0,0xffffffff);
        goto LAB_80060edc;
      }
    }
    else if (bVar6 < 5) {
      piVar3 = (int *)FUN_800545e4();
      iVar4 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,
                           899,1,0,0xffffffff);
      goto LAB_80060edc;
    }
    piVar3 = (int *)FUN_800545e4();
    iVar4 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,
                         0x382,1,0,0xffffffff);
  }
LAB_80060edc:
  dVar7 = (double)(float)(dVar7 * dVar8);
  iVar5 = FUN_80045be0(iVar4);
  iVar5 = FUN_8004bf2c(iVar5,0);
  *(int *)(param_9 + 0xf4) = iVar5;
  piVar3 = (int *)FUN_800545e4();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      FUN_80040e98(*piVar3,iVar4);
    }
    else {
      FUN_80094ec0((int)(piVar3 + 9),iVar4);
    }
  }
  else {
    FUN_80040e98(*piVar3,iVar4);
  }
  (**(code **)(*(int *)(param_9 + 0xc) + 0xc))(param_9 + 0xc);
  (**(code **)(*(int *)(param_9 + 0xc) + 0x1c))
            (dVar7,(double)FLOAT_8057252c,(double)(float)((double)FLOAT_80572530 * dVar8),
             (double)FLOAT_80572534,param_9 + 0xc);
  iVar4 = *(int *)(param_9 + 0xf4);
  *(undefined4 *)(param_9 + 0x34) = 1;
  *(int *)(param_9 + 0x24) = iVar4;
  if ((iVar4 != 0) && (iVar4 = FUN_8004c630(iVar4), 0 < iVar4)) {
    *(undefined4 *)(param_9 + 0x28) = 0;
  }
  (**(code **)(*(int *)(param_9 + 0x80) + 0xc))(param_9 + 0x80);
  (**(code **)(*(int *)(param_9 + 0x80) + 0x1c))
            (dVar7,(double)FLOAT_8057252c,(double)(float)((double)FLOAT_80572530 * dVar8),
             (double)FLOAT_80572534,param_9 + 0x80);
  iVar4 = *(int *)(param_9 + 0xf4);
  *(undefined4 *)(param_9 + 0xa8) = 0;
  *(int *)(param_9 + 0x98) = iVar4;
  if ((iVar4 != 0) && (iVar4 = FUN_8004c630(iVar4), 1 < iVar4)) {
    *(undefined4 *)(param_9 + 0x9c) = 1;
  }
  (**(code **)(*(int *)(param_9 + 0xf8) + 0xc))(param_9 + 0xf8);
  (**(code **)(*(int *)(param_9 + 0xf8) + 0x1c))
            ((double)FLOAT_8057252c,(double)FLOAT_8057252c,(double)FLOAT_80572530,
             (double)FLOAT_80572534,param_9 + 0xf8);
  fVar1 = FLOAT_80572538;
  *(undefined4 *)(param_9 + 0x154) = 0;
  dVar7 = (double)FLOAT_8057253c;
  *(undefined4 *)(param_9 + 0x118) = 1;
  *(undefined4 *)(param_9 + 0x120) = 1;
  *(float *)(param_9 + 0x16c) = fVar1;
  *(undefined4 *)(param_9 + 0x174) = 0;
  *(undefined4 *)(param_9 + 0x178) = 0;
  *(undefined4 *)(param_9 + 0x17c) = 0;
  FUN_800523b0(dVar7,0,8);
  FUN_8003c20c();
  DAT_80571124 = 0;
  FUN_80035b6c(0);
  FUN_80035ba0(0);
  return 1;
}
