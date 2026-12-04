// ===== 8018ece4 FUN_8018ece4 =====

/* WARNING: Removing unreachable block (ram,0x8018efbc) */
/* WARNING: Removing unreachable block (ram,0x8018efb4) */
/* WARNING: Removing unreachable block (ram,0x8018efac) */
/* WARNING: Removing unreachable block (ram,0x8018efa4) */
/* WARNING: Removing unreachable block (ram,0x8018ed0c) */
/* WARNING: Removing unreachable block (ram,0x8018ed04) */
/* WARNING: Removing unreachable block (ram,0x8018ecfc) */
/* WARNING: Removing unreachable block (ram,0x8018ecf4) */
/* WARNING: Removing unreachable block (ram,0x8018ed5c) */

void FUN_8018ece4(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  iVar2 = FUN_80255a0c();
  *(undefined4 *)(iVar2 + 0x50) = 0x3b;
  piVar3 = (int *)FUN_800545e4();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      piVar3 = (int *)FUN_80040cd8(*piVar3,0xec,piVar3[3],piVar3 + 6);
    }
    else {
      piVar3 = (int *)FUN_80094e80((int)(piVar3 + 9),0x20,0xec);
    }
  }
  else {
    piVar3 = (int *)FUN_80040db8(*piVar3,0xec,piVar3[3],piVar3 + 6);
  }
  piVar5 = piVar3;
  for (iVar6 = 0; iVar6 < *(int *)(iVar2 + 0x50); iVar6 = iVar6 + 1) {
    *piVar5 = iVar6;
    piVar5 = piVar5 + 1;
  }
  dVar10 = (double)FLOAT_80575340;
  dVar11 = (double)FLOAT_80575344;
  piVar5 = piVar3;
  dVar8 = DOUBLE_80575348;
  dVar9 = DOUBLE_80575350;
  for (iVar6 = 0; iVar6 < *(int *)(iVar2 + 0x50) + -2; iVar6 = iVar6 + 1) {
    uVar4 = FUN_80040b64();
    iVar7 = *piVar5;
    iVar1 = iVar6 + (int)((double)((float)(dVar10 + (double)(float)((double)CONCAT44(0x43300000,
                                                                                     (*(int *)(iVar2
                                                                                              + 0x50
                                                  ) + -1) - iVar6 ^ 0x80000000) - dVar9)) *
                                  (float)((double)CONCAT44(0x43300000,uVar4) - dVar8)) / dVar11);
    *piVar5 = piVar3[iVar1];
    piVar5 = piVar5 + 1;
    piVar3[iVar1] = iVar7;
  }
  *(int *)(iVar2 + 0x54) = *(int *)(iVar2 + 0x500) + *piVar3 * 4;
  *(int *)(iVar2 + 0x58) = *(int *)(iVar2 + 0x500) + piVar3[1] * 4;
  *(int *)(iVar2 + 0x5c) = *(int *)(iVar2 + 0x500) + piVar3[2] * 4;
  *(int *)(iVar2 + 0x60) = *(int *)(iVar2 + 0x500) + piVar3[3] * 4;
  *(int *)(iVar2 + 100) = *(int *)(iVar2 + 0x500) + piVar3[4] * 4;
  *(int *)(iVar2 + 0x68) = *(int *)(iVar2 + 0x500) + piVar3[5] * 4;
  *(int *)(iVar2 + 0x6c) = *(int *)(iVar2 + 0x500) + piVar3[6] * 4;
  *(int *)(iVar2 + 0x70) = *(int *)(iVar2 + 0x500) + piVar3[7] * 4;
  *(int *)(iVar2 + 0x74) = *(int *)(iVar2 + 0x500) + piVar3[8] * 4;
  *(int *)(iVar2 + 0x78) = *(int *)(iVar2 + 0x500) + piVar3[9] * 4;
  piVar5 = (int *)FUN_800545e4();
  if (piVar5[4] == 0) {
    if (piVar5[8] == 0) {
      FUN_80040e98(*piVar5,(int)piVar3);
    }
    else {
      FUN_80094ec0((int)(piVar5 + 9),(int)piVar3);
    }
  }
  else {
    FUN_80040e98(*piVar5,(int)piVar3);
  }
  FUN_80255a58();
  return;
}
