// ===== 8014a5c0 FUN_8014a5c0 =====

/* WARNING: Removing unreachable block (ram,0x8014a9ac) */
/* WARNING: Removing unreachable block (ram,0x8014a9a4) */
/* WARNING: Removing unreachable block (ram,0x8014a5d8) */
/* WARNING: Removing unreachable block (ram,0x8014a5d0) */

void FUN_8014a5c0(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  double extraout_f1;
  double dVar9;
  double dVar10;
  undefined8 uVar11;
  
  uVar11 = FUN_80255a08();
  piVar7 = (int *)((ulonglong)uVar11 >> 0x20);
  iVar3 = (int)uVar11;
  iVar1 = DAT_805712e8 + *piVar7 * 0x304;
  iVar8 = iVar1 + 4;
  if (iVar8 != 0) {
    iVar4 = 0;
    iVar6 = iVar8;
    dVar9 = DOUBLE_805746c8;
    dVar10 = extraout_f1;
    do {
      if (((*(int *)(iVar6 + 0x74) != -1) &&
          ((double)(float)((double)(CONCAT44(0x43300000,*(int *)(iVar6 + 0x74)) ^ 0x80000000) -
                          dVar9) <= dVar10)) && ((*(uint *)(iVar3 + 0x70) & 1 << iVar4) == 0)) {
        FUN_8014c328(iVar3,iVar4,1);
      }
      if (((*(int *)(iVar6 + 0x78) != -1) &&
          ((double)(float)((double)(CONCAT44(0x43300000,*(int *)(iVar6 + 0x78)) ^ 0x80000000) -
                          dVar9) <= dVar10)) && ((*(uint *)(iVar3 + 0x74) & 1 << iVar4) == 0)) {
        FUN_8014c328(iVar3,iVar4,0);
      }
      iVar4 = iVar4 + 1;
      iVar6 = iVar6 + 8;
    } while (iVar4 < 3);
    if ((double)(float)((double)(CONCAT44(0x43300000,*(undefined4 *)(iVar1 + 0x94)) ^ 0x80000000) -
                       DOUBLE_805746c8) <= dVar10) {
      uVar5 = 1;
      iVar6 = 0;
      do {
        if ((((*(uint *)(iVar1 + 0x90) & uVar5) != 0) &&
            ((*(uint *)(iVar3 + 0x78) & 1 << iVar6) == 0)) &&
           ((iVar4 = FUN_8014bd7c(iVar3,iVar6), iVar4 != 0 &&
            (uVar2 = FUN_8014bda4(iVar3,iVar6), uVar2 == 0)))) {
          uVar2 = FUN_8014a298(piVar7);
          FUN_8014cb14(iVar3,iVar6,uVar2,*(uint *)(iVar1 + 0x2c));
        }
        iVar6 = iVar6 + 1;
        uVar5 = uVar5 << 1;
      } while (iVar6 < 0x10);
    }
    if ((*(int *)(iVar1 + 0x98) != 0) &&
       ((double)(float)((double)(CONCAT44(0x43300000,*(int *)(iVar1 + 0x94) + *(int *)(iVar1 + 0x98)
                                         ) ^ 0x80000000) - DOUBLE_805746c8) <= dVar10)) {
      uVar5 = 1;
      iVar6 = 0;
      do {
        if (((((*(uint *)(iVar1 + 0x90) & uVar5) != 0) &&
             ((*(uint *)(iVar3 + 0x7c) & 1 << iVar6) == 0)) &&
            (iVar4 = FUN_8014bd7c(iVar3,iVar6), iVar4 != 0)) &&
           (uVar2 = FUN_8014bda4(iVar3,iVar6), uVar2 != 0)) {
          FUN_8014ccfc(iVar3,iVar6,0);
        }
        iVar6 = iVar6 + 1;
        uVar5 = uVar5 << 1;
      } while (iVar6 < 0x10);
    }
    iVar4 = 0;
    iVar6 = iVar8;
    dVar9 = DOUBLE_805746c8;
    do {
      if (((*(int *)(iVar6 + 0x98) != -1) &&
          ((double)(float)((double)(CONCAT44(0x43300000,*(undefined4 *)(iVar6 + 0x9c)) ^ 0x80000000)
                          - dVar9) <= dVar10)) && ((*(uint *)(iVar3 + 0x68) & 1 << iVar4) == 0)) {
        FUN_8014c390(iVar3,iVar4,*(int *)(iVar6 + 0x98));
      }
      iVar4 = iVar4 + 1;
      iVar6 = iVar6 + 8;
    } while (iVar4 < 10);
    piVar7 = (int *)(iVar1 + 0xec);
    iVar4 = 0;
    iVar6 = iVar8;
    dVar9 = DOUBLE_805746c8;
    do {
      if (((*(int *)(iVar6 + 0xe8) != -1) &&
          ((double)(float)((double)(CONCAT44(0x43300000,*(undefined4 *)(iVar6 + 0xec)) ^ 0x80000000)
                          - dVar9) <= dVar10)) && ((*(uint *)(iVar3 + 100) & 1 << iVar4) == 0)) {
        FUN_8014c3e8((double)(float)piVar7[8],(double)(float)piVar7[9],(double)(float)piVar7[10],
                     iVar3,iVar4,*piVar7,piVar7[3],(char *)(piVar7 + 4));
      }
      iVar4 = iVar4 + 1;
      piVar7 = piVar7 + 0xb;
      iVar6 = iVar6 + 0x2c;
    } while (iVar4 < 5);
    piVar7 = (int *)(iVar1 + 0x1c8);
    iVar1 = 0;
    dVar9 = DOUBLE_805746c8;
    do {
      if ((*(int *)(iVar8 + 0x1c4) != -1) &&
         ((((*(int *)(iVar8 + 0x1c8) != -1 &&
            ((double)(float)((double)(CONCAT44(0x43300000,*(int *)(iVar8 + 0x1c8)) ^ 0x80000000) -
                            dVar9) <= dVar10)) || ((*(uint *)(iVar3 + 0x80) & 1 << iVar1) != 0)) &&
          ((*(uint *)(iVar3 + 0x6c) & 1 << iVar1) == 0)))) {
        FUN_8014c54c((double)(float)piVar7[7],(double)(float)piVar7[8],(double)(float)piVar7[9],
                     iVar3,iVar1,*piVar7,piVar7[2],(char *)(piVar7 + 3));
      }
      iVar1 = iVar1 + 1;
      piVar7 = piVar7 + 10;
      iVar8 = iVar8 + 0x28;
    } while (iVar1 < 8);
  }
  FUN_80255a54();
  return;
}
