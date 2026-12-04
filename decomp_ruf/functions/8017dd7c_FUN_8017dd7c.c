// ===== 8017dd7c FUN_8017dd7c =====

/* WARNING: Removing unreachable block (ram,0x8017e3e4) */
/* WARNING: Removing unreachable block (ram,0x8017dd8c) */

void FUN_8017dd7c(undefined4 *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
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
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  local_c4 = *param_3;
  local_c0 = param_3[1];
  local_bc = param_3[2];
  FUN_802343a4(&local_c4,param_2,&local_c4);
  bVar3 = false;
  local_c0 = FLOAT_80575048;
  if ((FLOAT_80575048 == local_c4) && (FLOAT_80575048 == local_bc)) {
    bVar3 = true;
  }
  if (!bVar3) {
    FUN_802343e4(&local_c4,&local_c4);
  }
  local_e0 = FLOAT_80575048;
  local_e4 = FLOAT_80575048;
  local_e8 = FLOAT_80575048;
  FUN_802343e4((float *)&DAT_80489110,&local_e8);
  dVar9 = thunk_FUN_8025f2dc((double)local_e8,(double)local_e0);
  if ((float)dVar9 <= FLOAT_8057504c) {
    dVar9 = thunk_FUN_8025f2dc((double)local_e8,(double)local_e0);
    if (FLOAT_80575054 < (float)dVar9) {
      dVar9 = thunk_FUN_8025f2dc((double)local_e8,(double)local_e0);
      dVar9 = (double)(float)dVar9;
    }
    else {
      dVar9 = thunk_FUN_8025f2dc((double)local_e8,(double)local_e0);
      dVar9 = (double)(FLOAT_80575050 + (float)dVar9);
    }
  }
  else {
    dVar9 = thunk_FUN_8025f2dc((double)local_e8,(double)local_e0);
    dVar9 = (double)((float)dVar9 - FLOAT_80575050);
  }
  local_d4 = FLOAT_80575048;
  local_d8 = FLOAT_80575048;
  local_dc = FLOAT_80575048;
  FUN_802343e4(&local_c4,&local_dc);
  dVar10 = thunk_FUN_8025f2dc((double)local_dc,(double)local_d4);
  if ((float)dVar10 <= FLOAT_8057504c) {
    dVar10 = thunk_FUN_8025f2dc((double)local_dc,(double)local_d4);
    if (FLOAT_80575054 < (float)dVar10) {
      dVar10 = thunk_FUN_8025f2dc((double)local_dc,(double)local_d4);
      dVar10 = (double)(float)dVar10;
    }
    else {
      dVar10 = thunk_FUN_8025f2dc((double)local_dc,(double)local_d4);
      dVar10 = (double)(FLOAT_80575050 + (float)dVar10);
    }
  }
  else {
    dVar10 = thunk_FUN_8025f2dc((double)local_dc,(double)local_d4);
    dVar10 = (double)((float)dVar10 - FLOAT_80575050);
  }
  local_58 = FLOAT_80575058;
  local_48 = FLOAT_80575048;
  if (dVar9 <= (double)FLOAT_8057504c) {
    if ((double)FLOAT_80575054 < dVar9) {
      dVar11 = dVar9;
    }
    else {
      dVar11 = (double)(float)((double)FLOAT_80575050 + dVar9);
    }
  }
  else {
    dVar11 = (double)(float)(dVar9 - (double)FLOAT_80575050);
  }
  dVar11 = (double)(float)(dVar11 - dVar10);
  if (dVar11 <= (double)FLOAT_8057504c) {
    if (dVar11 < (double)FLOAT_80575054) {
      dVar11 = (double)(float)(dVar11 + (double)FLOAT_80575050);
    }
  }
  else {
    dVar11 = (double)(float)(dVar11 - (double)FLOAT_80575050);
  }
  dVar8 = (double)FLOAT_8057504c;
  if (dVar11 <= dVar8) {
    if (dVar9 <= dVar8) {
      if ((double)FLOAT_80575054 < dVar9) {
        dVar11 = dVar9;
      }
      else {
        dVar11 = (double)(float)((double)FLOAT_80575050 + dVar9);
      }
    }
    else {
      dVar11 = (double)(float)(dVar9 - (double)FLOAT_80575050);
    }
    dVar11 = (double)(float)(dVar11 - dVar10);
    if (dVar11 <= (double)FLOAT_8057504c) {
      if (dVar11 < (double)FLOAT_80575054) {
        dVar11 = (double)(float)(dVar11 + (double)FLOAT_80575050);
      }
    }
    else {
      dVar11 = (double)(float)(dVar11 - (double)FLOAT_80575050);
    }
    dVar8 = (double)FLOAT_80575054;
    if (dVar8 < dVar11) {
      if (dVar9 <= (double)FLOAT_8057504c) {
        if (dVar9 <= dVar8) {
          dVar9 = (double)(float)((double)FLOAT_80575050 + dVar9);
        }
      }
      else {
        dVar9 = (double)(float)(dVar9 - (double)FLOAT_80575050);
      }
      dVar9 = (double)(float)(dVar9 - dVar10);
      if (dVar9 <= (double)FLOAT_8057504c) {
        if (dVar9 < (double)FLOAT_80575054) {
          dVar9 = (double)(float)(dVar9 + (double)FLOAT_80575050);
        }
      }
      else {
        dVar9 = (double)(float)(dVar9 - (double)FLOAT_80575050);
      }
    }
    else {
      if (dVar9 <= (double)FLOAT_8057504c) {
        if (dVar9 <= dVar8) {
          dVar9 = (double)(float)((double)FLOAT_80575050 + dVar9);
        }
      }
      else {
        dVar9 = (double)(float)(dVar9 - (double)FLOAT_80575050);
      }
      fVar1 = (float)(dVar9 - dVar10);
      if (fVar1 <= FLOAT_8057504c) {
        if (fVar1 < FLOAT_80575054) {
          fVar1 = fVar1 + FLOAT_80575050;
        }
      }
      else {
        fVar1 = fVar1 - FLOAT_80575050;
      }
      dVar9 = (double)(FLOAT_80575050 + fVar1);
    }
  }
  else {
    if (dVar9 <= dVar8) {
      if (dVar9 <= (double)FLOAT_80575054) {
        dVar9 = (double)(float)((double)FLOAT_80575050 + dVar9);
      }
    }
    else {
      dVar9 = (double)(float)(dVar9 - (double)FLOAT_80575050);
    }
    fVar1 = (float)(dVar9 - dVar10);
    if (fVar1 <= FLOAT_8057504c) {
      if (fVar1 < FLOAT_80575054) {
        fVar1 = fVar1 + FLOAT_80575050;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_80575050;
    }
    dVar9 = (double)(fVar1 - FLOAT_80575050);
  }
  param_1[0x10] = FLOAT_80575048;
  param_1[0xc] = local_58;
  param_1[0x14] = local_48;
  param_1[0xd] = local_48;
  param_1[0x11] = local_58;
  param_1[0x15] = local_48;
  param_1[0xe] = local_48;
  param_1[0x12] = local_48;
  param_1[0x16] = local_58;
  param_1[0xf] = local_48;
  param_1[0x13] = local_48;
  param_1[0x17] = local_48;
  local_38 = local_48;
  local_54 = local_48;
  local_44 = local_58;
  local_34 = local_48;
  local_50 = local_48;
  local_40 = local_48;
  local_30 = local_58;
  local_4c = local_48;
  local_3c = local_48;
  local_2c = local_48;
  FUN_80233a2c(dVar9,&local_58,'y');
  FUN_802337a0(&local_58,(float *)(param_1 + 0xc),(float *)(param_1 + 0xc));
  local_d0 = *param_3;
  *param_1 = DAT_804890c8;
  local_cc = param_3[1];
  local_c8 = param_3[2];
  param_1[1] = DAT_804890cc;
  param_1[2] = DAT_804890d0;
  FUN_802343a4(&local_d0,param_2,&local_d0);
  param_1[9] = local_d0;
  param_1[10] = local_cc;
  param_1[0xb] = local_c8;
  FUN_8023411c((float *)(param_1 + 0xc),(float *)(param_1 + 9),(float *)(param_1 + 9));
  fVar5 = FLOAT_8057505c;
  fVar1 = param_2[1];
  fVar2 = param_3[1];
  fVar4 = FLOAT_80575064 * (float)param_1[10];
  param_1[3] = (float)param_1[9] / FLOAT_80575060;
  fVar7 = FLOAT_80575068;
  fVar6 = FLOAT_80575048;
  fVar5 = fVar5 + ABS(fVar1 - fVar2);
  fVar1 = ABS(fVar4);
  if (fVar5 < ABS(fVar4)) {
    fVar1 = fVar5;
  }
  fVar2 = (FLOAT_80575064 * (float)param_1[9]) / FLOAT_80575060;
  param_1[4] = fVar1;
  param_1[5] = fVar6;
  param_1[6] = fVar2;
  local_88 = FLOAT_80575058;
  local_78 = FLOAT_80575048;
  if (ABS(fVar7 * (float)param_1[10]) <= fVar5) {
    fVar5 = ABS(fVar7 * (float)param_1[10]);
  }
  param_1[7] = fVar5;
  param_1[8] = local_78;
  param_1[0xc] = local_88;
  param_1[0x10] = local_78;
  param_1[0x14] = local_78;
  param_1[0xd] = local_78;
  param_1[0x11] = local_88;
  param_1[0x15] = local_78;
  param_1[0xe] = local_78;
  param_1[0x12] = local_78;
  param_1[0x16] = local_88;
  param_1[0xf] = local_78;
  param_1[0x13] = local_78;
  param_1[0x17] = local_78;
  local_68 = local_78;
  local_84 = local_78;
  local_74 = local_88;
  local_64 = local_78;
  local_80 = local_78;
  local_70 = local_78;
  local_60 = local_88;
  local_7c = local_78;
  local_6c = local_78;
  local_5c = local_78;
  FUN_80233a2c(-dVar9,&local_88,'y');
  FUN_802337a0(&local_88,(float *)(param_1 + 0xc),(float *)(param_1 + 0xc));
  local_ac = *param_2;
  local_9c = param_2[1];
  local_8c = param_2[2];
  local_b8 = FLOAT_80575058;
  local_a8 = FLOAT_80575048;
  local_98 = FLOAT_80575048;
  local_b4 = FLOAT_80575048;
  local_a4 = FLOAT_80575058;
  local_94 = FLOAT_80575048;
  local_b0 = FLOAT_80575048;
  local_a0 = FLOAT_80575048;
  local_90 = FLOAT_80575058;
  FUN_802337a0(&local_b8,(float *)(param_1 + 0xc),(float *)(param_1 + 0xc));
  return;
}
