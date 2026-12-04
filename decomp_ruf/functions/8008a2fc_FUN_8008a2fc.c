// ===== 8008a2fc FUN_8008a2fc =====

/* WARNING: Removing unreachable block (ram,0x8008a480) */
/* WARNING: Removing unreachable block (ram,0x8008a478) */
/* WARNING: Removing unreachable block (ram,0x8008a470) */
/* WARNING: Removing unreachable block (ram,0x8008a468) */
/* WARNING: Removing unreachable block (ram,0x8008a324) */
/* WARNING: Removing unreachable block (ram,0x8008a31c) */
/* WARNING: Removing unreachable block (ram,0x8008a314) */
/* WARNING: Removing unreachable block (ram,0x8008a30c) */

void FUN_8008a2fc(undefined8 param_1,double param_2,double param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  bool bVar1;
  float *pfVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  double extraout_f1;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined8 uVar12;
  
  uVar12 = FUN_80255a08();
  iVar8 = (int)((ulonglong)uVar12 >> 0x20);
  piVar3 = (int *)uVar12;
  if (piVar3 != (int *)0x0) {
    *piVar3 = 0;
  }
  dVar11 = (double)FLOAT_8057293c;
  iVar6 = 0;
  dVar10 = extraout_f1;
  do {
    iVar5 = 0;
    iVar7 = iVar8;
    do {
      iVar4 = *(int *)(iVar7 + 0x24);
      if ((iVar4 != 0) && (*(int *)(iVar7 + 0x28) == 1)) {
        pfVar2 = *(float **)(iVar4 + 0xc);
        if ((dVar10 <= (double)*pfVar2) ||
           (((param_2 <= (double)pfVar2[2] || ((double)pfVar2[3] <= dVar10)) ||
            ((double)pfVar2[5] <= param_2)))) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          if (param_6 == 0) {
            dVar9 = (double)(**(code **)(iVar4 + 0x10))(dVar10,param_2,*(undefined4 *)(iVar4 + 0xc))
            ;
          }
          else {
            dVar9 = (double)(**(code **)(iVar4 + 0x14))(dVar10,param_2,*(undefined4 *)(iVar4 + 0xc))
            ;
          }
          if (((dVar11 < dVar9) && (dVar9 < param_3)) && (dVar11 = dVar9, piVar3 != (int *)0x0)) {
            *piVar3 = iVar6;
          }
        }
      }
      iVar5 = iVar5 + 1;
      iVar7 = iVar7 + 8;
    } while (iVar5 < 0x14);
    iVar6 = iVar6 + 1;
    iVar8 = iVar8 + 0xa0;
  } while (iVar6 < 2);
  FUN_80255a54();
  return;
}
