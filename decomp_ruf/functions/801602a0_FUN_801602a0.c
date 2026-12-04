// ===== 801602a0 FUN_801602a0 =====

/* WARNING: Removing unreachable block (ram,0x80160d7c) */
/* WARNING: Removing unreachable block (ram,0x80160d74) */
/* WARNING: Removing unreachable block (ram,0x80160d6c) */
/* WARNING: Removing unreachable block (ram,0x80160390) */
/* WARNING: Removing unreachable block (ram,0x8016038c) */
/* WARNING: Removing unreachable block (ram,0x80160388) */
/* WARNING: Removing unreachable block (ram,0x80160384) */
/* WARNING: Removing unreachable block (ram,0x80160380) */
/* WARNING: Removing unreachable block (ram,0x8016037c) */
/* WARNING: Removing unreachable block (ram,0x80160378) */
/* WARNING: Removing unreachable block (ram,0x80160374) */
/* WARNING: Removing unreachable block (ram,0x80160370) */
/* WARNING: Removing unreachable block (ram,0x8016036c) */
/* WARNING: Removing unreachable block (ram,0x80160368) */
/* WARNING: Removing unreachable block (ram,0x80160364) */
/* WARNING: Removing unreachable block (ram,0x801602c0) */
/* WARNING: Removing unreachable block (ram,0x801602b8) */
/* WARNING: Removing unreachable block (ram,0x801602b0) */

