// ===== 8011966c FUN_8011966c =====

/* WARNING: Removing unreachable block (ram,0x801199f0) */
/* WARNING: Removing unreachable block (ram,0x801199e8) */
/* WARNING: Removing unreachable block (ram,0x801199e0) */
/* WARNING: Removing unreachable block (ram,0x801199d8) */
/* WARNING: Removing unreachable block (ram,0x801199d0) */
/* WARNING: Removing unreachable block (ram,0x801199c8) */
/* WARNING: Removing unreachable block (ram,0x801196a4) */
/* WARNING: Removing unreachable block (ram,0x8011969c) */
/* WARNING: Removing unreachable block (ram,0x80119694) */
/* WARNING: Removing unreachable block (ram,0x8011968c) */
/* WARNING: Removing unreachable block (ram,0x80119684) */
/* WARNING: Removing unreachable block (ram,0x8011967c) */

undefined4
FUN_8011966c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  float *pfVar5;
  int *piVar6;
  int *piVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  float local_88;
  float local_84;
  float local_80;
  
  iVar1 = *(int *)(param_9 + 0x4c);
  if (iVar1 == 2) {
    uVar3 = FUN_80097c5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc2d608
                         ,0,param_11,param_12,param_13,param_14,param_15,param_16);
    if (uVar3 == 0) {
      *(undefined4 *)(param_9 + 0x4c) = 3;
    }
  }
  else if (iVar1 < 2) {
    if (iVar1 == 0) {
      piVar7 = *(int **)(param_9 + 0x48);
      piVar7[0x24] = DAT_804890c8;
      piVar7[0x25] = DAT_804890cc;
      piVar7[0x26] = DAT_804890d0;
      piVar6 = DAT_804863d8;
      DAT_804863d8[0x24] = DAT_804890c8;
      piVar6[0x25] = DAT_804890cc;
      piVar6[0x26] = DAT_804890d0;
      FUN_800b037c((int)piVar7);
      FUN_800b516c((int)piVar7);
      FUN_800b31dc((int)piVar7,9);
      if (*(int *)(param_9 + 0x20) == 0) {
        if (DAT_804863d8[0x292] == 0) {
          iVar1 = 0x2e8;
        }
        else {
          iVar1 = *(int *)(DAT_804863d8[0x292] + 0x74);
        }
        if (iVar1 < 0x2e8) {
          FUN_80116698(0x1d,piVar7);
        }
        else if (DAT_804863d8[0x170] == 0x285) {
          FUN_80116698(0x1f,piVar7);
        }
        else if (DAT_804863d8[0x170] == 0x286) {
          FUN_80116698(0x1e,piVar7);
        }
        else {
          FUN_80116698(0x1d,piVar7);
        }
      }
      else {
        if (*(int *)(param_9 + 0x20) != 1) {
          return 0;
        }
        FUN_80116698(0x20,piVar7);
      }
      *(undefined4 *)(param_9 + 0x4c) = 1;
    }
    else if (-1 < iVar1) {
      uVar3 = FUN_80097c5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           -0x7fc2d608,0,param_11,param_12,param_13,param_14,param_15,param_16);
      if (uVar3 == 0) {
        *(undefined4 *)(param_9 + 0x4c) = 3;
      }
      else {
        piVar6 = *(int **)(param_9 + 0x48);
        pfVar4 = (float *)(**(code **)(*piVar6 + 0x28))(piVar6);
        pfVar5 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
        local_88 = *pfVar5;
        local_84 = pfVar5[1];
        local_80 = pfVar5[2];
        FUN_802343a4(&local_88,pfVar4,&local_88);
        dVar14 = (double)FLOAT_805741c0;
        iVar1 = 0;
        dVar10 = (double)FLOAT_805741b4;
        dVar12 = (double)FLOAT_805741ac;
        dVar13 = (double)FLOAT_805741bc;
        dVar11 = (double)FLOAT_805741b8;
        do {
          if (iVar1 == 1) {
            FUN_802343c8((double)FLOAT_805741b0,&local_88,&local_88);
            dVar8 = (double)(**(code **)(*DAT_804863d8 + 0x2c))();
          }
          else {
            dVar8 = (double)(float)piVar6[5];
          }
          dVar9 = thunk_FUN_8025f2dc((double)local_88,(double)local_80);
          dVar9 = (double)(float)((double)(float)dVar9 - dVar8);
          if ((double)(float)ABS(dVar9) < dVar10) {
            *(undefined4 *)(param_9 + 0x4c) = 2;
            return 1;
          }
          if (dVar11 < (double)(float)ABS(dVar9)) {
            if (dVar12 <= dVar9) {
              dVar9 = -(double)(float)(dVar13 - dVar9);
            }
            else {
              dVar9 = (double)(float)(dVar13 + dVar9);
            }
          }
          if (iVar1 == 1) {
            (**(code **)(*DAT_804863d8 + 0x24))((double)(float)(dVar14 * dVar9 + dVar8));
          }
          else {
            (**(code **)(*piVar6 + 0x24))((double)(float)(dVar14 * dVar9 + dVar8),piVar6);
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 < 2);
      }
    }
  }
  else if (iVar1 < 4) {
    iVar1 = *(int *)(param_9 + 0x48);
    if (*(int *)(iVar1 + 0xda4) == 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = *(int *)(*(int *)(iVar1 + 0xda4) + 4);
    }
    if (iVar2 != 0xc) {
      FUN_800b31dc(iVar1,*(int *)(iVar1 + 0xed0));
    }
    *(undefined4 *)(param_9 + 0x4c) = 0;
    return 0;
  }
  return 1;
}
