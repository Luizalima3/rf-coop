// ===== 800bc548 FUN_800bc548 =====

/* WARNING: Removing unreachable block (ram,0x800bc84c) */
/* WARNING: Removing unreachable block (ram,0x800bc844) */
/* WARNING: Removing unreachable block (ram,0x800bc83c) */
/* WARNING: Removing unreachable block (ram,0x800bc834) */
/* WARNING: Removing unreachable block (ram,0x800bc82c) */
/* WARNING: Removing unreachable block (ram,0x800bc824) */
/* WARNING: Removing unreachable block (ram,0x800bc580) */
/* WARNING: Removing unreachable block (ram,0x800bc578) */
/* WARNING: Removing unreachable block (ram,0x800bc570) */
/* WARNING: Removing unreachable block (ram,0x800bc568) */
/* WARNING: Removing unreachable block (ram,0x800bc560) */
/* WARNING: Removing unreachable block (ram,0x800bc558) */

void FUN_800bc548(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined8 extraout_f1;
  undefined8 uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  
  iVar2 = FUN_80255a04();
  uVar9 = extraout_f1;
  piVar3 = (int *)FUN_800545e4();
  iVar4 = FUN_80050dd4(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,0x573,1,
                       0,0xffffffff);
  iVar5 = FUN_80045be0(iVar4);
  iVar5 = FUN_8004bf2c(iVar5,0);
  *(int *)(iVar2 + 0x1354) = iVar5;
  piVar3 = (int *)(iVar2 + 0x12e0);
  iVar7 = 0;
  iVar5 = iVar2;
  do {
    (**(code **)(*piVar3 + 0xc))(piVar3);
    *(undefined4 *)(iVar5 + 0x133c) = 1;
    iVar6 = *(int *)(iVar2 + 0x1354);
    *(int *)(iVar5 + 0x12f8) = iVar6;
    if ((iVar6 != 0) && (iVar6 = FUN_8004c630(iVar6), iVar7 < iVar6)) {
      *(int *)(iVar5 + 0x12fc) = iVar7;
    }
    iVar7 = iVar7 + 1;
    *(undefined4 *)(iVar5 + 0x1308) = 0;
    piVar3 = piVar3 + 0x24;
    iVar5 = iVar5 + 0x90;
  } while (iVar7 < 2);
  (**(code **)(*(int *)(iVar2 + 0x12e0) + 0x1c))
            ((double)FLOAT_80572ce4,(double)FLOAT_80572de4,(double)FLOAT_80572cb0,
             (double)FLOAT_80572cb0,iVar2 + 0x12e0);
  (**(code **)(*(int *)(iVar2 + 0x1370) + 0x1c))
            ((double)FLOAT_80572ce4,(double)FLOAT_80572de8,(double)FLOAT_80572cb0,
             (double)FLOAT_80572dec,iVar2 + 0x1370);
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
  fVar1 = FLOAT_80572c98;
  *(undefined4 *)(iVar2 + 0x1364) = *(undefined4 *)(iVar2 + 0x12f4);
  dVar10 = DOUBLE_80572d08;
  *(undefined4 *)(iVar2 + 0x1368) = *(undefined4 *)(iVar2 + 0x12f0);
  dVar11 = (double)FLOAT_80572df4;
  piVar3 = (int *)(iVar2 + 0x1400);
  uVar8 = 0;
  dVar12 = (double)FLOAT_80572df0;
  *(undefined4 *)(iVar2 + 0x1358) = *(undefined4 *)(iVar2 + 0x12e4);
  dVar13 = (double)FLOAT_80572df8;
  dVar14 = (double)FLOAT_80572ce4;
  *(undefined4 *)(iVar2 + 0x135c) = *(undefined4 *)(iVar2 + 0x12e8);
  dVar15 = (double)FLOAT_80572dc0;
  *(float *)(iVar2 + 0x136c) = fVar1;
  *(undefined4 *)(iVar2 + 0x13f4) = *(undefined4 *)(iVar2 + 0x1384);
  *(undefined4 *)(iVar2 + 0x13f8) = *(undefined4 *)(iVar2 + 0x1380);
  *(undefined4 *)(iVar2 + 0x13e8) = *(undefined4 *)(iVar2 + 0x1374);
  *(undefined4 *)(iVar2 + 0x13ec) = *(undefined4 *)(iVar2 + 0x1378);
  *(float *)(iVar2 + 0x13fc) = fVar1;
  *(undefined1 *)(iVar2 + 0x13bc) = 0x68;
  *(undefined1 *)(iVar2 + 0x13bd) = 0xd0;
  *(undefined1 *)(iVar2 + 0x13be) = 0xf0;
  *(undefined1 *)(iVar2 + 0x13bf) = 0xff;
  *(undefined1 *)(iVar2 + 0x13c0) = 0x68;
  *(undefined1 *)(iVar2 + 0x13c1) = 0xd0;
  *(undefined1 *)(iVar2 + 0x13c2) = 0xf0;
  *(undefined1 *)(iVar2 + 0x13c3) = 0xff;
  *(undefined1 *)(iVar2 + 0x13c4) = 8;
  *(undefined1 *)(iVar2 + 0x13c5) = 0x78;
  *(undefined1 *)(iVar2 + 0x13c6) = 0xcc;
  *(undefined1 *)(iVar2 + 0x13c7) = 0xff;
  *(undefined1 *)(iVar2 + 0x13c8) = 8;
  *(undefined1 *)(iVar2 + 0x13c9) = 0x78;
  *(undefined1 *)(iVar2 + 0x13ca) = 0xcc;
  *(undefined1 *)(iVar2 + 0x13cb) = 0xff;
  iVar5 = iVar2;
  do {
    *(float *)(iVar5 + 0x1478) =
         (float)(dVar11 * (double)(float)((double)CONCAT44(0x43300000,uVar8 ^ 0x80000000) - dVar10)
                + dVar12);
    *(float *)(iVar5 + 0x147c) = (float)dVar13;
    *(float *)(iVar5 + 0x1484) = (float)dVar11;
    *(float *)(iVar5 + 0x1488) = (float)dVar14;
    (**(code **)(*piVar3 + 0xc))(piVar3);
    *(undefined4 *)(iVar5 + 0x145c) = 1;
    (**(code **)(*piVar3 + 0x1c))
              ((double)*(float *)(iVar5 + 0x1478),(double)*(float *)(iVar5 + 0x147c),
               (double)*(float *)(iVar5 + 0x1484),(double)*(float *)(iVar5 + 0x1488),piVar3);
    uVar8 = uVar8 + 1;
    piVar3 = piVar3 + 0x24;
    *(undefined4 *)(iVar5 + 0x1418) = *(undefined4 *)(iVar2 + 0x788);
    *(float *)(iVar5 + 0x140c) = (float)dVar15;
    *(undefined4 *)(iVar5 + 0x1428) = 0;
    iVar5 = iVar5 + 0x90;
  } while ((int)uVar8 < 2);
  FUN_80255a50();
  return;
}
