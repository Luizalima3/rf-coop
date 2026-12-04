// ===== 80068044 FUN_80068044 =====

/* WARNING: Removing unreachable block (ram,0x80068ac0) */
/* WARNING: Removing unreachable block (ram,0x80068ab8) */
/* WARNING: Removing unreachable block (ram,0x80068ab0) */
/* WARNING: Removing unreachable block (ram,0x80068064) */
/* WARNING: Removing unreachable block (ram,0x8006805c) */
/* WARNING: Removing unreachable block (ram,0x80068054) */

void FUN_80068044(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,
                 undefined4 *param_5)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  double dVar8;
  double extraout_f1;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double in_f29;
  double dVar13;
  double in_f30;
  double in_f31;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar14;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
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
  uVar14 = FUN_80255a0c();
  piVar5 = (int *)((ulonglong)uVar14 >> 0x20);
  pfVar7 = (float *)uVar14;
  *param_5 = 0;
  dVar13 = extraout_f1;
  pfVar6 = (float *)(**(code **)(*piVar5 + 0x28))();
  *param_3 = *pfVar6;
  param_3[1] = pfVar6[1];
  param_3[2] = pfVar6[2];
  dVar9 = (double)(**(code **)(*piVar5 + 0x2c))(piVar5);
  *param_4 = (float)dVar9;
  if ((*pfVar7 != FLOAT_805725d8) || (pfVar7[2] != FLOAT_805725d8)) {
    iVar4 = DAT_805710e0 * 0x6d0;
    local_b0 = *(undefined4 *)(&DAT_803d1a68 + iVar4);
    local_ac = *(undefined4 *)(&DAT_803d1a6c + iVar4);
    local_b4 = *(float *)(&DAT_803d1a64 + iVar4);
    local_78 = FLOAT_805725e0;
    local_68 = FLOAT_805725d8;
    local_58 = FLOAT_805725d8;
    local_74 = FLOAT_805725d8;
    local_64 = FLOAT_805725e0;
    local_54 = FLOAT_805725d8;
    local_70 = FLOAT_805725d8;
    local_60 = FLOAT_805725d8;
    local_50 = FLOAT_805725e0;
    local_6c = FLOAT_805725d8;
    local_5c = FLOAT_805725d8;
    local_4c = FLOAT_805725d8;
    FUN_802343c8((double)FLOAT_80572600,&local_b4,&local_b4);
    local_dc = FLOAT_805725d8;
    local_e0 = FLOAT_805725d8;
    local_e4 = FLOAT_805725d8;
    FUN_802343e4(&local_b4,&local_e4);
    dVar9 = thunk_FUN_8025f2dc((double)local_e4,(double)local_dc);
    if ((float)dVar9 <= FLOAT_805725e4) {
      dVar9 = thunk_FUN_8025f2dc((double)local_e4,(double)local_dc);
      if (FLOAT_805725ec < (float)dVar9) {
        dVar9 = thunk_FUN_8025f2dc((double)local_e4,(double)local_dc);
        dVar9 = (double)(float)dVar9;
      }
      else {
        dVar9 = thunk_FUN_8025f2dc((double)local_e4,(double)local_dc);
        dVar9 = (double)(FLOAT_805725e8 + (float)dVar9);
      }
    }
    else {
      dVar9 = thunk_FUN_8025f2dc((double)local_e4,(double)local_dc);
      dVar9 = (double)((float)dVar9 - FLOAT_805725e8);
    }
    local_a8 = FLOAT_805725e0;
    local_98 = FLOAT_805725d8;
    local_88 = FLOAT_805725d8;
    local_a4 = FLOAT_805725d8;
    local_94 = FLOAT_805725e0;
    local_84 = FLOAT_805725d8;
    local_a0 = FLOAT_805725d8;
    local_90 = FLOAT_805725d8;
    local_80 = FLOAT_805725e0;
    local_9c = FLOAT_805725d8;
    local_8c = FLOAT_805725d8;
    local_7c = FLOAT_805725d8;
    FUN_80233a2c(-dVar9,&local_a8,'y');
    FUN_802337a0(&local_a8,&local_78,&local_78);
    FUN_8023411c(&local_78,pfVar7,pfVar7);
    dVar9 = FUN_80234440(pfVar7);
    if ((double)FLOAT_805725d8 != dVar9) {
      FUN_802343c8((double)(float)((double)FLOAT_805725e0 / dVar9),pfVar7,pfVar7);
    }
    local_c0 = *pfVar7;
    bVar3 = false;
    local_bc = pfVar7[1];
    bVar2 = false;
    local_b8 = pfVar7[2];
    if ((FLOAT_805725d8 == local_c0) && (FLOAT_805725d8 == local_bc)) {
      bVar2 = true;
    }
    if ((bVar2) && (FLOAT_805725d8 == local_b8)) {
      bVar3 = true;
    }
    if (!bVar3) {
      FUN_802343e4(&local_c0,&local_c0);
    }
    dVar10 = (double)FUN_8006b53c((double)(float)piVar5[5]);
    local_e8 = FLOAT_805725d8;
    local_ec = FLOAT_805725d8;
    local_f0 = FLOAT_805725d8;
    FUN_802343e4(&local_c0,&local_f0);
    dVar11 = thunk_FUN_8025f2dc((double)local_f0,(double)local_e8);
    if ((float)dVar11 <= FLOAT_805725e4) {
      dVar11 = thunk_FUN_8025f2dc((double)local_f0,(double)local_e8);
      if (FLOAT_805725ec < (float)dVar11) {
        dVar11 = thunk_FUN_8025f2dc((double)local_f0,(double)local_e8);
        dVar11 = (double)(float)dVar11;
      }
      else {
        dVar11 = thunk_FUN_8025f2dc((double)local_f0,(double)local_e8);
        dVar11 = (double)(FLOAT_805725e8 + (float)dVar11);
      }
    }
    else {
      dVar11 = thunk_FUN_8025f2dc((double)local_f0,(double)local_e8);
      dVar11 = (double)((float)dVar11 - FLOAT_805725e8);
    }
    dVar11 = -dVar11;
    if (dVar11 <= (double)FLOAT_805725e4) {
      if (dVar11 <= (double)FLOAT_805725ec) {
        dVar11 = (double)(float)((double)FLOAT_805725e8 + dVar11);
      }
    }
    else {
      dVar11 = (double)(float)(dVar11 - (double)FLOAT_805725e8);
    }
    dVar10 = (double)(float)(dVar11 - dVar10);
    if (dVar10 <= (double)FLOAT_805725e4) {
      if (dVar10 < (double)FLOAT_805725ec) {
        dVar10 = (double)(float)(dVar10 + (double)FLOAT_805725e8);
      }
    }
    else {
      dVar10 = (double)(float)(dVar10 - (double)FLOAT_805725e8);
    }
    if (((double)FLOAT_80572604 == dVar13) && (FLOAT_80572608 <= (float)ABS(dVar10))) {
      dVar13 = (double)FLOAT_8057260c;
    }
    dVar12 = (double)FLOAT_805725e4;
    dVar11 = (double)((float)(dVar12 * dVar13) / FLOAT_80572610);
    if (dVar10 <= dVar11) {
      if ((double)(float)((double)FLOAT_80572614 * -dVar13) <= dVar10) {
        dVar13 = (double)(float)(dVar10 + (double)(float)piVar5[5]);
        if (dVar13 <= dVar12) {
          if (dVar13 <= (double)FLOAT_805725ec) {
            dVar13 = (double)(float)((double)FLOAT_805725e8 + dVar13);
          }
        }
        else {
          dVar13 = (double)(float)(dVar13 - (double)FLOAT_805725e8);
        }
        *param_4 = (float)dVar13;
      }
      else {
        dVar13 = (double)((float)(dVar12 * -dVar13) / FLOAT_80572610 + (float)piVar5[5]);
        if (dVar13 <= dVar12) {
          if (dVar13 <= (double)FLOAT_805725ec) {
            dVar13 = (double)(float)((double)FLOAT_805725e8 + dVar13);
          }
        }
        else {
          dVar13 = (double)(float)(dVar13 - (double)FLOAT_805725e8);
        }
        *param_4 = (float)dVar13;
      }
    }
    else {
      dVar13 = (double)(float)(dVar11 + (double)(float)piVar5[5]);
      if (dVar13 <= dVar12) {
        if (dVar13 <= (double)FLOAT_805725ec) {
          dVar13 = (double)(float)((double)FLOAT_805725e8 + dVar13);
        }
      }
      else {
        dVar13 = (double)(float)(dVar13 - (double)FLOAT_805725e8);
      }
      *param_4 = (float)dVar13;
    }
    local_c4 = FLOAT_805725d8;
    local_c8 = FLOAT_805725d8;
    local_cc = FLOAT_805725d8;
    dVar13 = (double)*param_4;
    if (dVar13 <= (double)FLOAT_805725e4) {
      if (dVar13 <= (double)FLOAT_805725ec) {
        dVar13 = (double)(float)((double)FLOAT_805725e8 + dVar13);
      }
    }
    else {
      dVar13 = (double)(float)(dVar13 - (double)FLOAT_805725e8);
    }
    dVar11 = FUN_80262b10(dVar13);
    local_cc = (float)dVar11;
    local_c8 = FLOAT_805725d8;
    dVar13 = FUN_80262704(dVar13);
    local_c4 = (float)dVar13;
    local_100 = FLOAT_805725d8;
    local_104 = FLOAT_805725d8;
    local_108 = FLOAT_805725d8;
    FUN_802343e4((float *)(piVar5 + 0x97),&local_108);
    dVar13 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
    if ((float)dVar13 <= FLOAT_805725e4) {
      dVar13 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
      if (FLOAT_805725ec < (float)dVar13) {
        dVar13 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
        dVar13 = (double)(float)dVar13;
      }
      else {
        dVar13 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
        dVar13 = (double)(FLOAT_805725e8 + (float)dVar13);
      }
    }
    else {
      dVar13 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
      dVar13 = (double)((float)dVar13 - FLOAT_805725e8);
    }
    local_f4 = FLOAT_805725d8;
    local_f8 = FLOAT_805725d8;
    local_fc = FLOAT_805725d8;
    FUN_802343e4(&local_cc,&local_fc);
    dVar11 = thunk_FUN_8025f2dc((double)local_fc,(double)local_f4);
    if ((float)dVar11 <= FLOAT_805725e4) {
      dVar11 = thunk_FUN_8025f2dc((double)local_fc,(double)local_f4);
      if (FLOAT_805725ec < (float)dVar11) {
        dVar11 = thunk_FUN_8025f2dc((double)local_fc,(double)local_f4);
        dVar11 = (double)(float)dVar11;
      }
      else {
        dVar11 = thunk_FUN_8025f2dc((double)local_fc,(double)local_f4);
        dVar11 = (double)(FLOAT_805725e8 + (float)dVar11);
      }
    }
    else {
      dVar11 = thunk_FUN_8025f2dc((double)local_fc,(double)local_f4);
      dVar11 = (double)((float)dVar11 - FLOAT_805725e8);
    }
    if (dVar13 <= (double)FLOAT_805725e4) {
      if ((double)FLOAT_805725ec < dVar13) {
        dVar12 = dVar13;
      }
      else {
        dVar12 = (double)(float)((double)FLOAT_805725e8 + dVar13);
      }
    }
    else {
      dVar12 = (double)(float)(dVar13 - (double)FLOAT_805725e8);
    }
    dVar12 = (double)(float)(dVar12 - dVar11);
    if (dVar12 <= (double)FLOAT_805725e4) {
      if (dVar12 < (double)FLOAT_805725ec) {
        dVar12 = (double)(float)(dVar12 + (double)FLOAT_805725e8);
      }
    }
    else {
      dVar12 = (double)(float)(dVar12 - (double)FLOAT_805725e8);
    }
    dVar8 = (double)FLOAT_805725e4;
    if (dVar12 <= dVar8) {
      if (dVar13 <= dVar8) {
        if ((double)FLOAT_805725ec < dVar13) {
          dVar12 = dVar13;
        }
        else {
          dVar12 = (double)(float)((double)FLOAT_805725e8 + dVar13);
        }
      }
      else {
        dVar12 = (double)(float)(dVar13 - (double)FLOAT_805725e8);
      }
      dVar12 = (double)(float)(dVar12 - dVar11);
      if (dVar12 <= (double)FLOAT_805725e4) {
        if (dVar12 < (double)FLOAT_805725ec) {
          dVar12 = (double)(float)(dVar12 + (double)FLOAT_805725e8);
        }
      }
      else {
        dVar12 = (double)(float)(dVar12 - (double)FLOAT_805725e8);
      }
      dVar8 = (double)FLOAT_805725ec;
      if (dVar8 < dVar12) {
        if (dVar13 <= (double)FLOAT_805725e4) {
          if (dVar13 <= dVar8) {
            dVar13 = (double)(float)((double)FLOAT_805725e8 + dVar13);
          }
        }
        else {
          dVar13 = (double)(float)(dVar13 - (double)FLOAT_805725e8);
        }
        fVar1 = (float)(dVar13 - dVar11);
        if (fVar1 <= FLOAT_805725e4) {
          if (fVar1 < FLOAT_805725ec) {
            fVar1 = fVar1 + FLOAT_805725e8;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_805725e8;
        }
      }
      else {
        if (dVar13 <= (double)FLOAT_805725e4) {
          if (dVar13 <= dVar8) {
            dVar13 = (double)(float)((double)FLOAT_805725e8 + dVar13);
          }
        }
        else {
          dVar13 = (double)(float)(dVar13 - (double)FLOAT_805725e8);
        }
        fVar1 = (float)(dVar13 - dVar11);
        if (fVar1 <= FLOAT_805725e4) {
          if (fVar1 < FLOAT_805725ec) {
            fVar1 = fVar1 + FLOAT_805725e8;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_805725e8;
        }
        fVar1 = FLOAT_805725e8 + fVar1;
      }
    }
    else {
      if (dVar13 <= dVar8) {
        if (dVar13 <= (double)FLOAT_805725ec) {
          dVar13 = (double)(float)((double)FLOAT_805725e8 + dVar13);
        }
      }
      else {
        dVar13 = (double)(float)(dVar13 - (double)FLOAT_805725e8);
      }
      fVar1 = (float)(dVar13 - dVar11);
      if (fVar1 <= FLOAT_805725e4) {
        if (fVar1 < FLOAT_805725ec) {
          fVar1 = fVar1 + FLOAT_805725e8;
        }
      }
      else {
        fVar1 = fVar1 - FLOAT_805725e8;
      }
      fVar1 = fVar1 - FLOAT_805725e8;
    }
    if (FLOAT_805725f8 < ABS(-fVar1)) {
      piVar5[0x97] = DAT_804890d4;
      piVar5[0x98] = DAT_804890d8;
      piVar5[0x99] = DAT_804890dc;
    }
    if ((float)ABS(dVar10) < FLOAT_805725f8) {
      dVar13 = FUN_80234440((float *)(piVar5 + 0x97));
      FUN_802343c8((double)(float)((double)(float)((double)FLOAT_805725e0 + dVar13) * dVar9),
                   &local_cc,&local_cc);
      piVar5[0x97] = (int)local_cc;
      piVar5[0x98] = (int)local_c8;
      piVar5[0x99] = (int)local_c4;
      dVar13 = FUN_80234440((float *)(piVar5 + 0x97));
      if ((double)FLOAT_80572618 <= dVar13) {
        if (dVar13 <= (double)FLOAT_805725fc) {
          if (((double)FLOAT_8057261c < dVar13) && (dVar13 < (double)FLOAT_80572620)) {
            dVar13 = (double)FLOAT_80572620;
          }
        }
        else {
          dVar13 = (double)FLOAT_805725fc;
        }
      }
      else {
        dVar13 = (double)FLOAT_80572618;
      }
      if (((double)FLOAT_80572620 <= dVar13) && ((DAT_80499094 & 2) != 0)) {
        dVar13 = (double)FLOAT_8057261c;
      }
      bVar3 = false;
      bVar2 = false;
      if ((FLOAT_805725d8 == (float)piVar5[0x97]) && (FLOAT_805725d8 == (float)piVar5[0x98])) {
        bVar2 = true;
      }
      if ((bVar2) && (FLOAT_805725d8 == (float)piVar5[0x99])) {
        bVar3 = true;
      }
      if (!bVar3) {
        FUN_802343e4((float *)(piVar5 + 0x97),(float *)(piVar5 + 0x97));
      }
      FUN_802343c8(dVar13,(float *)(piVar5 + 0x97),(float *)(piVar5 + 0x97));
      pfVar6 = (float *)(**(code **)(*piVar5 + 0x28))(piVar5);
      local_d8 = *pfVar6;
      local_d4 = pfVar6[1];
      local_d0 = pfVar6[2];
      FUN_80234380(&local_d8,&local_cc,&local_d8);
      *param_3 = local_d8;
      param_3[1] = local_d4;
      param_3[2] = local_d0;
    }
  }
  FUN_80255a58();
  return;
}
