// ===== 801c966c FUN_801c966c =====

/* WARNING: Removing unreachable block (ram,0x801c994c) */
/* WARNING: Removing unreachable block (ram,0x801c967c) */

void FUN_801c966c(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  double in_f31;
  double dVar16;
  double in_ps31_1;
  undefined8 uVar17;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar17 = FUN_802559f4();
  iVar6 = (int)((ulonglong)uVar17 >> 0x20);
  iVar7 = (int)uVar17;
  if (*(int *)(iVar6 + 0x14) < 0) {
    iVar3 = *(int *)(iVar6 + 0x10);
    if (iVar3 == 3) {
      dVar16 = (double)FLOAT_80575de0;
      iVar15 = 0;
      iVar3 = iVar7;
      do {
        piVar11 = *(int **)(iVar3 + 0x1694);
        if (piVar11 != (int *)0x0) {
          if (piVar11[0x369] == 0) {
            iVar12 = -1;
          }
          else {
            iVar12 = *(int *)(piVar11[0x369] + 4);
          }
          if ((iVar12 == 0x1d) &&
             (((iVar12 = (**(code **)(*piVar11 + 0x19c))(piVar11), iVar12 == 0x5e ||
               (iVar12 = (**(code **)(*piVar11 + 0x19c))(piVar11), iVar12 == 0x75)) ||
              (iVar12 = (**(code **)(*piVar11 + 0x19c))(piVar11), iVar12 == 0x7a)))) {
            local_54 = (float)dVar16;
            local_58 = (float)dVar16;
            local_5c = (float)dVar16;
            FUN_800457b8((double)*(float *)(iVar6 + 8),&local_5c,(float *)(piVar11 + 0x5af),
                         (float *)(piVar11 + 0x33d));
            FUN_80207608((int)piVar11,&local_5c);
          }
        }
        fVar1 = FLOAT_80575e18;
        iVar15 = iVar15 + 1;
        iVar3 = iVar3 + 4;
      } while (iVar15 < 0x1e);
      fVar2 = (float)((double)*(float *)(iVar6 + 8) + DOUBLE_80575e10);
      *(float *)(iVar6 + 8) = fVar2;
      if (fVar1 <= fVar2) {
        FUN_800b31a0(iVar7,8);
      }
    }
    else if (iVar3 < 3) {
      if (iVar3 == 0) {
        FUN_800b31a0(iVar7,8);
      }
      else if (-1 < iVar3) {
        dVar16 = (double)FLOAT_80575de0;
        pfVar14 = (float *)(iVar7 + 0x1710);
        iVar12 = 0;
        iVar3 = iVar7;
        iVar15 = iVar7;
        do {
          iVar10 = *(int *)(iVar15 + 0x1694);
          if (iVar10 != 0) {
            if (*(int *)(iVar10 + 0xda4) == 0) {
              iVar4 = -1;
            }
            else {
              iVar4 = *(int *)(*(int *)(iVar10 + 0xda4) + 4);
            }
            if (iVar4 == 0x1d) {
              iVar9 = 0;
              pfVar13 = pfVar14;
              iVar4 = iVar3;
              do {
                iVar8 = *(int *)(iVar7 + *(int *)(iVar4 + 0x170c) * 4 + 0x1694);
                if (iVar8 != 0) {
                  if (*(int *)(iVar8 + 0xda4) == 0) {
                    iVar5 = -1;
                  }
                  else {
                    iVar5 = *(int *)(*(int *)(iVar8 + 0xda4) + 4);
                  }
                  if (iVar5 == 0x1e) {
                    local_48 = (float)dVar16;
                    local_4c = (float)dVar16;
                    local_50 = (float)dVar16;
                    FUN_800457b8((double)*(float *)(iVar6 + 8),&local_50,pfVar13,
                                 (float *)(iVar10 + 0xcf4));
                    local_68 = local_50;
                    local_64 = local_4c;
                    local_60 = local_48;
                    FUN_802343a4(&local_68,(float *)(iVar8 + 0xcf4),&local_68);
                    *(float *)(iVar8 + 0x90) = local_68;
                    *(float *)(iVar8 + 0x94) = local_64;
                    *(float *)(iVar8 + 0x98) = local_60;
                    if (0x1d < *(int *)(iVar6 + 0xc)) {
                      FUN_800aef78(iVar8,0x2008);
                    }
                  }
                }
                iVar9 = iVar9 + 1;
                pfVar13 = pfVar13 + 4;
                iVar4 = iVar4 + 0x10;
              } while (iVar9 < 2);
            }
          }
          iVar12 = iVar12 + 1;
          iVar3 = iVar3 + 0x20;
          pfVar14 = pfVar14 + 8;
          iVar15 = iVar15 + 4;
        } while (iVar12 < 0x1e);
        if (0x1d < *(int *)(iVar6 + 0xc)) {
          *(undefined4 *)(iVar6 + 0xc) = 0;
        }
        fVar2 = FLOAT_80575e18;
        dVar16 = (double)*(float *)(iVar6 + 8) + DOUBLE_80575e10;
        *(int *)(iVar6 + 0xc) = *(int *)(iVar6 + 0xc) + 1;
        fVar1 = (float)dVar16;
        *(float *)(iVar6 + 8) = fVar1;
        if (fVar2 <= fVar1) {
          FUN_800b31a0(iVar7,8);
        }
      }
    }
  }
  else {
    *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + -1;
  }
  FUN_80255a40();
  return;
}
