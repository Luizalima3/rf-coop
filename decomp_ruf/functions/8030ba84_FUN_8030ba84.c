// ===== 8030ba84 FUN_8030ba84 =====

/* WARNING: Removing unreachable block (ram,0x8030bd24) */
/* WARNING: Removing unreachable block (ram,0x8030ba94) */

void FUN_8030ba84(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  double dVar9;
  
  iVar2 = FUN_80255a04();
  FUN_8022c2b0();
  if (*(char *)(iVar2 + 0x9c) == '\0') {
    FUN_8022c2d8();
  }
  else {
    uVar7 = 0;
    if ((((*(byte *)(iVar2 + 0xa2) & 1) != 0) && (*(char *)(iVar2 + 0x9d) != '\0')) &&
       (*(char *)(iVar2 + 0x9e) == '\0')) {
      iVar4 = 0;
      iVar8 = iVar2;
      for (iVar6 = 0; iVar6 < *(int *)(iVar2 + 0x90); iVar6 = iVar6 + 1) {
        dVar9 = (double)*(float *)(iVar2 + 0xfc);
        if (*(char *)(iVar2 + 0xa1) == '\0') {
          dVar9 = (double)(float)(dVar9 * (double)*(float *)(iVar8 + 0x30));
        }
        iVar5 = iVar2 + iVar4;
        for (iVar3 = 0; iVar3 < *(int *)(iVar2 + 0x8c); iVar3 = iVar3 + 1) {
          if (*(int **)(iVar5 + 0xc) != (int *)0x0) {
            FUN_802f371c(dVar9,*(int **)(iVar5 + 0xc),1);
          }
          iVar5 = iVar5 + 0x10;
        }
        iVar8 = iVar8 + 0x18;
        iVar4 = iVar4 + 4;
      }
      uVar7 = 1;
      *(undefined1 *)(iVar2 + 0x9e) = 1;
      *(byte *)(iVar2 + 0xa2) = *(byte *)(iVar2 + 0xa2) & 0xfa;
    }
    if (*(char *)(iVar2 + 0x9e) != '\0') {
      if (((*(byte *)(iVar2 + 0xa2) & 2) != 0) && (*(char *)(iVar2 + 0x9d) != '\0')) {
        if (*(char *)(iVar2 + 0x9f) == '\0') {
          uVar7 = 1;
          *(undefined1 *)(iVar2 + 0xa0) = 0;
        }
        else {
          uVar7 = 2;
          *(undefined1 *)(iVar2 + 0xa0) = 1;
        }
        *(byte *)(iVar2 + 0xa2) = *(byte *)(iVar2 + 0xa2) & 0xfd;
      }
      iVar8 = iVar2;
      for (iVar4 = 0; iVar4 < *(int *)(iVar2 + 0x8c); iVar4 = iVar4 + 1) {
        iVar6 = iVar8;
        for (iVar5 = 0; iVar5 < *(int *)(iVar2 + 0x90); iVar5 = iVar5 + 1) {
          if (*(int **)(iVar6 + 0xc) != (int *)0x0) {
            FUN_802f3e20(*(int **)(iVar6 + 0xc));
          }
          iVar6 = iVar6 + 4;
        }
        iVar8 = iVar8 + 0x10;
      }
    }
    if (uVar7 == 1) {
      iVar8 = iVar2;
      for (iVar4 = 0; iVar4 < *(int *)(iVar2 + 0x8c); iVar4 = iVar4 + 1) {
        iVar6 = iVar8;
        for (iVar5 = 0; iVar5 < *(int *)(iVar2 + 0x90); iVar5 = iVar5 + 1) {
          if ((*(int **)(iVar6 + 0xc) != (int *)0x0) &&
             (iVar3 = **(int **)(iVar6 + 0xc), iVar3 != 0)) {
            FUN_802462c8(iVar3,1);
          }
          iVar6 = iVar6 + 4;
        }
        iVar8 = iVar8 + 0x10;
      }
    }
    else if ((uVar7 != 0) && (uVar7 < 3)) {
      iVar8 = iVar2;
      for (iVar4 = 0; iVar4 < *(int *)(iVar2 + 0x8c); iVar4 = iVar4 + 1) {
        iVar6 = iVar8;
        for (iVar5 = 0; iVar5 < *(int *)(iVar2 + 0x90); iVar5 = iVar5 + 1) {
          if (*(int **)(iVar6 + 0xc) != (int *)0x0) {
            iVar3 = **(int **)(iVar6 + 0xc);
            bVar1 = false;
            if ((iVar3 != 0) && (*(short *)(iVar3 + 0x38) == 1)) {
              bVar1 = true;
            }
            if (bVar1) {
              FUN_802462c8(iVar3,0);
            }
          }
          iVar6 = iVar6 + 4;
        }
        iVar8 = iVar8 + 0x10;
      }
    }
    FUN_8022c2d8();
  }
  FUN_80255a50();
  return;
}
