// ===== 8014de90 FUN_8014de90 =====

/* WARNING: Removing unreachable block (ram,0x8014df9c) */
/* WARNING: Removing unreachable block (ram,0x8014df98) */
/* WARNING: Removing unreachable block (ram,0x8014df94) */
/* WARNING: Removing unreachable block (ram,0x8014df90) */
/* WARNING: Removing unreachable block (ram,0x8014df8c) */
/* WARNING: Removing unreachable block (ram,0x8014df88) */
/* WARNING: Removing unreachable block (ram,0x8014df84) */
/* WARNING: Removing unreachable block (ram,0x8014df80) */
/* WARNING: Removing unreachable block (ram,0x8014df7c) */
/* WARNING: Removing unreachable block (ram,0x8014df78) */
/* WARNING: Removing unreachable block (ram,0x8014df74) */
/* WARNING: Removing unreachable block (ram,0x8014df70) */

void FUN_8014de90(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  double dVar11;
  int *piVar12;
  int iVar13;
  bool bVar14;
  float *pfVar15;
  int iVar16;
  
  FUN_800d9ffc(param_1);
  if (param_1[0x1d] < 0) {
    if (param_1[0x49] == 0) {
      param_1[0x92] = 1;
      if (param_1[0x4d] != 0) {
        FUN_800da840(param_1,param_1[0x4d]);
        piVar12 = (int *)param_1[0x47];
        if (piVar12 != (int *)0x0) {
          (**(code **)(*piVar12 + 0x7c))(piVar12,param_1,8);
        }
      }
      param_1[0x90] = 0;
      param_1[0x49] = 1;
      param_1[0x91] = 0;
      param_1[0x4a] = 0;
      param_1[0x85] = param_1[0x4c];
    }
    else if (param_1[0x49] == 1) {
      iVar16 = param_1[0x1e];
      iVar13 = FUN_8013ec7c(-0x7fb951c0,param_1[0x3e],0);
      FUN_80035740(iVar16,iVar13,0);
      FUN_800315c0((float *)param_1[0x1e],(float *)param_1[0x1e]);
      fVar10 = FLOAT_80574760;
      piVar12 = (int *)param_1[0x1e];
      iVar4 = piVar12[1];
      iVar13 = piVar12[2];
      iVar5 = piVar12[3];
      iVar16 = piVar12[4];
      iVar6 = piVar12[5];
      iVar1 = piVar12[6];
      iVar7 = piVar12[7];
      iVar2 = piVar12[8];
      iVar8 = piVar12[9];
      iVar3 = piVar12[10];
      iVar9 = piVar12[0xb];
      param_1[0x5a] = *piVar12;
      param_1[0x5b] = iVar4;
      param_1[0x5c] = iVar13;
      param_1[0x5d] = iVar5;
      param_1[0x5e] = iVar16;
      param_1[0x5f] = iVar6;
      param_1[0x60] = iVar1;
      param_1[0x61] = iVar7;
      param_1[0x62] = iVar2;
      param_1[99] = iVar8;
      param_1[100] = iVar3;
      param_1[0x65] = iVar9;
      param_1[0x55] = (int)fVar10;
      FUN_8014e614((int)param_1);
      param_1[0x49] = 2;
    }
    if ((param_1[0x49] != 7) && (param_1[0x49] != 9)) {
      iVar13 = FUN_80031cf8(param_1[0x1e],0);
      if (param_1[0x47] == 0) {
        pfVar15 = (float *)0x0;
      }
      else {
        pfVar15 = *(float **)(param_1[0x47] + 0x78);
      }
      if (((pfVar15 != (float *)0x0) && (param_1[0x92] != 0)) && (iVar13 != 0)) {
        FUN_800315c0(pfVar15,*(float **)(iVar13 + 0x50));
      }
    }
    dVar11 = DOUBLE_80574770;
    iVar13 = param_1[0x49];
    if (iVar13 == 6) {
      param_1[0x91] = 1;
      if ((float)(4503601774854151.0 - dVar11) <= *(float *)(param_1[0x1e] + 0x54)) {
        param_1[0x49] = 7;
        if (param_1[0x47] == 0) {
          iVar13 = 0;
        }
        else {
          iVar13 = *(int *)(param_1[0x47] + 0x78);
        }
        if (iVar13 != 0) {
          FUN_8014e420((int)param_1);
          if (param_1[0x95] != 0xffffffff) {
            FUN_8010a74c(-0x7fb46260,param_1[0x95]);
          }
        }
      }
    }
    else if (iVar13 == 7) {
      param_1[0x4a] = 1;
      param_1[0x91] = 1;
    }
    else if (iVar13 == 5) {
      fVar10 = FLOAT_8057476c * (float)param_1[0x4e];
      param_1[0x49] = 8;
      param_1[0x4a] = 1;
      param_1[0x54] = (int)((float)param_1[0x50] / fVar10);
      param_1[0x56] = (int)((float)param_1[0x55] + (float)param_1[0x50]);
      param_1[0x57] = param_1[0x51];
      param_1[0x58] = param_1[0x52];
      param_1[0x59] = param_1[0x53];
    }
    else if (iVar13 == 8) {
      bVar14 = FUN_80147ee0((float *)param_1[0x1e],(float *)(param_1 + 0x54));
      if (!bVar14) {
        param_1[0x49] = 2;
      }
      FUN_8014e614((int)param_1);
    }
    else if (iVar13 == 9) {
      if ((param_1[0x90] == 0) && (param_1[0x91] == 0)) {
        param_1[0x49] = 10;
      }
    }
    else if ((iVar13 != 2) && (iVar13 == 10)) {
      if (0 < param_1[0x93]) {
        piVar12 = (int *)param_1[0x47];
        if (piVar12 != (int *)0x0) {
          (**(code **)(*piVar12 + 0x7c))(piVar12,param_1,0x15);
        }
        param_1[0x93] = 0;
      }
      if (param_1[0x92] != 0) {
        param_1[0x49] = 2;
      }
    }
    if (param_1[0x91] != 0) {
      iVar13 = FUN_800355ac(param_1[0x1e],0);
      if (iVar13 != 0) {
        param_1[0x49] = 9;
        iVar16 = param_1[0x1e];
        iVar13 = FUN_8013ec7c(-0x7fb951c0,param_1[0x3e],0);
        FUN_80035740(iVar16,iVar13,0);
        param_1[0x91] = 0;
      }
      FUN_800315c0((float *)param_1[0x1e],(float *)param_1[0x1e]);
    }
    if (param_1[0x90] != 0) {
      if (param_1[0x47] == 0) {
        pfVar15 = (float *)0x0;
      }
      else {
        pfVar15 = *(float **)(param_1[0x47] + 0x78);
      }
      if ((pfVar15 == (float *)0x0) || (param_1[0x92] == 0)) {
        param_1[0x90] = 0;
        param_1[0x49] = 9;
      }
      else {
        bVar14 = FUN_80148258(pfVar15,(float *)(param_1 + 0x88));
        if (!bVar14) {
          piVar12 = (int *)param_1[0x47];
          param_1[0x90] = 0;
          param_1[0x49] = 9;
          if (piVar12 != (int *)0x0) {
            (**(code **)(*piVar12 + 0x7c))(piVar12,param_1,7);
          }
        }
      }
    }
  }
  return;
}
