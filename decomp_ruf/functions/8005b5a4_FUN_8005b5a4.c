// ===== 8005b5a4 FUN_8005b5a4 =====

/* WARNING: Removing unreachable block (ram,0x8005bdd8) */
/* WARNING: Removing unreachable block (ram,0x8005bdd0) */
/* WARNING: Removing unreachable block (ram,0x8005bdc8) */
/* WARNING: Removing unreachable block (ram,0x8005b5c4) */
/* WARNING: Removing unreachable block (ram,0x8005b5bc) */
/* WARNING: Removing unreachable block (ram,0x8005b5b4) */

void FUN_8005b5a4(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  float *pfVar4;
  bool bVar6;
  int iVar5;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  double in_f29;
  double dVar13;
  double in_f30;
  double dVar14;
  double in_f31;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  ulonglong uVar15;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  undefined4 *local_88 [24];
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  uVar15 = FUN_802559ec();
  iVar1 = DAT_805710ec;
  uVar2 = (undefined4)(uVar15 >> 0x20);
  bVar6 = false;
  DAT_80571130 = param_4;
  if (param_4 == 0) {
    DAT_805710ec = 0;
    FUN_8003d790(0);
    DAT_803d26d4 = 0;
    FUN_8003d7b0(DAT_803d26a8,0);
    DAT_803d2754 = 0;
    FUN_8003d7b0(DAT_803d2730,0);
  }
  FUN_8007ae0c(local_88);
  FUN_8007ae84(local_88);
  iVar10 = DAT_804863d8[0x2f];
  if (((uVar15 & 1) != 0) && (uVar3 = FUN_80082730(1), piVar7 = DAT_804863d8, uVar3 != 0)) {
    if ((param_3 != 0) && (-1 < (int)(DAT_804863d8[0x27] << 7 | (uint)DAT_804863d8[0x27] >> 0x19)))
    {
      pfVar4 = (float *)(**(code **)(*DAT_804863d8 + 0x28))(DAT_804863d8);
      bVar6 = FUN_8005b4a0(uVar2,pfVar4,piVar7[0x2f],&local_98);
    }
    if (param_4 == 0) {
      (**(code **)(*DAT_804863d8 + 0x88))();
      (**(code **)(*DAT_804863d8 + 0x14))(DAT_804863d8,param_5);
    }
    else if (-1 < (int)(DAT_804863d8[0x27] << 10 | (uint)DAT_804863d8[0x27] >> 0x16)) {
      (**(code **)(*DAT_804863d8 + 0x14))(DAT_804863d8,param_5);
    }
    if (bVar6 != false) {
      DAT_803d2790 = local_98;
      DAT_803d2794 = local_94;
      DAT_803d2798 = local_90;
      DAT_803d279c = local_8c;
      FUN_8003d818((double)local_98,(double)local_94,(double)local_90,(double)local_8c);
    }
    if ((param_4 == 0) && (DAT_80472ac4 != 0x19)) {
      FUN_80069f9c((int)DAT_804863d8);
    }
  }
  bVar6 = false;
  pfVar4 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
  local_a4 = *pfVar4;
  local_a0 = pfVar4[1];
  local_9c = pfVar4[2];
  if (((uVar15 & 2) != 0) && (uVar3 = FUN_80082730(2), uVar3 != 0)) {
    dVar14 = (double)FLOAT_80572418;
    dVar13 = (double)FLOAT_80572420;
    puVar9 = DAT_8046b7e4;
    while (puVar9 != (undefined4 *)0x0) {
      puVar8 = (undefined4 *)*puVar9;
      piVar7 = (int *)puVar9[2];
      uVar3 = piVar7[0x27];
      puVar9 = puVar8;
      if ((int)uVar3 < 0) {
        if (param_4 == 0) {
          if ((param_3 != 0) && (-1 < (int)(uVar3 << 7 | uVar3 >> 0x19))) {
            pfVar4 = (float *)(**(code **)(*piVar7 + 0x28))(piVar7);
            bVar6 = FUN_8005b4a0(uVar2,pfVar4,piVar7[0x2f],&local_98);
          }
          (**(code **)(*piVar7 + 0x88))(piVar7);
          if (piVar7[0x33] == 0) {
            (**(code **)(*piVar7 + 0x14))(piVar7,param_5);
          }
          else {
            FUN_8007b03c((int *)local_88,piVar7);
          }
          if (bVar6 != false) {
            DAT_803d2794 = local_94;
            DAT_803d2790 = local_98;
            DAT_803d2798 = local_90;
            DAT_803d279c = local_8c;
            FUN_8003d818((double)local_98,(double)local_94,(double)local_90,(double)local_8c);
            bVar6 = false;
          }
        }
        else if (-1 < (int)(uVar3 << 10 | uVar3 >> 0x16)) {
          pfVar4 = (float *)(**(code **)(*piVar7 + 0x28))(piVar7);
          local_b0 = local_a4;
          local_ac = local_a0;
          local_a8 = local_9c;
          FUN_802343a4(&local_b0,pfVar4,&local_b0);
          local_ac = (float)dVar14;
          dVar11 = FUN_80234428(&local_b0);
          if (dVar11 < dVar13) {
            (**(code **)(*piVar7 + 0x14))(piVar7,param_5);
          }
        }
      }
    }
    dVar14 = (double)FLOAT_80572418;
    puVar9 = &DAT_804df9e0;
    dVar13 = (double)FLOAT_80572420;
    uVar3 = 0;
    do {
      if (uVar3 < 0x23) {
        piVar7 = (int *)*puVar9;
      }
      else {
        piVar7 = (int *)0x0;
      }
      if ((piVar7 != (int *)0x0) && (piVar7[0x1d] != 0)) {
        if (param_4 == 0) {
          if (param_3 != 0) {
            pfVar4 = (float *)(**(code **)(*piVar7 + 0x28))(piVar7);
            bVar6 = FUN_8005b4a0(uVar2,pfVar4,0,&local_98);
          }
          (**(code **)(*piVar7 + 0x14))(piVar7,param_5);
          if (bVar6 != false) {
            DAT_803d2794 = local_94;
            DAT_803d2790 = local_98;
            DAT_803d2798 = local_90;
            DAT_803d279c = local_8c;
            FUN_8003d818((double)local_98,(double)local_94,(double)local_90,(double)local_8c);
            bVar6 = false;
          }
        }
        else {
          pfVar4 = (float *)(**(code **)(*piVar7 + 0x28))(piVar7);
          local_bc = local_a4;
          local_b8 = local_a0;
          local_b4 = local_9c;
          FUN_802343a4(&local_bc,pfVar4,&local_bc);
          local_b8 = (float)dVar14;
          dVar11 = FUN_80234428(&local_bc);
          if (dVar11 < dVar13) {
            (**(code **)(*piVar7 + 0x14))(piVar7,param_5);
          }
        }
      }
      uVar3 = uVar3 + 1;
      puVar9 = puVar9 + 1;
    } while (uVar3 < 0x21);
  }
  if (((uVar15 & 4) != 0) && (uVar3 = FUN_80082730(4), uVar3 != 0)) {
    dVar13 = (double)FLOAT_80572418;
    dVar11 = (double)FLOAT_80572424;
    dVar14 = (double)FLOAT_80572420;
    puVar9 = DAT_8046ad74;
    while (puVar9 != (undefined4 *)0x0) {
      puVar8 = (undefined4 *)*puVar9;
      piVar7 = (int *)puVar9[2];
      uVar3 = piVar7[0x27];
      puVar9 = puVar8;
      if ((int)uVar3 < 0) {
        if (param_4 == 0) {
          if ((param_3 != 0) && (-1 < (int)(uVar3 << 7 | uVar3 >> 0x19))) {
            pfVar4 = (float *)(**(code **)(*piVar7 + 0x28))(piVar7);
            bVar6 = FUN_8005b4a0(uVar2,pfVar4,piVar7[0x2f],&local_98);
          }
          (**(code **)(*piVar7 + 0x88))(piVar7);
          if (piVar7[0x33] == 0) {
            (**(code **)(*piVar7 + 0x14))(piVar7,param_5);
          }
          else {
            FUN_8007b03c((int *)local_88,piVar7);
          }
          if (bVar6 != false) {
            DAT_803d2794 = local_94;
            DAT_803d2790 = local_98;
            DAT_803d2798 = local_90;
            DAT_803d279c = local_8c;
            FUN_8003d818((double)local_98,(double)local_94,(double)local_90,(double)local_8c);
            bVar6 = false;
          }
        }
        else if (((-1 < (int)(uVar3 << 10 | uVar3 >> 0x16)) &&
                 (-1 < (int)(piVar7[0x52] << 5 | (uint)piVar7[0x52] >> 0x1b))) &&
                (iVar5 = (**(code **)(*piVar7 + 0x70))(piVar7), iVar5 == 0)) {
          pfVar4 = (float *)(**(code **)(*piVar7 + 0x28))(piVar7);
          local_c8 = local_a4;
          local_c4 = local_a0;
          local_c0 = local_9c;
          FUN_802343a4(&local_c8,pfVar4,&local_c8);
          local_c4 = (float)dVar13;
          dVar12 = FUN_80234428(&local_c8);
          if ((dVar12 < dVar14) &&
             ((iVar10 == piVar7[0x2f] ||
              (iVar5 = (**(code **)(*piVar7 + 0x28))(piVar7),
              (double)ABS(local_a0 - *(float *)(iVar5 + 4)) < dVar11)))) {
            (**(code **)(*piVar7 + 0x14))(piVar7,param_5);
          }
        }
      }
    }
    while (local_88[0] != (undefined4 *)0x0) {
      puVar9 = (undefined4 *)*local_88[0];
      bVar6 = false;
      piVar7 = (int *)local_88[0][2];
      if ((param_3 != 0) && (-1 < (int)(piVar7[0x27] << 7 | (uint)piVar7[0x27] >> 0x19))) {
        pfVar4 = (float *)(**(code **)(*piVar7 + 0x28))(piVar7);
        bVar6 = FUN_8005b4a0(uVar2,pfVar4,piVar7[0x2f],&local_98);
      }
      if (param_4 == 0) {
        (**(code **)(*piVar7 + 0x14))(piVar7,param_5);
      }
      else if (-1 < (int)(piVar7[0x27] << 10 | (uint)piVar7[0x27] >> 0x16)) {
        (**(code **)(*piVar7 + 0x14))(piVar7,param_5);
      }
      local_88[0] = puVar9;
      if (bVar6 != false) {
        DAT_803d2794 = local_94;
        DAT_803d2790 = local_98;
        DAT_803d2798 = local_90;
        DAT_803d279c = local_8c;
        FUN_8003d818((double)local_98,(double)local_94,(double)local_90,(double)local_8c);
      }
    }
    FUN_8007ae84(local_88);
  }
  if (param_4 == 0) {
    DAT_805710ec = iVar1;
    FUN_8003d790((byte)((byte)((uint)-iVar1 >> 0x18) | (byte)((uint)iVar1 >> 0x18)) >> 7);
    DAT_803d26d4 = 0;
    FUN_8003d7b0(DAT_803d26a8,0);
    DAT_803d2754 = 0;
    FUN_8003d7b0(DAT_803d2730,0);
  }
  FUN_8007ae30(local_88,0);
  FUN_80255a38();
  return;
}
