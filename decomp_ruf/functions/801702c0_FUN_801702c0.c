// ===== 801702c0 FUN_801702c0 =====

void FUN_801702c0(void)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  iVar2 = FUN_80255a00();
  FUN_80141274(0x15);
  fVar1 = FLOAT_80574cd8;
  *(undefined1 *)(iVar2 + 0x16e4) = 8;
  iVar5 = 0;
  *(undefined1 *)(iVar2 + 0x16f0) = 8;
  *(undefined4 *)(iVar2 + 0x16f4) = 0;
  *(float *)(iVar2 + 0x16e8) = fVar1;
  *(undefined4 *)(iVar2 + 0xd50) = 0;
  iVar6 = iVar2;
  do {
    *(undefined4 *)(iVar6 + 0x28) = 0;
    if (*(int *)(iVar6 + 0x74) != -1) {
      FUN_8004bc54(*(int *)(iVar6 + 0x74));
      *(undefined4 *)(iVar6 + 0x74) = 0xffffffff;
    }
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + 0x174;
  } while (iVar5 < 8);
  *(undefined4 *)(iVar2 + 0xbc8) = 0;
  iVar5 = 0;
  *(undefined4 *)(iVar2 + 0xc58) = 0;
  *(undefined4 *)(iVar2 + 0xce8) = 0;
  iVar6 = iVar2;
  do {
    *(undefined4 *)(iVar6 + 0x104c) = 0;
    *(undefined4 *)(iVar6 + 0x10dc) = 0;
    *(undefined4 *)(iVar6 + 0x116c) = 0;
    if (*(int *)(iVar6 + 0x1098) != -1) {
      FUN_8004bc54(*(int *)(iVar6 + 0x1098));
      *(undefined4 *)(iVar6 + 0x1098) = 0xffffffff;
    }
    if (*(int *)(iVar6 + 0x1128) != -1) {
      FUN_8004bc54(*(int *)(iVar6 + 0x1128));
      *(undefined4 *)(iVar6 + 0x1128) = 0xffffffff;
    }
    if (*(int *)(iVar6 + 0x11b8) != -1) {
      FUN_8004bc54(*(int *)(iVar6 + 0x11b8));
      *(undefined4 *)(iVar6 + 0x11b8) = 0xffffffff;
    }
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + 0x1b0;
  } while (iVar5 < 4);
  if (*(int *)(iVar2 + 0x1814) != -1) {
    FUN_8004bc54(*(int *)(iVar2 + 0x1814));
    *(undefined4 *)(iVar2 + 0x1814) = 0xffffffff;
  }
  iVar5 = 0;
  iVar6 = iVar2;
  do {
    if (*(int *)(iVar6 + 0x1798) != 0) {
      iVar7 = 0;
      for (uVar8 = 0; uVar8 < *(uint *)(iVar6 + 0x1804); uVar8 = uVar8 + 1) {
        iVar4 = *(int *)(*(int *)(iVar6 + 0x1798) + iVar7);
        if (iVar4 != 0) {
          FUN_800beee0(&DAT_80472f48,iVar4);
          *(undefined4 *)(*(int *)(iVar6 + 0x1798) + iVar7) = 0;
        }
        iVar4 = *(int *)(*(int *)(iVar6 + 0x1798) + iVar7 + 4);
        if (iVar4 != 0) {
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
          *(undefined4 *)(*(int *)(iVar6 + 0x1798) + iVar7 + 4) = 0;
        }
        iVar7 = iVar7 + 0xc;
      }
      iVar7 = *(int *)(iVar6 + 0x1798);
      if (iVar7 != 0) {
        piVar3 = (int *)FUN_800545e4();
        if (piVar3[4] == 0) {
          if (piVar3[8] == 0) {
            FUN_80040e98(*piVar3,iVar7);
          }
          else {
            FUN_80094ec0((int)(piVar3 + 9),iVar7);
          }
        }
        else {
          FUN_80040e98(*piVar3,iVar7);
        }
      }
      *(undefined4 *)(iVar6 + 0x1798) = 0;
    }
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + 4;
  } while (iVar5 < 3);
  iVar5 = 0;
  iVar6 = iVar2;
  do {
    if (*(int *)(iVar6 + 0x17a4) != 0) {
      FUN_800beee0(&DAT_80472f48,*(int *)(iVar6 + 0x17a4));
      *(undefined4 *)(iVar6 + 0x17a4) = 0;
    }
    iVar7 = *(int *)(iVar6 + 0x17a8);
    if (iVar7 != 0) {
      piVar3 = (int *)FUN_800545e4();
      if (piVar3[4] == 0) {
        if (piVar3[8] == 0) {
          FUN_80040e98(*piVar3,iVar7);
        }
        else {
          FUN_80094ec0((int)(piVar3 + 9),iVar7);
        }
      }
      else {
        FUN_80040e98(*piVar3,iVar7);
      }
      *(undefined4 *)(iVar6 + 0x17a8) = 0;
    }
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + 0xc;
  } while (iVar5 < 8);
  iVar5 = 0;
  iVar6 = iVar2;
  do {
    if (*(int *)(iVar6 + 0xdc8) != -1) {
      FUN_8004bc54(*(int *)(iVar6 + 0xdc8));
      *(undefined4 *)(iVar6 + 0xdc8) = 0xffffffff;
    }
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + 0x90;
  } while (iVar5 < 5);
  if (*(int *)(iVar2 + 0x1778) != -1) {
    FUN_8004bc54(*(int *)(iVar2 + 0x1778));
    *(undefined4 *)(iVar2 + 0x1778) = 0xffffffff;
  }
  FUN_80173018(iVar2);
  FUN_80255a4c();
  return;
}
