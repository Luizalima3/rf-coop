// ===== 800bca34 FUN_800bca34 =====

/* WARNING: Removing unreachable block (ram,0x800bcc94) */
/* WARNING: Removing unreachable block (ram,0x800bcc8c) */
/* WARNING: Removing unreachable block (ram,0x800bcc84) */
/* WARNING: Removing unreachable block (ram,0x800bcc7c) */
/* WARNING: Removing unreachable block (ram,0x800bca64) */
/* WARNING: Removing unreachable block (ram,0x800bca5c) */
/* WARNING: Removing unreachable block (ram,0x800bca54) */
/* WARNING: Removing unreachable block (ram,0x800bca4c) */

void FUN_800bca34(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 extraout_f1;
  undefined8 uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  *(undefined4 *)(param_9 + 0x1520) = param_10;
  iVar2 = FUN_80255a04();
  uVar7 = extraout_f1;
  piVar3 = (int *)FUN_800545e4();
  iVar4 = FUN_80050dd4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,0x575,1,
                       0,0xffffffff);
  iVar5 = FUN_80045be0(iVar4);
  *(undefined4 *)(iVar2 + 0x16bc) = 0xffffffff;
  iVar5 = FUN_8004bf2c(iVar5,0);
  *(int *)(iVar2 + 0x16bc) = iVar5;
  dVar10 = (double)FLOAT_80572d2c;
  piVar3 = (int *)(iVar2 + 0x1524);
  dVar11 = (double)FLOAT_80572cc0;
  iVar6 = 0;
  dVar12 = (double)FLOAT_80572e14;
  dVar13 = (double)FLOAT_80572c98;
  iVar5 = iVar2;
  do {
    *(undefined4 *)(iVar5 + 0x1598) = 0xffffffff;
    (**(code **)(*piVar3 + 0xc))(piVar3);
    *(float *)(iVar5 + 0x15a8) = (float)dVar10;
    dVar8 = (double)FLOAT_80572e18;
    *(float *)(iVar5 + 0x15ac) = (float)dVar11;
    dVar9 = (double)(float)((double)*(float *)(iVar2 + 8) * dVar10);
    (**(code **)(*piVar3 + 0x1c))
              (-(double)(float)(dVar9 * dVar12 - dVar10),dVar8,dVar9,dVar11,piVar3);
    iVar6 = iVar6 + 1;
    piVar3 = piVar3 + 0x24;
    *(undefined4 *)(iVar5 + 0x153c) = *(undefined4 *)(iVar2 + 0x16bc);
    *(undefined4 *)(iVar5 + 0x154c) = 0;
    *(undefined4 *)(iVar5 + 0x159c) = *(undefined4 *)(iVar5 + 0x1528);
    *(undefined4 *)(iVar5 + 0x15a0) = *(undefined4 *)(iVar5 + 0x152c);
    *(float *)(iVar5 + 0x15b0) = (float)dVar13;
    iVar5 = iVar5 + 0x90;
  } while (iVar6 < 2);
  if ((*(int *)(iVar2 + 0x153c) != 0) && (iVar5 = FUN_8004c630(*(int *)(iVar2 + 0x153c)), 2 < iVar5)
     ) {
    *(undefined4 *)(iVar2 + 0x1540) = 2;
  }
  if ((*(int *)(iVar2 + 0x15cc) != 0) && (iVar5 = FUN_8004c630(*(int *)(iVar2 + 0x15cc)), 1 < iVar5)
     ) {
    *(undefined4 *)(iVar2 + 0x15d0) = 1;
  }
  (**(code **)(*(int *)(iVar2 + 0x1648) + 0xc))(iVar2 + 0x1648);
  fVar1 = FLOAT_80572cb0;
  *(float *)(iVar2 + 0x16d0) = FLOAT_80572d00;
  *(float *)(iVar2 + 0x16cc) = fVar1;
  (**(code **)(*(int *)(iVar2 + 0x1648) + 0x1c))
            ((double)*(float *)(iVar2 + 0x159c),
             (double)(FLOAT_80572e1c + *(float *)(iVar2 + 0x15a0)),
             (double)(fVar1 * *(float *)(iVar2 + 8)),iVar2 + 0x1648);
  iVar5 = *(int *)(iVar2 + 0x16bc);
  *(int *)(iVar2 + 0x1660) = iVar5;
  if ((iVar5 != 0) && (iVar5 = FUN_8004c630(iVar5), 0 < iVar5)) {
    *(undefined4 *)(iVar2 + 0x1664) = 0;
  }
  fVar1 = FLOAT_80572c98;
  *(undefined4 *)(iVar2 + 0x1670) = 0;
  *(undefined4 *)(iVar2 + 0x16c0) = *(undefined4 *)(iVar2 + 0x164c);
  *(undefined4 *)(iVar2 + 0x16c4) = *(undefined4 *)(iVar2 + 0x1650);
  *(float *)(iVar2 + 0x16d4) = fVar1;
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
  *(undefined4 *)(iVar2 + 0x1644) = *(undefined4 *)(iVar2 + 0x1638);
  FUN_80255a50();
  return;
}
