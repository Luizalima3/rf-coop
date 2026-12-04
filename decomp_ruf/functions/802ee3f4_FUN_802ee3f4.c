// ===== 802ee3f4 FUN_802ee3f4 =====

/* WARNING: Removing unreachable block (ram,0x802ee6d0) */
/* WARNING: Removing unreachable block (ram,0x802ee6c8) */
/* WARNING: Removing unreachable block (ram,0x802ee6c0) */
/* WARNING: Removing unreachable block (ram,0x802ee4dc) */
/* WARNING: Removing unreachable block (ram,0x802ee414) */
/* WARNING: Removing unreachable block (ram,0x802ee40c) */
/* WARNING: Removing unreachable block (ram,0x802ee404) */

void FUN_802ee3f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  ushort uVar6;
  int iVar5;
  int iVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  undefined8 uVar18;
  
  uVar18 = FUN_802559ec();
  iVar3 = (int)((ulonglong)uVar18 >> 0x20);
  iVar7 = *(int *)(iVar3 + 0xc);
  dVar17 = (double)FLOAT_8057750c;
  iVar14 = iVar7 + *(int *)((int)uVar18 * 4 + iVar7 + *(int *)(iVar7 + 0x10));
  piVar12 = (int *)(iVar14 + 0x18);
  for (iVar8 = 0; iVar8 < (int)(uint)*(byte *)(iVar14 + 0x14); iVar8 = iVar8 + 1) {
    iVar4 = *(int *)(iVar14 + *piVar12);
    iVar13 = iVar14 + *piVar12;
    piVar11 = (int *)(iVar13 + 8);
    if (iVar4 == 0x524c5450) {
      iVar4 = *(int *)(iVar3 + 0x14);
      if (iVar4 != 0) {
        dVar16 = (double)*(float *)(iVar3 + 0x10);
        for (iVar5 = 0; iVar5 < (int)(uint)*(byte *)(iVar13 + 4); iVar5 = iVar5 + 1) {
          pbVar10 = (byte *)(iVar13 + *piVar11);
          dVar15 = dVar16;
          if ((uint)*(byte *)(iVar13 + *piVar11) < *(uint *)(param_11 + 0x3c) >> 0x1c) {
            uVar6 = FUN_802eda34(dVar16,(float *)(pbVar10 + *(int *)(pbVar10 + 8)),
                                 (uint)*(ushort *)(pbVar10 + 4));
            if (*(int *)(iVar4 + (uint)uVar6 * 4) != 0) {
              bVar1 = *pbVar10;
              iVar9 = FUN_802ebf6c(param_11);
              FUN_802ed8b0(dVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (undefined4 *)(iVar9 + (uint)bVar1 * 0x1c),
                           *(int **)(iVar4 + (uint)uVar6 * 4),0,iVar7,param_13,param_14,param_15,
                           param_16);
            }
          }
          piVar11 = piVar11 + 1;
          dVar16 = dVar15;
        }
      }
    }
    else if (iVar4 < 0x524c5450) {
      if (iVar4 == 0x524c4d43) {
        iVar4 = 0;
        dVar16 = (double)*(float *)(iVar3 + 0x10);
        if (*(char *)(iVar13 + 4) != '\0') {
          for (; iVar4 < (int)(uint)*(byte *)(iVar13 + 4); iVar4 = iVar4 + 1) {
            iVar9 = iVar13 + *piVar11;
            dVar15 = FUN_802edb1c(dVar16,(float *)(iVar9 + *(int *)(iVar9 + 8)),
                                  (uint)*(ushort *)(iVar9 + 4));
            iVar5 = (int)(short)((float)(dVar15 + dVar17) * 1.0);
            iVar7 = -0x400;
            if (-0x401 < iVar5) {
              iVar7 = iVar5;
            }
            iVar5 = 0x3ff;
            if ((short)iVar7 < 0x400) {
              iVar5 = iVar7;
            }
            FUN_802ec528(param_11,(uint)*(byte *)(iVar9 + 1),(int)(short)iVar5);
            piVar11 = piVar11 + 1;
          }
        }
      }
      else if ((iVar4 < 0x524c4d43) && (iVar4 == 0x524c494d)) {
        dVar16 = (double)*(float *)(iVar3 + 0x10);
        for (iVar4 = 0; iVar4 < (int)(uint)*(byte *)(iVar13 + 4); iVar4 = iVar4 + 1) {
          pbVar10 = (byte *)(iVar13 + *piVar11);
          if ((uint)*(byte *)(iVar13 + *piVar11) < (*(uint *)(param_11 + 0x38) >> 0x12 & 3)) {
            dVar15 = FUN_802edb1c(dVar16,(float *)(pbVar10 + *(int *)(pbVar10 + 8)),
                                  (uint)*(ushort *)(pbVar10 + 4));
            bVar1 = pbVar10[1];
            bVar2 = *pbVar10;
            iVar5 = FUN_802ec130(param_11);
            *(float *)(iVar5 + (uint)bVar2 * 0x14 + (uint)bVar1 * 4) = (float)dVar15;
          }
          piVar11 = piVar11 + 1;
        }
      }
    }
    else if (iVar4 == 0x524c5453) {
      dVar16 = (double)*(float *)(iVar3 + 0x10);
      for (iVar4 = 0; iVar4 < (int)(uint)*(byte *)(iVar13 + 4); iVar4 = iVar4 + 1) {
        pbVar10 = (byte *)(iVar13 + *piVar11);
        if ((uint)*(byte *)(iVar13 + *piVar11) < (*(uint *)(param_11 + 0x38) >> 0x18 & 0xf)) {
          dVar15 = FUN_802edb1c(dVar16,(float *)(pbVar10 + *(int *)(pbVar10 + 8)),
                                (uint)*(ushort *)(pbVar10 + 4));
          bVar1 = pbVar10[1];
          bVar2 = *pbVar10;
          iVar5 = FUN_802ebf74(param_11);
          *(float *)(iVar5 + (uint)bVar2 * 0x14 + (uint)bVar1 * 4) = (float)dVar15;
        }
        piVar11 = piVar11 + 1;
      }
    }
    piVar12 = piVar12 + 1;
  }
  FUN_80255a38();
  return;
}