undefined4 FUN_801602a0(int *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  bool bVar5;
  int *piVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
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
  int local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  float local_a8;
  float local_a4;
  int local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  int local_88;
  float local_84;
  float local_80;
  float local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  
  dVar10 = DOUBLE_80574aa8;
  fVar1 = FLOAT_80574a78;
  iVar3 = param_1[0x76];
  if (iVar3 == 3) {
    local_48 = 0x43300000;
    uStack_44 = 0x80000001;
    param_1[0x54] = 1;
    if ((float)(4503601774854145.0 - dVar10) <= *(float *)(param_1[0x1e] + 0x54)) {
      param_1[0x76] = 4;
      FUN_80160e28((int)param_1);
    }
  }
  else if (iVar3 == 4) {
    param_1[0x52] = 1;
    param_1[0x54] = 1;
  }
  else if (iVar3 == 2) {
    param_1[0x76] = 5;
    piVar6 = (int *)param_1[0x1e];
    param_1[0x52] = 1;
    param_1[0x65] = (int)fVar1;
    local_78 = *piVar6;
    local_74 = piVar6[1];
    local_70 = piVar6[2];
    local_6c = piVar6[3];
    local_68 = piVar6[4];
    local_64 = piVar6[5];
    local_60 = piVar6[6];
    local_5c = piVar6[7];
    local_58 = piVar6[8];
    local_54 = piVar6[9];
    local_50 = piVar6[10];
    local_4c = piVar6[0xb];
    local_ac = param_1[99];
    fVar2 = FLOAT_80574a80 * (float)param_1[0x5e];
    local_b0 = param_1[0x62];
    local_b4 = param_1[0x61];
    param_1[0x6a] = local_78;
    param_1[0x6b] = local_74;
    param_1[0x6c] = local_70;
    param_1[0x6d] = local_6c;
    param_1[0x6e] = local_68;
    param_1[0x6f] = local_64;
    param_1[0x70] = local_60;
    param_1[0x71] = local_5c;
    param_1[0x72] = local_58;
    param_1[0x73] = local_54;
    param_1[0x74] = local_50;
    param_1[0x75] = local_4c;
    param_1[100] = (int)((float)param_1[0x60] / fVar2);
    param_1[0x66] = (int)(fVar1 + (float)param_1[0x60]);
    param_1[0x67] = local_b4;
    param_1[0x68] = local_b0;
    param_1[0x69] = local_ac;
    if (param_1[0x77] != -1) {
      pfVar4 = (float *)(**(code **)(*param_1 + 0x28))();
      local_84 = *pfVar4;
      local_80 = pfVar4[1];
      local_7c = pfVar4[2];
      FUN_8010a754(-0x7fb46260,param_1[0x77],&local_84);
    }
  }
  else if (iVar3 == 5) {
    bVar5 = FUN_80147ee0((float *)param_1[0x1e],(float *)(param_1 + 100));
    if (!bVar5) {
      param_1[0x76] = 0;
    }
  }
  else if (iVar3 == 6) {
    if (param_1[0x54] == 0) {
      param_1[0x76] = 0;
    }
  }
  else if (iVar3 == 0) {
    if (param_1[0x53] != 0) {
      param_1[0x76] = 7;
    }
    dVar11 = (double)FLOAT_80574a78;
    iVar3 = 0;
    dVar10 = (double)(float)param_1[0x5a];
    if (DAT_804863d8 != (int *)0x0) {
      local_90 = (float)param_1[1];
      local_8c = (float)param_1[2];
      local_88 = param_1[3];
      pfVar4 = (float *)(**(code **)(*DAT_804863d8 + 0x28))(DAT_804863d8);
      local_9c = *pfVar4;
      local_98 = pfVar4[1];
      local_94 = pfVar4[2];
      local_a8 = local_90;
      local_a4 = local_8c;
      local_a0 = local_88;
      FUN_802343a4(&local_a8,&local_9c,&local_a8);
      dVar8 = FUN_80234440(&local_a8);
      if (dVar8 <= (double)FLOAT_80570870) {
        local_cc = local_90;
        local_c8 = local_8c;
        local_c4 = local_88;
        FUN_802343a4(&local_cc,&local_9c,&local_cc);
        local_b8 = FLOAT_80574a78;
        local_bc = FLOAT_80574a78;
        local_c0 = FLOAT_80574a78;
        FUN_802343e4(&local_cc,&local_c0);
        dVar10 = thunk_FUN_8025f2dc((double)local_c0,(double)local_b8);
        if ((float)dVar10 <= FLOAT_80574a90) {
          dVar10 = thunk_FUN_8025f2dc((double)local_c0,(double)local_b8);
          if (FLOAT_80574a98 < (float)dVar10) {
            dVar10 = thunk_FUN_8025f2dc((double)local_c0,(double)local_b8);
            dVar11 = (double)(float)dVar10;
          }
          else {
            dVar10 = thunk_FUN_8025f2dc((double)local_c0,(double)local_b8);
            dVar11 = (double)(FLOAT_80574a94 + (float)dVar10);
          }
        }
        else {
          dVar10 = thunk_FUN_8025f2dc((double)local_c0,(double)local_b8);
          dVar11 = (double)((float)dVar10 - FLOAT_80574a94);
        }
        dVar8 = (double)FLOAT_80574a90;
        dVar9 = (double)(float)((double)(float)(dVar8 * (double)(float)param_1[0x5a]) /
                               (double)FLOAT_80574a88);
        dVar10 = (double)(float)((double)(float)((double)FLOAT_80574a88 * dVar11) / dVar8);
        if (dVar9 <= dVar8) {
          if (dVar9 <= (double)FLOAT_80574a98) {
            dVar9 = (double)(float)((double)FLOAT_80574a94 + dVar9);
          }
        }
        else {
          dVar9 = (double)(float)(dVar9 - (double)FLOAT_80574a94);
        }
        dVar8 = FUN_80262b10(dVar9);
        param_1[0x5c] = (int)FLOAT_80574a78;
        param_1[0x5b] = (int)(float)dVar8;
        dVar8 = FUN_80262704(dVar9);
        local_d0 = FLOAT_80574a78;
        param_1[0x5d] = (int)(float)dVar8;
        local_d4 = local_d0;
        local_d8 = local_d0;
        FUN_802343e4((float *)(param_1 + 0x5b),&local_d8);
        dVar8 = thunk_FUN_8025f2dc((double)local_d8,(double)local_d0);
        if ((float)dVar8 <= FLOAT_80574a90) {
          dVar8 = thunk_FUN_8025f2dc((double)local_d8,(double)local_d0);
          if (FLOAT_80574a98 < (float)dVar8) {
            dVar8 = thunk_FUN_8025f2dc((double)local_d8,(double)local_d0);
            dVar8 = (double)(float)dVar8;
          }
          else {
            dVar8 = thunk_FUN_8025f2dc((double)local_d8,(double)local_d0);
            dVar8 = (double)(FLOAT_80574a94 + (float)dVar8);
          }
        }
        else {
          dVar8 = thunk_FUN_8025f2dc((double)local_d8,(double)local_d0);
          dVar8 = (double)((float)dVar8 - FLOAT_80574a94);
        }
        if (dVar11 <= (double)FLOAT_80574a90) {
          if ((double)FLOAT_80574a98 < dVar11) {
            dVar9 = dVar11;
          }
          else {
            dVar9 = (double)(float)((double)FLOAT_80574a94 + dVar11);
          }
        }
        else {
          dVar9 = (double)(float)(dVar11 - (double)FLOAT_80574a94);
        }
        fVar1 = (float)(dVar9 - dVar8);
        if (fVar1 <= FLOAT_80574a90) {
          if (fVar1 < FLOAT_80574a98) {
            fVar1 = fVar1 + FLOAT_80574a94;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_80574a94;
        }
        if (fVar1 <= FLOAT_80574a90) {
          local_e8 = FLOAT_80574a78;
          local_ec = FLOAT_80574a78;
          local_f0 = FLOAT_80574a78;
          FUN_802343e4((float *)(param_1 + 0x5b),&local_f0);
          dVar8 = thunk_FUN_8025f2dc((double)local_f0,(double)local_e8);
          if ((float)dVar8 <= FLOAT_80574a90) {
            dVar8 = thunk_FUN_8025f2dc((double)local_f0,(double)local_e8);
            if (FLOAT_80574a98 < (float)dVar8) {
              dVar8 = thunk_FUN_8025f2dc((double)local_f0,(double)local_e8);
              dVar8 = (double)(float)dVar8;
            }
            else {
              dVar8 = thunk_FUN_8025f2dc((double)local_f0,(double)local_e8);
              dVar8 = (double)(FLOAT_80574a94 + (float)dVar8);
            }
          }
          else {
            dVar8 = thunk_FUN_8025f2dc((double)local_f0,(double)local_e8);
            dVar8 = (double)((float)dVar8 - FLOAT_80574a94);
          }
          if (dVar11 <= (double)FLOAT_80574a90) {
            if ((double)FLOAT_80574a98 < dVar11) {
              dVar9 = dVar11;
            }
            else {
              dVar9 = (double)(float)((double)FLOAT_80574a94 + dVar11);
            }
          }
          else {
            dVar9 = (double)(float)(dVar11 - (double)FLOAT_80574a94);
          }
          fVar1 = (float)(dVar9 - dVar8);
          if (fVar1 <= FLOAT_80574a90) {
            if (fVar1 < FLOAT_80574a98) {
              fVar1 = fVar1 + FLOAT_80574a94;
            }
          }
          else {
            fVar1 = fVar1 - FLOAT_80574a94;
          }
          if (FLOAT_80574a98 < fVar1) {
            local_100 = FLOAT_80574a78;
            local_104 = FLOAT_80574a78;
            local_108 = FLOAT_80574a78;
            FUN_802343e4((float *)(param_1 + 0x5b),&local_108);
            dVar8 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
            if ((float)dVar8 <= FLOAT_80574a90) {
              dVar8 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
              if (FLOAT_80574a98 < (float)dVar8) {
                dVar8 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
                dVar8 = (double)(float)dVar8;
              }
              else {
                dVar8 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
                dVar8 = (double)(FLOAT_80574a94 + (float)dVar8);
              }
            }
            else {
              dVar8 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
              dVar8 = (double)((float)dVar8 - FLOAT_80574a94);
            }
            if (dVar11 <= (double)FLOAT_80574a90) {
              if (dVar11 <= (double)FLOAT_80574a98) {
                dVar11 = (double)(float)((double)FLOAT_80574a94 + dVar11);
              }
            }
            else {
              dVar11 = (double)(float)(dVar11 - (double)FLOAT_80574a94);
            }
            fVar1 = (float)(dVar11 - dVar8);
            if (fVar1 <= FLOAT_80574a90) {
              if (fVar1 < FLOAT_80574a98) {
                fVar1 = fVar1 + FLOAT_80574a94;
              }
            }
            else {
              fVar1 = fVar1 - FLOAT_80574a94;
            }
          }
          else {
            local_f4 = FLOAT_80574a78;
            local_f8 = FLOAT_80574a78;
            local_fc = FLOAT_80574a78;
            FUN_802343e4((float *)(param_1 + 0x5b),&local_fc);
            dVar8 = thunk_FUN_8025f2dc((double)local_fc,(double)local_f4);
            if ((float)dVar8 <= FLOAT_80574a90) {
              dVar8 = thunk_FUN_8025f2dc((double)local_fc,(double)local_f4);
              if (FLOAT_80574a98 < (float)dVar8) {
                dVar8 = thunk_FUN_8025f2dc((double)local_fc,(double)local_f4);
                dVar8 = (double)(float)dVar8;
              }
              else {
                dVar8 = thunk_FUN_8025f2dc((double)local_fc,(double)local_f4);
                dVar8 = (double)(FLOAT_80574a94 + (float)dVar8);
              }
            }
            else {
              dVar8 = thunk_FUN_8025f2dc((double)local_fc,(double)local_f4);
              dVar8 = (double)((float)dVar8 - FLOAT_80574a94);
            }
            if (dVar11 <= (double)FLOAT_80574a90) {
              if (dVar11 <= (double)FLOAT_80574a98) {
                dVar11 = (double)(float)((double)FLOAT_80574a94 + dVar11);
              }
            }
            else {
              dVar11 = (double)(float)(dVar11 - (double)FLOAT_80574a94);
            }
            fVar1 = (float)(dVar11 - dVar8);
            if (fVar1 <= FLOAT_80574a90) {
              if (fVar1 < FLOAT_80574a98) {
                fVar1 = fVar1 + FLOAT_80574a94;
              }
            }
            else {
              fVar1 = fVar1 - FLOAT_80574a94;
            }
            fVar1 = FLOAT_80574a94 + fVar1;
          }
        }
        else {
          local_dc = FLOAT_80574a78;
          local_e0 = FLOAT_80574a78;
          local_e4 = FLOAT_80574a78;
          FUN_802343e4((float *)(param_1 + 0x5b),&local_e4);
          dVar8 = thunk_FUN_8025f2dc((double)local_e4,(double)local_dc);
          if ((float)dVar8 <= FLOAT_80574a90) {
            dVar8 = thunk_FUN_8025f2dc((double)local_e4,(double)local_dc);
            if (FLOAT_80574a98 < (float)dVar8) {
              dVar8 = thunk_FUN_8025f2dc((double)local_e4,(double)local_dc);
              dVar8 = (double)(float)dVar8;
            }
            else {
              dVar8 = thunk_FUN_8025f2dc((double)local_e4,(double)local_dc);
              dVar8 = (double)(FLOAT_80574a94 + (float)dVar8);
            }
          }
          else {
            dVar8 = thunk_FUN_8025f2dc((double)local_e4,(double)local_dc);
            dVar8 = (double)((float)dVar8 - FLOAT_80574a94);
          }
          if (dVar11 <= (double)FLOAT_80574a90) {
            if (dVar11 <= (double)FLOAT_80574a98) {
              dVar11 = (double)(float)((double)FLOAT_80574a94 + dVar11);
            }
          }
          else {
            dVar11 = (double)(float)(dVar11 - (double)FLOAT_80574a94);
          }
          fVar1 = (float)(dVar11 - dVar8);
          if (fVar1 <= FLOAT_80574a90) {
            if (fVar1 < FLOAT_80574a98) {
              fVar1 = fVar1 + FLOAT_80574a94;
            }
          }
          else {
            fVar1 = fVar1 - FLOAT_80574a94;
          }
          fVar1 = fVar1 - FLOAT_80574a94;
        }
        dVar11 = (double)((FLOAT_80574a88 * fVar1) / FLOAT_80574a90);
        if ((float)ABS(dVar11) < FLOAT_80570874) {
          if (ABS(local_8c - local_98) < FLOAT_8057087c) {
            iVar3 = 2;
          }
        }
        else {
          iVar3 = 1;
          dVar8 = FUN_80040a00();
          dVar8 = (double)(FLOAT_80574a80 * (float)(dVar8 - (double)FLOAT_80574a9c));
          if ((double)FLOAT_80574a78 <= dVar11) {
            dVar11 = (double)(float)(dVar11 + dVar8);
            dVar10 = (double)(float)(dVar10 + dVar8);
          }
          else {
            dVar11 = (double)(float)(dVar11 - dVar8);
            dVar10 = (double)(float)(dVar10 - dVar8);
          }
        }
      }
    }
    fVar1 = FLOAT_80574aa0;
    if (iVar3 == 2) {
      FUN_80161244((int)param_1);
      param_1[0x79] = param_1[0x7a];
    }
    else if (iVar3 == 1) {
      param_1[0x5a] = (int)(float)dVar10;
      param_1[0x60] = (int)(float)dVar11;
      param_1[0x5e] = (int)((float)param_1[0x5f] * ((float)ABS(dVar11) / fVar1));
      FUN_8016122c((int)param_1);
    }
  }
  if (param_1[0x54] != 0) {
    if ((float)param_1[0x79] <= FLOAT_80574a78) {
      param_1[0x79] = (int)FLOAT_80574a78;
      iVar3 = FUN_800355ac(param_1[0x1e],0);
      if (iVar3 != 0) {
        param_1[0x76] = 6;
        iVar7 = param_1[0x1e];
        iVar3 = FUN_8013ec7c(-0x7fb951c0,param_1[0x3e],0);
        FUN_80035740(iVar7,iVar3,0);
        param_1[0x54] = 0;
      }
      FUN_800315c0((float *)param_1[0x1e],(float *)param_1[0x1e]);
    }
    else {
      param_1[0x79] = (int)((float)param_1[0x79] - FLOAT_80574a7c);
    }
  }
  return 1;
}
