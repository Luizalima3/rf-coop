// ===== 80180c80 FUN_80180c80 =====

/* WARNING: Removing unreachable block (ram,0x801814e4) */
/* WARNING: Removing unreachable block (ram,0x801814dc) */
/* WARNING: Removing unreachable block (ram,0x801814d4) */
/* WARNING: Removing unreachable block (ram,0x80180ca0) */
/* WARNING: Removing unreachable block (ram,0x80180c98) */
/* WARNING: Removing unreachable block (ram,0x80180c90) */

undefined4 FUN_80180c80(double param_1,int param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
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
  undefined4 local_b4;
  undefined4 local_b0;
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
  
  uVar3 = 0;
  if ((*param_3 != FLOAT_805750b8) || (param_3[2] != FLOAT_805750b8)) {
    local_68 = FLOAT_805750b8;
    local_78 = FLOAT_805750bc;
    local_58 = FLOAT_805750b8;
    local_74 = FLOAT_805750b8;
    local_64 = FLOAT_805750bc;
    local_54 = FLOAT_805750b8;
    local_70 = FLOAT_805750b8;
    local_60 = FLOAT_805750b8;
    local_50 = FLOAT_805750bc;
    local_6c = FLOAT_805750b8;
    local_5c = FLOAT_805750b8;
    local_4c = FLOAT_805750b8;
    if (*(int *)(param_2 + 0x168) == 0) {
      iVar4 = DAT_805710e0 * 0x6d0;
      local_b8 = *(float *)(&DAT_803d1a64 + iVar4);
      local_b4 = *(undefined4 *)(&DAT_803d1a68 + iVar4);
      local_b0 = *(undefined4 *)(&DAT_803d1a6c + iVar4);
      FUN_802343c8((double)FLOAT_805750cc,&local_b8,&local_b8);
    }
    else {
      local_b8 = *(float *)(DAT_804863d8 + 0x78);
      local_b4 = *(undefined4 *)(DAT_804863d8 + 0x7c);
      local_b0 = *(undefined4 *)(DAT_804863d8 + 0x80);
    }
    local_c8 = FLOAT_805750b8;
    local_cc = FLOAT_805750b8;
    local_d0 = FLOAT_805750b8;
    FUN_802343e4(&local_b8,&local_d0);
    dVar6 = thunk_FUN_8025f2dc((double)local_d0,(double)local_c8);
    if ((float)dVar6 <= FLOAT_805750c0) {
      dVar6 = thunk_FUN_8025f2dc((double)local_d0,(double)local_c8);
      if (FLOAT_805750c8 < (float)dVar6) {
        dVar6 = thunk_FUN_8025f2dc((double)local_d0,(double)local_c8);
        dVar6 = (double)(float)dVar6;
      }
      else {
        dVar6 = thunk_FUN_8025f2dc((double)local_d0,(double)local_c8);
        dVar6 = (double)(FLOAT_805750c4 + (float)dVar6);
      }
    }
    else {
      dVar6 = thunk_FUN_8025f2dc((double)local_d0,(double)local_c8);
      dVar6 = (double)((float)dVar6 - FLOAT_805750c4);
    }
    local_a8 = FLOAT_805750bc;
    local_98 = FLOAT_805750b8;
    local_88 = FLOAT_805750b8;
    local_a4 = FLOAT_805750b8;
    local_94 = FLOAT_805750bc;
    local_84 = FLOAT_805750b8;
    local_a0 = FLOAT_805750b8;
    local_90 = FLOAT_805750b8;
    local_80 = FLOAT_805750bc;
    local_9c = FLOAT_805750b8;
    local_8c = FLOAT_805750b8;
    local_7c = FLOAT_805750b8;
    FUN_80233a2c(-dVar6,&local_a8,'y');
    FUN_802337a0(&local_a8,&local_78,&local_78);
    FUN_8023411c(&local_78,param_3,param_3);
    dVar6 = FUN_80234440(param_3);
    if ((double)FLOAT_805750b8 != dVar6) {
      FUN_802343c8((double)(float)((double)FLOAT_805750bc / dVar6),param_3,param_3);
    }
    dVar9 = (double)*(float *)(param_2 + 0x14);
    dVar7 = thunk_FUN_8025f2dc((double)*param_3,(double)param_3[2]);
    if ((float)dVar7 <= FLOAT_805750c0) {
      dVar7 = thunk_FUN_8025f2dc((double)*param_3,(double)param_3[2]);
      if (FLOAT_805750c8 < (float)dVar7) {
        dVar7 = thunk_FUN_8025f2dc((double)*param_3,(double)param_3[2]);
        dVar7 = (double)(float)dVar7;
      }
      else {
        dVar7 = thunk_FUN_8025f2dc((double)*param_3,(double)param_3[2]);
        dVar7 = (double)(FLOAT_805750c4 + (float)dVar7);
      }
    }
    else {
      dVar7 = thunk_FUN_8025f2dc((double)*param_3,(double)param_3[2]);
      dVar7 = (double)((float)dVar7 - FLOAT_805750c4);
    }
    dVar7 = -dVar7;
    if (dVar7 <= (double)FLOAT_805750c0) {
      if (dVar7 <= (double)FLOAT_805750c8) {
        dVar7 = (double)(float)((double)FLOAT_805750c4 + dVar7);
      }
    }
    else {
      dVar7 = (double)(float)(dVar7 - (double)FLOAT_805750c4);
    }
    fVar1 = (float)(dVar7 - dVar9);
    if (fVar1 <= FLOAT_805750c0) {
      if (fVar1 < FLOAT_805750c8) {
        fVar1 = fVar1 + FLOAT_805750c4;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_805750c4;
    }
    dVar7 = (double)FLOAT_805750c0;
    fVar2 = (float)(dVar7 * param_1) / FLOAT_805750dc;
    if (fVar1 <= fVar2) {
      if ((float)((double)FLOAT_805750e0 * -param_1) <= fVar1) {
        dVar9 = (double)(fVar1 + *(float *)(param_2 + 0x14));
        if (dVar9 <= dVar7) {
          if (dVar9 <= (double)FLOAT_805750c8) {
            dVar9 = (double)(float)((double)FLOAT_805750c4 + dVar9);
          }
        }
        else {
          dVar9 = (double)(float)(dVar9 - (double)FLOAT_805750c4);
        }
        *param_5 = (float)dVar9;
      }
      else {
        dVar9 = (double)((float)(dVar7 * -param_1) / FLOAT_805750dc + *(float *)(param_2 + 0x14));
        if (dVar9 <= dVar7) {
          if (dVar9 <= (double)FLOAT_805750c8) {
            dVar9 = (double)(float)((double)FLOAT_805750c4 + dVar9);
          }
        }
        else {
          dVar9 = (double)(float)(dVar9 - (double)FLOAT_805750c4);
        }
        *param_5 = (float)dVar9;
      }
    }
    else {
      dVar9 = (double)(fVar2 + *(float *)(param_2 + 0x14));
      if (dVar9 <= dVar7) {
        if (dVar9 <= (double)FLOAT_805750c8) {
          dVar9 = (double)(float)((double)FLOAT_805750c4 + dVar9);
        }
      }
      else {
        dVar9 = (double)(float)(dVar9 - (double)FLOAT_805750c4);
      }
      *param_5 = (float)dVar9;
    }
    local_bc = FLOAT_805750b8;
    local_c0 = FLOAT_805750b8;
    local_c4 = FLOAT_805750b8;
    dVar7 = (double)*param_5;
    if (dVar7 <= (double)FLOAT_805750c0) {
      if (dVar7 <= (double)FLOAT_805750c8) {
        dVar7 = (double)(float)((double)FLOAT_805750c4 + dVar7);
      }
    }
    else {
      dVar7 = (double)(float)(dVar7 - (double)FLOAT_805750c4);
    }
    dVar9 = FUN_80262b10(dVar7);
    local_c4 = (float)dVar9;
    local_c0 = FLOAT_805750b8;
    dVar7 = FUN_80262704(dVar7);
    local_bc = (float)dVar7;
    local_e0 = FLOAT_805750b8;
    local_e4 = FLOAT_805750b8;
    local_e8 = FLOAT_805750b8;
    FUN_802343e4((float *)(param_2 + 0xb0),&local_e8);
    dVar7 = thunk_FUN_8025f2dc((double)local_e8,(double)local_e0);
    if ((float)dVar7 <= FLOAT_805750c0) {
      dVar7 = thunk_FUN_8025f2dc((double)local_e8,(double)local_e0);
      if (FLOAT_805750c8 < (float)dVar7) {
        dVar7 = thunk_FUN_8025f2dc((double)local_e8,(double)local_e0);
        dVar7 = (double)(float)dVar7;
      }
      else {
        dVar7 = thunk_FUN_8025f2dc((double)local_e8,(double)local_e0);
        dVar7 = (double)(FLOAT_805750c4 + (float)dVar7);
      }
    }
    else {
      dVar7 = thunk_FUN_8025f2dc((double)local_e8,(double)local_e0);
      dVar7 = (double)((float)dVar7 - FLOAT_805750c4);
    }
    local_d4 = FLOAT_805750b8;
    local_d8 = FLOAT_805750b8;
    local_dc = FLOAT_805750b8;
    FUN_802343e4(&local_c4,&local_dc);
    dVar9 = thunk_FUN_8025f2dc((double)local_dc,(double)local_d4);
    if ((float)dVar9 <= FLOAT_805750c0) {
      dVar9 = thunk_FUN_8025f2dc((double)local_dc,(double)local_d4);
      if (FLOAT_805750c8 < (float)dVar9) {
        dVar9 = thunk_FUN_8025f2dc((double)local_dc,(double)local_d4);
        dVar9 = (double)(float)dVar9;
      }
      else {
        dVar9 = thunk_FUN_8025f2dc((double)local_dc,(double)local_d4);
        dVar9 = (double)(FLOAT_805750c4 + (float)dVar9);
      }
    }
    else {
      dVar9 = thunk_FUN_8025f2dc((double)local_dc,(double)local_d4);
      dVar9 = (double)((float)dVar9 - FLOAT_805750c4);
    }
    if (dVar7 <= (double)FLOAT_805750c0) {
      if ((double)FLOAT_805750c8 < dVar7) {
        dVar8 = dVar7;
      }
      else {
        dVar8 = (double)(float)((double)FLOAT_805750c4 + dVar7);
      }
    }
    else {
      dVar8 = (double)(float)(dVar7 - (double)FLOAT_805750c4);
    }
    dVar8 = (double)(float)(dVar8 - dVar9);
    if (dVar8 <= (double)FLOAT_805750c0) {
      if (dVar8 < (double)FLOAT_805750c8) {
        dVar8 = (double)(float)(dVar8 + (double)FLOAT_805750c4);
      }
    }
    else {
      dVar8 = (double)(float)(dVar8 - (double)FLOAT_805750c4);
    }
    dVar5 = (double)FLOAT_805750c0;
    if (dVar8 <= dVar5) {
      if (dVar7 <= dVar5) {
        if ((double)FLOAT_805750c8 < dVar7) {
          dVar8 = dVar7;
        }
        else {
          dVar8 = (double)(float)((double)FLOAT_805750c4 + dVar7);
        }
      }
      else {
        dVar8 = (double)(float)(dVar7 - (double)FLOAT_805750c4);
      }
      dVar8 = (double)(float)(dVar8 - dVar9);
      if (dVar8 <= (double)FLOAT_805750c0) {
        if (dVar8 < (double)FLOAT_805750c8) {
          dVar8 = (double)(float)(dVar8 + (double)FLOAT_805750c4);
        }
      }
      else {
        dVar8 = (double)(float)(dVar8 - (double)FLOAT_805750c4);
      }
      dVar5 = (double)FLOAT_805750c8;
      if (dVar5 < dVar8) {
        if (dVar7 <= (double)FLOAT_805750c0) {
          if (dVar7 <= dVar5) {
            dVar7 = (double)(float)((double)FLOAT_805750c4 + dVar7);
          }
        }
        else {
          dVar7 = (double)(float)(dVar7 - (double)FLOAT_805750c4);
        }
        fVar1 = (float)(dVar7 - dVar9);
        if (fVar1 <= FLOAT_805750c0) {
          if (fVar1 < FLOAT_805750c8) {
            fVar1 = fVar1 + FLOAT_805750c4;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_805750c4;
        }
      }
      else {
        if (dVar7 <= (double)FLOAT_805750c0) {
          if (dVar7 <= dVar5) {
            dVar7 = (double)(float)((double)FLOAT_805750c4 + dVar7);
          }
        }
        else {
          dVar7 = (double)(float)(dVar7 - (double)FLOAT_805750c4);
        }
        fVar1 = (float)(dVar7 - dVar9);
        if (fVar1 <= FLOAT_805750c0) {
          if (fVar1 < FLOAT_805750c8) {
            fVar1 = fVar1 + FLOAT_805750c4;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_805750c4;
        }
        fVar1 = FLOAT_805750c4 + fVar1;
      }
    }
    else {
      if (dVar7 <= dVar5) {
        if (dVar7 <= (double)FLOAT_805750c8) {
          dVar7 = (double)(float)((double)FLOAT_805750c4 + dVar7);
        }
      }
      else {
        dVar7 = (double)(float)(dVar7 - (double)FLOAT_805750c4);
      }
      fVar1 = (float)(dVar7 - dVar9);
      if (fVar1 <= FLOAT_805750c0) {
        if (fVar1 < FLOAT_805750c8) {
          fVar1 = fVar1 + FLOAT_805750c4;
        }
      }
      else {
        fVar1 = fVar1 - FLOAT_805750c4;
      }
      fVar1 = fVar1 - FLOAT_805750c4;
    }
    if (FLOAT_805750e4 < ABS(-fVar1)) {
      *(undefined4 *)(param_2 + 0xb0) = DAT_804890d4;
      *(undefined4 *)(param_2 + 0xb4) = DAT_804890d8;
      *(undefined4 *)(param_2 + 0xb8) = DAT_804890dc;
    }
    FUN_802343c8(dVar6,&local_c4,&local_c4);
    *(float *)(param_2 + 0xb0) = local_c4;
    *(float *)(param_2 + 0xb4) = local_c0;
    *(float *)(param_2 + 0xb8) = local_bc;
    FUN_80234380(param_4,&local_c4,param_4);
    uVar3 = 1;
  }
  return uVar3;
}
