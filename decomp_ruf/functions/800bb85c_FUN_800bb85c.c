// ===== 800bb85c FUN_800bb85c =====

/* WARNING: Removing unreachable block (ram,0x800bbc14) */
/* WARNING: Removing unreachable block (ram,0x800bbc0c) */
/* WARNING: Removing unreachable block (ram,0x800bbc04) */
/* WARNING: Removing unreachable block (ram,0x800bbbfc) */
/* WARNING: Removing unreachable block (ram,0x800bbbf4) */
/* WARNING: Removing unreachable block (ram,0x800bbbec) */
/* WARNING: Removing unreachable block (ram,0x800bbbe4) */
/* WARNING: Removing unreachable block (ram,0x800bbbdc) */
/* WARNING: Removing unreachable block (ram,0x800bbbd4) */
/* WARNING: Removing unreachable block (ram,0x800bbbcc) */
/* WARNING: Removing unreachable block (ram,0x800bbbc4) */
/* WARNING: Removing unreachable block (ram,0x800bb8bc) */
/* WARNING: Removing unreachable block (ram,0x800bb8b4) */
/* WARNING: Removing unreachable block (ram,0x800bb8ac) */
/* WARNING: Removing unreachable block (ram,0x800bb8a4) */
/* WARNING: Removing unreachable block (ram,0x800bb89c) */
/* WARNING: Removing unreachable block (ram,0x800bb894) */
/* WARNING: Removing unreachable block (ram,0x800bb88c) */
/* WARNING: Removing unreachable block (ram,0x800bb884) */
/* WARNING: Removing unreachable block (ram,0x800bb87c) */
/* WARNING: Removing unreachable block (ram,0x800bb874) */
/* WARNING: Removing unreachable block (ram,0x800bb86c) */

