// ===== 802dd9d8 FUN_802dd9d8 =====

/* WARNING: Removing unreachable block (ram,0x802ddad4) */
/* WARNING: Removing unreachable block (ram,0x802ddacc) */
/* WARNING: Removing unreachable block (ram,0x802ddac4) */
/* WARNING: Removing unreachable block (ram,0x802ddabc) */
/* WARNING: Removing unreachable block (ram,0x802dda00) */
/* WARNING: Removing unreachable block (ram,0x802dd9f8) */
/* WARNING: Removing unreachable block (ram,0x802dd9f0) */
/* WARNING: Removing unreachable block (ram,0x802dd9e8) */

void FUN_802dd9d8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined8 uVar11;
  
  uVar11 = FUN_80255a04();
  iVar1 = (int)((ulonglong)uVar11 >> 0x20);
  piVar5 = (int *)uVar11;
  dVar8 = (double)DAT_80348b70;
  piVar6 = (int *)(iVar1 + 0x241c);
  dVar9 = (double)DAT_80348b58;
  dVar10 = (double)DAT_80348b54;
  dVar7 = DAT_80348b68;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    while( true ) {
      iVar3 = piVar5[1];
      piVar4 = piVar5 + 2;
      if (*piVar5 == 0x4d54726b) break;
      piVar5 = (int *)((int)piVar4 + iVar3);
    }
    *piVar6 = iVar1;
    piVar6[1] = (int)piVar4;
    piVar6[2] = (int)piVar4 + iVar3;
    piVar6[3] = (int)piVar4;
    iVar2 = FUN_802558e4((double)(float)(dVar10 * (double)(float)(dVar9 / (double)(float)(dVar8 / (
                                                  double)(float)((double)CONCAT44(0x43300000,
                                                                                  (int)*(short *)(
                                                  iVar1 + 10) ^ 0x80000000) - dVar7)))));
    piVar6[6] = iVar2;
    piVar5 = (int *)((int)piVar4 + iVar3);
    piVar6[9] = 0;
    piVar6 = piVar6 + 10;
  }
  FUN_80255a50();
  return;
}
