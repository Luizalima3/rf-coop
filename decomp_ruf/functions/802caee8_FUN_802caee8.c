// ===== 802caee8 FUN_802caee8 =====

/* WARNING: Removing unreachable block (ram,0x802cb1b8) */
/* WARNING: Removing unreachable block (ram,0x802cb1b0) */
/* WARNING: Removing unreachable block (ram,0x802cb1a8) */
/* WARNING: Removing unreachable block (ram,0x802cafd4) */
/* WARNING: Removing unreachable block (ram,0x802caf08) */
/* WARNING: Removing unreachable block (ram,0x802caf00) */
/* WARNING: Removing unreachable block (ram,0x802caef8) */

void FUN_802caee8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  byte bVar1;
  byte bVar2;
  undefined **ppuVar3;
  int iVar4;
  int iVar5;
  ushort uVar7;
  int iVar6;
  undefined **ppuVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined8 uVar19;
  
  uVar19 = FUN_802559f0();
  iVar4 = (int)((ulonglong)uVar19 >> 0x20);
  iVar9 = *(int *)(iVar4 + 0xc);
  ppuVar8 = &switchD_8006d428::switchdataD_80350000;
  dVar18 = (double)DAT_80348a04;
  iVar15 = iVar9 + *(int *)((int)uVar19 * 4 + iVar9 + *(int *)(iVar9 + 0x10));
  piVar13 = (int *)(iVar15 + 0x18);
  for (iVar10 = 0; iVar10 < (int)(uint)*(byte *)(iVar15 + 0x14); iVar10 = iVar10 + 1) {
    iVar5 = *(int *)(iVar15 + *piVar13);
    iVar14 = iVar15 + *piVar13;
    piVar12 = (int *)(iVar14 + 8);
    if (iVar5 == 0x524c5450) {
      iVar5 = *(int *)(iVar4 + 0x14);
      if (iVar5 != 0) {
        dVar17 = (double)*(float *)(iVar4 + 0x10);
        for (iVar6 = 0; iVar6 < (int)(uint)*(byte *)(iVar14 + 4); iVar6 = iVar6 + 1) {
          pbVar11 = (byte *)(iVar14 + *piVar12);
          dVar16 = dVar17;
          if (((uint)*(byte *)(iVar14 + *piVar12) < *(uint *)(param_11 + 0x50) >> 0x1c) &&
             (pbVar11[1] == 0)) {
            uVar7 = FUN_802ca670(dVar17,(float *)(pbVar11 + *(int *)(pbVar11 + 8)),
                                 (uint)*(ushort *)(pbVar11 + 4));
            FUN_802cf5b0(dVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_11,
                         (uint)*pbVar11,*(int **)(iVar5 + (uint)uVar7 * 4),ppuVar8,iVar9,param_14,
                         param_15,param_16);
          }
          piVar12 = piVar12 + 1;
          dVar17 = dVar16;
        }
      }
    }
    else if (iVar5 < 0x524c5450) {
      if (iVar5 == 0x524c4d43) {
        iVar5 = 0;
        dVar17 = (double)*(float *)(iVar4 + 0x10);
        if (*(char *)(iVar14 + 4) != '\0') {
          for (; iVar5 < (int)(uint)*(byte *)(iVar14 + 4); iVar5 = iVar5 + 1) {
            iVar6 = iVar14 + *piVar12;
            dVar16 = FUN_802ca760(dVar17,(float *)(iVar6 + *(int *)(iVar6 + 8)),
                                  (uint)*(ushort *)(iVar6 + 4));
            ppuVar3 = (undefined **)(int)(short)((float)(dVar16 + dVar18) * 1.0);
            ppuVar8 = (undefined **)0xfffffc00;
            if (-0x401 < (int)ppuVar3) {
              ppuVar8 = ppuVar3;
            }
            ppuVar3 = (undefined **)0x3ff;
            if ((short)ppuVar8 < 0x400) {
              ppuVar3 = ppuVar8;
            }
            FUN_802cf688(param_11,(uint)*(byte *)(iVar6 + 1),(int)(short)ppuVar3);
            piVar12 = piVar12 + 1;
          }
        }
      }
      else if ((iVar5 < 0x524c4d43) && (iVar5 == 0x524c494d)) {
        dVar17 = (double)*(float *)(iVar4 + 0x10);
        for (iVar5 = 0; iVar5 < (int)(uint)*(byte *)(iVar14 + 4); iVar5 = iVar5 + 1) {
          pbVar11 = (byte *)(iVar14 + *piVar12);
          if ((uint)*(byte *)(iVar14 + *piVar12) < (*(uint *)(param_11 + 0x4c) >> 0x12 & 3)) {
            dVar16 = FUN_802ca760(dVar17,(float *)(pbVar11 + *(int *)(pbVar11 + 8)),
                                  (uint)*(ushort *)(pbVar11 + 4));
            bVar1 = pbVar11[1];
            bVar2 = *pbVar11;
            iVar6 = FUN_802cf374(param_11);
            *(float *)(iVar6 + (uint)bVar2 * 0x14 + (uint)bVar1 * 4) = (float)dVar16;
          }
          piVar12 = piVar12 + 1;
        }
      }
    }
    else if (iVar5 == 0x524c5453) {
      dVar17 = (double)*(float *)(iVar4 + 0x10);
      for (iVar5 = 0; iVar5 < (int)(uint)*(byte *)(iVar14 + 4); iVar5 = iVar5 + 1) {
        pbVar11 = (byte *)(iVar14 + *piVar12);
        if ((uint)*(byte *)(iVar14 + *piVar12) < (*(uint *)(param_11 + 0x4c) >> 0x18 & 0xf)) {
          dVar16 = FUN_802ca760(dVar17,(float *)(pbVar11 + *(int *)(pbVar11 + 8)),
                                (uint)*(ushort *)(pbVar11 + 4));
          bVar1 = pbVar11[1];
          bVar2 = *pbVar11;
          iVar6 = FUN_802cf340(param_11);
          *(float *)(iVar6 + (uint)bVar2 * 0x14 + (uint)bVar1 * 4) = (float)dVar16;
        }
        piVar12 = piVar12 + 1;
      }
    }
    piVar13 = piVar13 + 1;
  }
  FUN_80255a3c();
  return;
}