void FUN_800bb85c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined8 extraout_f1;
  undefined8 uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  
  iVar1 = FUN_802559f4();
  uVar8 = extraout_f1;
  piVar2 = (int *)FUN_800545e4();
  iVar3 = FUN_80050dd4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0x55e,1,
                       0,0xffffffff);
  iVar4 = FUN_80045be0(iVar3);
  iVar4 = FUN_8004bf2c(iVar4,0);
  *(int *)(iVar1 + 0x800) = iVar4;
  (**(code **)(*(int *)(iVar1 + 0x78c) + 0xc))(iVar1 + 0x78c);
  dVar11 = (double)FLOAT_80572db8;
  dVar10 = (double)FLOAT_80572db4;
  dVar12 = dVar11;
  (**(code **)(*(int *)(iVar1 + 0x78c) + 0x1c))((double)FLOAT_80572db0,iVar1 + 0x78c);
  *(undefined4 *)(iVar1 + 0x7b4) = 0;
  *(undefined4 *)(iVar1 + 0x7a4) = *(undefined4 *)(iVar1 + 0x800);
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      uVar8 = FUN_80040e98(*piVar2,iVar3);
    }
    else {
      uVar8 = FUN_80094ec0((int)(piVar2 + 9),iVar3);
    }
  }
  else {
    uVar8 = FUN_80040e98(*piVar2,iVar3);
  }
  piVar2 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar8,dVar10,dVar11,dVar12,param_5,param_6,param_7,param_8,piVar2,0x66c,1,0,
                       0xffffffff);
  iVar3 = FUN_80045be0(iVar5);
  iVar3 = FUN_8004bf2c(iVar3,0);
  *(int *)(iVar1 + 0x788) = iVar3;
  dVar13 = (double)FLOAT_80572d34;
  piVar7 = (int *)(iVar1 + 0x830);
  dVar14 = (double)FLOAT_80572cf0;
  piVar2 = (int *)(iVar1 + 0x8a4);
  dVar15 = (double)FLOAT_80572dbc;
  uVar6 = 0;
  dVar16 = (double)FLOAT_80572d3c;
  dVar17 = (double)FLOAT_80572d38;
  dVar18 = (double)FLOAT_80572ca0;
  dVar19 = (double)FLOAT_80572d28;
  dVar20 = (double)FLOAT_80572d24;
  dVar10 = (double)FLOAT_80572d30;
  dVar11 = (double)FLOAT_80572dc0;
  iVar3 = iVar1;
  iVar4 = iVar1;
  dVar12 = DOUBLE_80572d08;
  do {
    *(undefined4 *)(iVar4 + 0x81c) = 0;
    dVar9 = FUN_80262b10((double)(float)(dVar13 * (double)(float)((double)CONCAT44(0x43300000,
                                                                                   uVar6 ^ 
                                                  0x80000000) - dVar12)));
    *(float *)(iVar4 + 0x820) = (float)(dVar14 * (double)(float)dVar9 + dVar15);
    dVar9 = FUN_80262704((double)(float)(dVar13 * (double)(float)((double)CONCAT44(0x43300000,
                                                                                   uVar6 ^ 
                                                  0x80000000) - dVar12)));
    *(float *)(iVar4 + 0x824) = (float)(dVar16 * (double)(float)dVar9 + dVar17);
    *(float *)(iVar4 + 0x82c) =
         (float)(dVar18 - (double)*(float *)(iVar1 + 8)) *
         (float)(dVar19 - (double)*(float *)(iVar4 + 0x820));
    (**(code **)(*piVar7 + 0xc))(piVar7);
    *(undefined4 *)(iVar4 + 0x88c) = 1;
    (**(code **)(*piVar7 + 0x1c))
              ((double)((float)(dVar20 * (double)*(float *)(iVar1 + 8) +
                               (double)*(float *)(iVar4 + 0x820)) + *(float *)(iVar4 + 0x82c)),
               (double)*(float *)(iVar4 + 0x824),
               (double)(float)(dVar10 * (double)*(float *)(iVar1 + 8)),(double)FLOAT_80572ce4,piVar7
              );
    *(undefined4 *)(iVar4 + 0x848) = *(undefined4 *)(iVar1 + 0x788);
    *(float *)(iVar4 + 0x83c) = (float)dVar11;
    *(undefined4 *)(iVar4 + 0x858) = 0;
    (**(code **)(*piVar2 + 0xc))(piVar2);
    *(undefined4 *)(iVar4 + 0x900) = 1;
    dVar9 = (double)*(float *)(iVar1 + 8);
    (**(code **)(*piVar2 + 0x1c))
              (-(double)(float)(dVar10 * dVar9 -
                               (double)((float)(dVar20 * dVar9 + (double)*(float *)(iVar4 + 0x820))
                                       + *(float *)(iVar4 + 0x82c))),
               (double)*(float *)(iVar4 + 0x824),(double)(float)(dVar10 * dVar9),
               (double)FLOAT_80572ce4,piVar2);
    uVar6 = uVar6 + 1;
    piVar7 = piVar7 + 0x3f;
    *(undefined4 *)(iVar4 + 0x8bc) = *(undefined4 *)(iVar1 + 0x788);
    piVar2 = piVar2 + 0x3f;
    *(float *)(iVar4 + 0x8b0) = (float)dVar11;
    *(undefined4 *)(iVar4 + 0x8cc) = 0;
    iVar4 = iVar4 + 0xfc;
    *(undefined4 *)(iVar3 + 0xc0c) = 0x2e8;
    iVar3 = iVar3 + 4;
  } while ((int)uVar6 < 4);
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      FUN_80040e98(*piVar2,iVar5);
    }
    else {
      FUN_80094ec0((int)(piVar2 + 9),iVar5);
    }
  }
  else {
    FUN_80040e98(*piVar2,iVar5);
  }
  *(float *)(iVar1 + 0xc1c) = FLOAT_80572dc4;
  FUN_80255a40();
  return;
}
