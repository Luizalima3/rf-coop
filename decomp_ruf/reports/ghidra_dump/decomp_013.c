// ===== 80181aa8 FUN_80181aa8 =====

/* WARNING: Removing unreachable block (ram,0x80181d54) */
/* WARNING: Removing unreachable block (ram,0x80181ab8) */

void FUN_80181aa8(undefined4 param_1,undefined4 param_2,float *param_3,int param_4,int param_5)

{
  int *piVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  double in_f31;
  double dVar6;
  double in_ps31_1;
  undefined8 uVar7;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  undefined4 local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar7 = FUN_80255a0c();
  piVar1 = (int *)((ulonglong)uVar7 >> 0x20);
  pfVar5 = (float *)uVar7;
  pfVar2 = (float *)(**(code **)(*piVar1 + 0x28))();
  local_104 = *pfVar2;
  local_100 = pfVar2[1];
  local_fc = pfVar2[2];
  local_108 = FLOAT_805750b8;
  local_10c = FLOAT_805750b8;
  local_110 = FLOAT_805750b8;
  local_114 = FLOAT_805750b8;
  local_118 = FLOAT_805750b8;
  local_11c = FLOAT_805750b8;
  iVar3 = (**(code **)(*piVar1 + 0x28))(piVar1);
  dVar6 = (double)(*(float *)(param_5 + 4) - *(float *)(iVar3 + 4));
  FUN_80181d74(piVar1,&local_110,&local_104,param_3,param_4);
  local_10c = (float)((double)local_10c + dVar6);
  local_80 = FLOAT_805750b8;
  local_84 = FLOAT_805750b8;
  local_88 = FLOAT_805750b8;
  local_48 = FLOAT_805750b8;
  local_4c = FLOAT_805750b8;
  local_50 = FLOAT_805750b8;
  local_90 = 0;
  local_7c = DAT_804890c8;
  local_78 = DAT_804890cc;
  local_74 = DAT_804890d0;
  local_5c = DAT_804890c8;
  local_58 = DAT_804890cc;
  local_54 = DAT_804890d0;
  local_2c = 0;
  local_34 = 0;
  local_30 = 0;
  local_8c = FLOAT_805750f4;
  local_38 = FLOAT_805750b8;
  local_3c = FLOAT_805750b8;
  local_40 = FLOAT_805750b8;
  local_44 = FLOAT_805750b8;
  local_64 = FLOAT_805750b8;
  local_68 = FLOAT_805750b8;
  local_6c = FLOAT_805750b8;
  local_70 = FLOAT_805750b8;
  uVar4 = FUN_801819fc(piVar1,&local_90,&local_110);
  if (uVar4 == 0) {
    *pfVar5 = local_110;
    pfVar5[1] = local_10c;
    pfVar5[2] = local_108;
  }
  else {
    local_128 = local_110;
    local_124 = local_10c;
    local_120 = local_108;
    FUN_802343a4(&local_128,&local_104,&local_128);
    FUN_80181d74(piVar1,&local_11c,&local_104,&local_128,(int)&local_90);
    local_118 = (float)((double)local_118 + dVar6);
    local_e8 = FLOAT_805750b8;
    local_ec = FLOAT_805750b8;
    local_f0 = FLOAT_805750b8;
    local_b0 = FLOAT_805750b8;
    local_b4 = FLOAT_805750b8;
    local_b8 = FLOAT_805750b8;
    local_f8 = 0;
    local_e4 = DAT_804890c8;
    local_e0 = DAT_804890cc;
    local_dc = DAT_804890d0;
    local_c4 = DAT_804890c8;
    local_c0 = DAT_804890cc;
    local_bc = DAT_804890d0;
    local_94 = 0;
    local_9c = 0;
    local_98 = 0;
    local_f4 = FLOAT_805750f4;
    local_a0 = FLOAT_805750b8;
    local_a4 = FLOAT_805750b8;
    local_a8 = FLOAT_805750b8;
    local_ac = FLOAT_805750b8;
    local_cc = FLOAT_805750b8;
    local_d0 = FLOAT_805750b8;
    local_d4 = FLOAT_805750b8;
    local_d8 = FLOAT_805750b8;
    uVar4 = FUN_801819fc(piVar1,&local_f8,&local_11c);
    if (uVar4 == 0) {
      *pfVar5 = local_11c;
      pfVar5[1] = local_118;
      pfVar5[2] = local_114;
    }
    else {
      *pfVar5 = local_104;
      pfVar5[1] = local_100;
      pfVar5[2] = local_fc;
      pfVar5[1] = (float)((double)local_100 + dVar6);
    }
  }
  FUN_80255a58();
  return;
}



// ===== 80181d74 FUN_80181d74 =====

/* WARNING: Removing unreachable block (ram,0x801826c0) */
/* WARNING: Removing unreachable block (ram,0x801826b8) */
/* WARNING: Removing unreachable block (ram,0x801826b0) */
/* WARNING: Removing unreachable block (ram,0x80181d94) */
/* WARNING: Removing unreachable block (ram,0x80181d8c) */
/* WARNING: Removing unreachable block (ram,0x80181d84) */

void FUN_80181d74(undefined4 param_1,float *param_2,float *param_3,float *param_4,int param_5)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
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
  
  local_50 = *param_4;
  local_48 = param_4[2];
  local_4c = FLOAT_805750b8;
  local_54 = FLOAT_805750b8;
  local_58 = FLOAT_805750b8;
  local_5c = FLOAT_805750b8;
  FUN_80234484((float *)(param_5 + 0x14),(float *)&DAT_804890ec,&local_5c);
  bVar3 = false;
  local_58 = FLOAT_805750b8;
  if ((FLOAT_805750b8 == local_5c) && (FLOAT_805750b8 == local_54)) {
    bVar3 = true;
  }
  if (bVar3) {
    fVar1 = param_3[1];
    fVar2 = param_3[2];
    *param_2 = *param_3;
    param_2[1] = fVar1;
    param_2[2] = fVar2;
  }
  else {
    bVar3 = false;
    if ((FLOAT_805750b8 == local_5c) && (FLOAT_805750b8 == local_54)) {
      bVar3 = true;
    }
    if (!bVar3) {
      FUN_802343e4(&local_5c,&local_5c);
    }
    local_60 = FLOAT_805750b8;
    local_64 = FLOAT_805750b8;
    local_68 = FLOAT_805750b8;
    local_74 = local_5c;
    local_70 = local_58;
    local_6c = local_54;
    FUN_802343c8((double)FLOAT_805750cc,&local_74,&local_74);
    dVar6 = FUN_80234440(&local_50);
    if ((double)FLOAT_805750fc <= dVar6) {
      if ((double)FLOAT_805750b8 != dVar6) {
        FUN_802343c8((double)(float)((double)FLOAT_805750bc / dVar6),&local_50,&local_50);
      }
      local_a8 = FLOAT_805750b8;
      local_ac = FLOAT_805750b8;
      local_b0 = FLOAT_805750b8;
      FUN_802343e4(&local_5c,&local_b0);
      dVar7 = thunk_FUN_8025f2dc((double)local_b0,(double)local_a8);
      if ((float)dVar7 <= FLOAT_805750c0) {
        dVar7 = thunk_FUN_8025f2dc((double)local_b0,(double)local_a8);
        if (FLOAT_805750c8 < (float)dVar7) {
          dVar7 = thunk_FUN_8025f2dc((double)local_b0,(double)local_a8);
          dVar7 = (double)(float)dVar7;
        }
        else {
          dVar7 = thunk_FUN_8025f2dc((double)local_b0,(double)local_a8);
          dVar7 = (double)(FLOAT_805750c4 + (float)dVar7);
        }
      }
      else {
        dVar7 = thunk_FUN_8025f2dc((double)local_b0,(double)local_a8);
        dVar7 = (double)((float)dVar7 - FLOAT_805750c4);
      }
      local_9c = FLOAT_805750b8;
      local_a0 = FLOAT_805750b8;
      local_a4 = FLOAT_805750b8;
      FUN_802343e4(&local_50,&local_a4);
      dVar8 = thunk_FUN_8025f2dc((double)local_a4,(double)local_9c);
      if ((float)dVar8 <= FLOAT_805750c0) {
        dVar8 = thunk_FUN_8025f2dc((double)local_a4,(double)local_9c);
        if (FLOAT_805750c8 < (float)dVar8) {
          dVar8 = thunk_FUN_8025f2dc((double)local_a4,(double)local_9c);
          dVar8 = (double)(float)dVar8;
        }
        else {
          dVar8 = thunk_FUN_8025f2dc((double)local_a4,(double)local_9c);
          dVar8 = (double)(FLOAT_805750c4 + (float)dVar8);
        }
      }
      else {
        dVar8 = thunk_FUN_8025f2dc((double)local_a4,(double)local_9c);
        dVar8 = (double)((float)dVar8 - FLOAT_805750c4);
      }
      if (dVar7 <= (double)FLOAT_805750c0) {
        if ((double)FLOAT_805750c8 < dVar7) {
          dVar9 = dVar7;
        }
        else {
          dVar9 = (double)(float)((double)FLOAT_805750c4 + dVar7);
        }
      }
      else {
        dVar9 = (double)(float)(dVar7 - (double)FLOAT_805750c4);
      }
      dVar9 = (double)(float)(dVar9 - dVar8);
      if (dVar9 <= (double)FLOAT_805750c0) {
        if (dVar9 < (double)FLOAT_805750c8) {
          dVar9 = (double)(float)(dVar9 + (double)FLOAT_805750c4);
        }
      }
      else {
        dVar9 = (double)(float)(dVar9 - (double)FLOAT_805750c4);
      }
      dVar4 = (double)FLOAT_805750c0;
      if (dVar9 <= dVar4) {
        if (dVar7 <= dVar4) {
          if ((double)FLOAT_805750c8 < dVar7) {
            dVar9 = dVar7;
          }
          else {
            dVar9 = (double)(float)((double)FLOAT_805750c4 + dVar7);
          }
        }
        else {
          dVar9 = (double)(float)(dVar7 - (double)FLOAT_805750c4);
        }
        dVar9 = (double)(float)(dVar9 - dVar8);
        if (dVar9 <= (double)FLOAT_805750c0) {
          if (dVar9 < (double)FLOAT_805750c8) {
            dVar9 = (double)(float)(dVar9 + (double)FLOAT_805750c4);
          }
        }
        else {
          dVar9 = (double)(float)(dVar9 - (double)FLOAT_805750c4);
        }
        dVar4 = (double)FLOAT_805750c8;
        if (dVar4 < dVar9) {
          if (dVar7 <= (double)FLOAT_805750c0) {
            if (dVar7 <= dVar4) {
              dVar7 = (double)(float)((double)FLOAT_805750c4 + dVar7);
            }
          }
          else {
            dVar7 = (double)(float)(dVar7 - (double)FLOAT_805750c4);
          }
          dVar7 = (double)(float)(dVar7 - dVar8);
          if (dVar7 <= (double)FLOAT_805750c0) {
            if (dVar7 < (double)FLOAT_805750c8) {
              dVar7 = (double)(float)(dVar7 + (double)FLOAT_805750c4);
            }
          }
          else {
            dVar7 = (double)(float)(dVar7 - (double)FLOAT_805750c4);
          }
        }
        else {
          if (dVar7 <= (double)FLOAT_805750c0) {
            if (dVar7 <= dVar4) {
              dVar7 = (double)(float)((double)FLOAT_805750c4 + dVar7);
            }
          }
          else {
            dVar7 = (double)(float)(dVar7 - (double)FLOAT_805750c4);
          }
          fVar1 = (float)(dVar7 - dVar8);
          if (fVar1 <= FLOAT_805750c0) {
            if (fVar1 < FLOAT_805750c8) {
              fVar1 = fVar1 + FLOAT_805750c4;
            }
          }
          else {
            fVar1 = fVar1 - FLOAT_805750c4;
          }
          dVar7 = (double)(FLOAT_805750c4 + fVar1);
        }
      }
      else {
        if (dVar7 <= dVar4) {
          if (dVar7 <= (double)FLOAT_805750c8) {
            dVar7 = (double)(float)((double)FLOAT_805750c4 + dVar7);
          }
        }
        else {
          dVar7 = (double)(float)(dVar7 - (double)FLOAT_805750c4);
        }
        fVar1 = (float)(dVar7 - dVar8);
        if (fVar1 <= FLOAT_805750c0) {
          if (fVar1 < FLOAT_805750c8) {
            fVar1 = fVar1 + FLOAT_805750c4;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_805750c4;
        }
        dVar7 = (double)(fVar1 - FLOAT_805750c4);
      }
      local_c0 = FLOAT_805750b8;
      local_c4 = FLOAT_805750b8;
      local_c8 = FLOAT_805750b8;
      FUN_802343e4(&local_74,&local_c8);
      dVar8 = thunk_FUN_8025f2dc((double)local_c8,(double)local_c0);
      if ((float)dVar8 <= FLOAT_805750c0) {
        dVar8 = thunk_FUN_8025f2dc((double)local_c8,(double)local_c0);
        if (FLOAT_805750c8 < (float)dVar8) {
          dVar8 = thunk_FUN_8025f2dc((double)local_c8,(double)local_c0);
          dVar8 = (double)(float)dVar8;
        }
        else {
          dVar8 = thunk_FUN_8025f2dc((double)local_c8,(double)local_c0);
          dVar8 = (double)(FLOAT_805750c4 + (float)dVar8);
        }
      }
      else {
        dVar8 = thunk_FUN_8025f2dc((double)local_c8,(double)local_c0);
        dVar8 = (double)((float)dVar8 - FLOAT_805750c4);
      }
      local_b4 = FLOAT_805750b8;
      local_b8 = FLOAT_805750b8;
      local_bc = FLOAT_805750b8;
      FUN_802343e4(&local_50,&local_bc);
      dVar9 = thunk_FUN_8025f2dc((double)local_bc,(double)local_b4);
      if ((float)dVar9 <= FLOAT_805750c0) {
        dVar9 = thunk_FUN_8025f2dc((double)local_bc,(double)local_b4);
        if (FLOAT_805750c8 < (float)dVar9) {
          dVar9 = thunk_FUN_8025f2dc((double)local_bc,(double)local_b4);
          dVar9 = (double)(float)dVar9;
        }
        else {
          dVar9 = thunk_FUN_8025f2dc((double)local_bc,(double)local_b4);
          dVar9 = (double)(FLOAT_805750c4 + (float)dVar9);
        }
      }
      else {
        dVar9 = thunk_FUN_8025f2dc((double)local_bc,(double)local_b4);
        dVar9 = (double)((float)dVar9 - FLOAT_805750c4);
      }
      if (dVar8 <= (double)FLOAT_805750c0) {
        if ((double)FLOAT_805750c8 < dVar8) {
          dVar4 = dVar8;
        }
        else {
          dVar4 = (double)(float)((double)FLOAT_805750c4 + dVar8);
        }
      }
      else {
        dVar4 = (double)(float)(dVar8 - (double)FLOAT_805750c4);
      }
      dVar4 = (double)(float)(dVar4 - dVar9);
      if (dVar4 <= (double)FLOAT_805750c0) {
        if (dVar4 < (double)FLOAT_805750c8) {
          dVar4 = (double)(float)(dVar4 + (double)FLOAT_805750c4);
        }
      }
      else {
        dVar4 = (double)(float)(dVar4 - (double)FLOAT_805750c4);
      }
      dVar5 = (double)FLOAT_805750c0;
      if (dVar4 <= dVar5) {
        if (dVar8 <= dVar5) {
          if ((double)FLOAT_805750c8 < dVar8) {
            dVar4 = dVar8;
          }
          else {
            dVar4 = (double)(float)((double)FLOAT_805750c4 + dVar8);
          }
        }
        else {
          dVar4 = (double)(float)(dVar8 - (double)FLOAT_805750c4);
        }
        dVar4 = (double)(float)(dVar4 - dVar9);
        if (dVar4 <= (double)FLOAT_805750c0) {
          if (dVar4 < (double)FLOAT_805750c8) {
            dVar4 = (double)(float)(dVar4 + (double)FLOAT_805750c4);
          }
        }
        else {
          dVar4 = (double)(float)(dVar4 - (double)FLOAT_805750c4);
        }
        dVar5 = (double)FLOAT_805750c8;
        if (dVar5 < dVar4) {
          if (dVar8 <= (double)FLOAT_805750c0) {
            if (dVar8 <= dVar5) {
              dVar8 = (double)(float)((double)FLOAT_805750c4 + dVar8);
            }
          }
          else {
            dVar8 = (double)(float)(dVar8 - (double)FLOAT_805750c4);
          }
          fVar1 = (float)(dVar8 - dVar9);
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
          if (dVar8 <= (double)FLOAT_805750c0) {
            if (dVar8 <= dVar5) {
              dVar8 = (double)(float)((double)FLOAT_805750c4 + dVar8);
            }
          }
          else {
            dVar8 = (double)(float)(dVar8 - (double)FLOAT_805750c4);
          }
          fVar1 = (float)(dVar8 - dVar9);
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
        if (dVar8 <= dVar5) {
          if (dVar8 <= (double)FLOAT_805750c8) {
            dVar8 = (double)(float)((double)FLOAT_805750c4 + dVar8);
          }
        }
        else {
          dVar8 = (double)(float)(dVar8 - (double)FLOAT_805750c4);
        }
        fVar1 = (float)(dVar8 - dVar9);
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
      fVar1 = ABS(fVar1);
      if (fVar1 <= (float)ABS(dVar7)) {
        local_68 = local_74;
        local_64 = local_70;
        local_60 = local_6c;
      }
      else {
        local_68 = local_5c;
        local_64 = local_58;
        local_60 = local_54;
        fVar1 = (float)ABS(dVar7);
      }
      dVar7 = (double)(FLOAT_805750bc - fVar1 / FLOAT_805750e4);
      local_98 = local_68;
      local_94 = local_64;
      local_90 = local_60;
      FUN_802343c8(dVar6,&local_98,&local_98);
      local_8c = local_98;
      local_88 = local_94;
      local_84 = local_90;
      FUN_802343c8(dVar7,&local_8c,&local_8c);
      local_80 = *param_3;
      local_7c = param_3[1];
      local_78 = param_3[2];
      FUN_80234380(&local_80,&local_8c,&local_80);
      *param_2 = local_80;
      param_2[1] = local_7c;
      param_2[2] = local_78;
    }
    else {
      fVar1 = param_3[1];
      fVar2 = param_3[2];
      *param_2 = *param_3;
      param_2[1] = fVar1;
      param_2[2] = fVar2;
    }
  }
  return;
}



// ===== 801826e0 FUN_801826e0 =====

undefined4 FUN_801826e0(int param_1,float *param_2,float *param_3)

{
  undefined4 uVar1;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  uVar1 = 0;
  if ((FLOAT_805750d4 < *(float *)(param_1 + 0x174)) ||
     (FLOAT_805750d4 < *(float *)(param_1 + 0x178))) {
    local_28 = *(float *)(param_1 + 200);
    local_24 = *(undefined4 *)(param_1 + 0xcc);
    local_20 = *(undefined4 *)(param_1 + 0xd0);
    FUN_802343c8((double)*(float *)(param_1 + 0x174),&local_28,&local_28);
    FUN_80180c80((double)*(float *)(param_1 + 0x178),param_1,&local_28,param_2,param_3);
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 80182788 FUN_80182788 =====

undefined4 FUN_80182788(int param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  double dVar3;
  
  if (*(int *)(param_1 + 0xe0) == 0) {
    dVar3 = FUN_80182abc(param_1,*(int *)(param_1 + 0x170));
    *param_2 = (float)((double)*param_2 + dVar3);
    dVar3 = FUN_80182af0(param_1,*(int *)(param_1 + 0x170));
    if (dVar3 < (double)*param_2) {
      dVar3 = FUN_80182af0(param_1,*(int *)(param_1 + 0x170));
      *param_2 = (float)dVar3;
    }
    iVar2 = *(int *)(param_1 + 0x17c) + -1;
    *(int *)(param_1 + 0x17c) = iVar2;
    if (iVar2 < 1) {
      *(undefined4 *)(param_1 + 0xe0) = 1;
    }
  }
  else {
    fVar1 = *param_2 * *(float *)(param_1 + 0x10c);
    *param_2 = fVar1;
    if (*(float *)(param_1 + 0x11c) <= fVar1) {
      if (fVar1 < *(float *)(param_1 + 0x118)) {
        *(undefined4 *)(param_1 + 0x170) = 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x170) = 0;
    }
    if (*param_2 <= FLOAT_805750d4) {
      *param_2 = FLOAT_805750b8;
    }
  }
  return 1;
}



// ===== 8018287c FUN_8018287c =====

undefined4 FUN_8018287c(int param_1,float *param_2)

{
  float fVar1;
  
  if (*(int *)(param_1 + 0xf4) == 0) {
    fVar1 = *param_2 + *(float *)(param_1 + 0x124);
    *param_2 = fVar1;
    if (*(float *)(param_1 + 300) <= fVar1) {
      *param_2 = *(float *)(param_1 + 300);
      *(undefined4 *)(param_1 + 0xf4) = 1;
    }
  }
  else {
    if (*param_2 <= FLOAT_805750d4) {
      *param_2 = FLOAT_805750d4;
      return 1;
    }
    *param_2 = *param_2 * *(float *)(param_1 + 0x128);
  }
  return 1;
}



// ===== 801828ec FUN_801828ec =====

/* WARNING: Removing unreachable block (ram,0x80182964) */
/* WARNING: Removing unreachable block (ram,0x801828fc) */

void FUN_801828ec(int param_1,float *param_2)

{
  float fVar1;
  double dVar2;
  double dVar3;
  
  if (((*(int *)(param_1 + 0x16c) != 0) && (*(int *)(param_1 + 0x180) != 0)) &&
     (dVar2 = FUN_80182af0(param_1,0), (double)*param_2 < dVar2)) {
    dVar3 = FUN_80182abc(param_1,0);
    fVar1 = *param_2;
    *param_2 = (float)((double)fVar1 + dVar3);
    if (dVar2 < (double)(float)((double)fVar1 + dVar3)) {
      *param_2 = (float)dVar2;
    }
  }
  return;
}



// ===== 80182984 FUN_80182984 =====

void FUN_80182984(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  undefined8 local_8;
  
  fVar2 = FLOAT_80575104 * *(float *)(param_1 + 0x150);
  fVar1 = *(float *)(param_1 + 0x150) +
          FLOAT_80575100 / (FLOAT_805750d0 * *(float *)(param_1 + 0x148));
  if (FLOAT_80575100 < fVar1) {
    fVar1 = fVar1 - FLOAT_80575100;
  }
  *(float *)(param_1 + 0x150) = fVar1;
  local_8 = (double)CONCAT44(0x43300000,(int)(short)(int)fVar2 ^ 0x80000000);
  fVar1 = FLOAT_80575108 * (float)(local_8 - DOUBLE_80575118) + FLOAT_805750c0;
  if (FLOAT_805750c0 < fVar1) {
    if (FLOAT_80575114 <= fVar1) {
      fVar1 = FLOAT_805750e4 - (fVar1 - FLOAT_80575114);
      fVar1 = -(((FLOAT_8057510c * fVar1 * fVar1 - FLOAT_80575110) * fVar1 * fVar1 + FLOAT_805750bc)
               * fVar1);
    }
    else {
      fVar1 = fVar1 - FLOAT_805750c0;
      fVar1 = -(((FLOAT_8057510c * fVar1 * fVar1 - FLOAT_80575110) * fVar1 * fVar1 + FLOAT_805750bc)
               * fVar1);
    }
  }
  else if (FLOAT_805750e4 < fVar1) {
    fVar1 = FLOAT_805750e4 - (fVar1 - FLOAT_805750e4);
    fVar1 = ((FLOAT_8057510c * fVar1 * fVar1 - FLOAT_80575110) * fVar1 * fVar1 + FLOAT_805750bc) *
            fVar1;
  }
  else {
    fVar1 = ((FLOAT_8057510c * fVar1 * fVar1 - FLOAT_80575110) * fVar1 * fVar1 + FLOAT_805750bc) *
            fVar1;
  }
  *(float *)(param_2 + 4) =
       *(float *)(param_2 + 4) + (-fVar1 + FLOAT_805750bc) * *(float *)(param_1 + 0x14c);
  return;
}



// ===== 80182abc FUN_80182abc =====

double FUN_80182abc(int param_1,int param_2)

{
  if (param_2 == 0) {
    return (double)*(float *)(param_1 + 0x108);
  }
  if (param_2 == 1) {
    return (double)*(float *)(param_1 + 0x108);
  }
  if (param_2 == 2) {
    return (double)*(float *)(param_1 + 0x108);
  }
  return (double)FLOAT_805750b8;
}



// ===== 80182af0 FUN_80182af0 =====

double FUN_80182af0(int param_1,int param_2)

{
  if (param_2 == 0) {
    return (double)*(float *)(param_1 + 0x11c);
  }
  if (param_2 == 1) {
    return (double)*(float *)(param_1 + 0x118);
  }
  if (param_2 == 2) {
    return (double)*(float *)(param_1 + 0x114);
  }
  return (double)FLOAT_805750b8;
}



// ===== 80182b24 FUN_80182b24 =====

void FUN_80182b24(int *param_1)

{
  int *piVar1;
  double dVar2;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  if (param_1[0x62] != 0) {
    FUN_80182cbc((int)param_1,1);
  }
  local_18 = FLOAT_805750b8;
  local_1c = FLOAT_805750b8;
  local_20 = FLOAT_805750b8;
  FUN_80182d38(param_1,&local_20);
  piVar1 = FUN_800d7768(0xf1,&local_20,&DAT_804b15c0,(float *)&DAT_804890c8);
  param_1[0x62] = (int)piVar1;
  if (piVar1 != (int *)0x0) {
    dVar2 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    local_34 = (float)dVar2;
    local_2c = FLOAT_805750b8;
    local_24 = FLOAT_805750b8;
    local_38 = FLOAT_805750b8;
    local_30 = FLOAT_805750b8;
    local_28 = local_34;
    FUN_801582b4((int *)param_1[0x62],&local_38);
  }
  return;
}



// ===== 80182bf0 FUN_80182bf0 =====

void FUN_80182bf0(int *param_1)

{
  uint uVar1;
  double dVar2;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if (((int *)param_1[0x62] != (int *)0x0) &&
     (uVar1 = FUN_80320fe4((int *)param_1[0x62]), uVar1 != 0)) {
    local_c = FLOAT_805750b8;
    local_10 = FLOAT_805750b8;
    local_14 = FLOAT_805750b8;
    FUN_80182d38(param_1,&local_14);
    local_2c = local_14;
    local_28 = local_10;
    local_24 = local_c;
    FUN_8015811c((int *)param_1[0x62],&local_2c);
    dVar2 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    local_34 = (float)dVar2;
    local_20 = FLOAT_805750b8;
    local_18 = FLOAT_805750b8;
    local_38 = FLOAT_805750b8;
    local_30 = FLOAT_805750b8;
    local_1c = local_34;
    FUN_801582b4((int *)param_1[0x62],&local_38);
  }
  return;
}



// ===== 80182cbc FUN_80182cbc =====

void FUN_80182cbc(int param_1,int param_2)

{
  uint uVar1;
  
  if ((*(int **)(param_1 + 0x188) != (int *)0x0) &&
     (uVar1 = FUN_80320fe4(*(int **)(param_1 + 0x188)), uVar1 != 0)) {
    if (param_2 == 0) {
      FUN_80157f30(*(int **)(param_1 + 0x188));
      *(undefined4 *)(param_1 + 0x188) = 0;
    }
    else {
      FUN_80157e6c(*(int **)(param_1 + 0x188));
      *(undefined4 *)(param_1 + 0x188) = 0;
    }
  }
  return;
}



// ===== 80182d38 FUN_80182d38 =====

void FUN_80182d38(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  double dVar4;
  
  pfVar3 = (float *)(**(code **)(*param_1 + 0x28))();
  fVar1 = *pfVar3;
  *param_2 = fVar1;
  param_2[1] = pfVar3[1];
  fVar2 = pfVar3[2];
  param_2[2] = fVar2;
  dVar4 = (double)FUN_80089fc8((double)fVar1,(double)fVar2,&DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0
                              );
  param_2[1] = (float)dVar4 - FLOAT_80570898;
  return;
}



// ===== 80182db8 FUN_80182db8 =====

/* WARNING: Removing unreachable block (ram,0x80182e9c) */
/* WARNING: Removing unreachable block (ram,0x80182e94) */
/* WARNING: Removing unreachable block (ram,0x80182e8c) */
/* WARNING: Removing unreachable block (ram,0x80182dd0) */
/* WARNING: Removing unreachable block (ram,0x80182dc8) */
/* WARNING: Removing unreachable block (ram,0x80182dc0) */

void FUN_80182db8(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  fVar16 = FLOAT_80575154;
  fVar15 = FLOAT_80575150;
  fVar14 = FLOAT_8057514c;
  fVar13 = FLOAT_80575148;
  fVar12 = FLOAT_80575144;
  fVar11 = FLOAT_80575140;
  fVar10 = FLOAT_8057513c;
  fVar9 = FLOAT_80575138;
  fVar8 = FLOAT_80575134;
  fVar7 = FLOAT_80575130;
  fVar6 = FLOAT_8057512c;
  fVar5 = FLOAT_80575128;
  fVar4 = FLOAT_80575124;
  fVar3 = FLOAT_805750d8;
  fVar2 = FLOAT_805750bc;
  fVar1 = FLOAT_805750b8;
  *(float *)(param_1 + 0x108) = FLOAT_80575120;
  *(float *)(param_1 + 0x10c) = fVar4;
  *(float *)(param_1 + 0x110) = fVar5;
  *(float *)(param_1 + 0x114) = fVar6;
  *(float *)(param_1 + 0x118) = fVar7;
  *(float *)(param_1 + 0x11c) = fVar8;
  *(float *)(param_1 + 0x124) = fVar9;
  *(float *)(param_1 + 0x128) = fVar3;
  *(float *)(param_1 + 300) = fVar10;
  *(float *)(param_1 + 0x148) = fVar11;
  *(float *)(param_1 + 0x14c) = fVar12;
  *(float *)(param_1 + 0x150) = fVar1;
  *(float *)(param_1 + 0x154) = fVar1;
  *(float *)(param_1 + 0x158) = fVar1;
  *(float *)(param_1 + 0x130) = fVar12;
  *(float *)(param_1 + 0x134) = fVar13;
  *(float *)(param_1 + 0x120) = fVar2;
  *(float *)(param_1 + 0x138) = fVar2;
  *(float *)(param_1 + 0x15c) = fVar14;
  *(float *)(param_1 + 0x160) = fVar15;
  *(float *)(param_1 + 0x164) = fVar16;
  *(undefined4 *)(param_1 + 0x168) = 1;
  *(undefined4 *)(param_1 + 0x13c) = 2;
  *(undefined4 *)(param_1 + 0x140) = 1;
  *(undefined4 *)(param_1 + 0x144) = 1;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  return;
}



// ===== 80182eac FUN_80182eac =====

/* WARNING: Removing unreachable block (ram,0x80183048) */
/* WARNING: Removing unreachable block (ram,0x80183040) */
/* WARNING: Removing unreachable block (ram,0x80182ec4) */
/* WARNING: Removing unreachable block (ram,0x80182ebc) */

void FUN_80182eac(int *param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  
  fVar2 = FLOAT_805750b8;
  bVar1 = false;
  param_1[0x2c] = (int)DAT_804890d4;
  param_1[0x2d] = DAT_804890d8;
  param_1[0x2e] = (int)DAT_804890dc;
  param_1[0x35] = (int)fVar2;
  param_1[0x38] = 1;
  param_1[0x36] = (int)fVar2;
  param_1[0x37] = 1;
  param_1[0x3d] = 1;
  param_1[0x3c] = (int)fVar2;
  param_1[0x3e] = 0;
  param_1[0x3f] = -1;
  param_1[0x5b] = 1;
  param_1[0x5c] = 0;
  param_1[0x60] = 0;
  param_1[0x5d] = (int)fVar2;
  param_1[0x5e] = (int)fVar2;
  param_1[0x5f] = 0;
  param_1[0x61] = 0;
  fVar3 = DAT_804890dc;
  fVar2 = DAT_804890d4;
  dVar4 = (double)(**(code **)(*param_1 + 0x2c))();
  dVar5 = FUN_80262704(dVar4);
  dVar5 = (double)(float)dVar5;
  dVar4 = FUN_80262b10(dVar4);
  param_1[0x33] = (int)FLOAT_805750b8;
  param_1[0x32] =
       (int)(float)((double)fVar2 * dVar5 + (double)(float)((double)fVar3 * (double)(float)dVar4));
  param_1[0x34] =
       (int)(float)((double)fVar2 * -(double)(float)dVar4 + (double)(float)((double)fVar3 * dVar5));
  dVar4 = FUN_80234440((float *)(param_1 + 0x32));
  if ((double)FLOAT_805750d4 < dVar4) {
    if (((FLOAT_805750b8 == (float)param_1[0x32]) && (FLOAT_805750b8 == (float)param_1[0x33])) &&
       (FLOAT_805750b8 == (float)param_1[0x34])) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_802343e4((float *)(param_1 + 0x32),(float *)(param_1 + 0x32));
    }
  }
  param_1[0x40] = 0;
  FUN_80182cbc((int)param_1,1);
  FUN_80182db8((int)param_1);
  return;
}



// ===== 8018306c FUN_8018306c =====

void FUN_8018306c(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar7 = FLOAT_80575158;
  fVar6 = FLOAT_80575144;
  fVar5 = FLOAT_80575140;
  fVar4 = FLOAT_80575128;
  fVar3 = FLOAT_805750d8;
  fVar2 = FLOAT_805750d0;
  fVar1 = FLOAT_805750b8;
  *(float *)(param_1 + 0x108) = FLOAT_80575134;
  *(float *)(param_1 + 0x10c) = fVar3;
  *(float *)(param_1 + 0x114) = fVar2;
  *(float *)(param_1 + 0x124) = fVar7;
  *(float *)(param_1 + 300) = fVar4;
  *(float *)(param_1 + 0x148) = fVar5;
  *(float *)(param_1 + 0x14c) = fVar6;
  *(float *)(param_1 + 0x150) = fVar1;
  *(undefined4 *)(param_1 + 0xf8) = 1;
  return;
}



// ===== 801830b8 FUN_801830b8 =====

void FUN_801830b8(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_80575160;
  fVar1 = FLOAT_805750bc;
  *(float *)(param_1 + 0x108) = FLOAT_8057515c;
  *(float *)(param_1 + 0x114) = fVar2;
  *(float *)(param_1 + 0x10c) = fVar1;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0x170) = 2;
  return;
}



// ===== 801830e4 FUN_801830e4 =====

void FUN_801830e4(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_805750d8;
  fVar1 = FLOAT_805750d0;
  *(float *)(param_1 + 0x108) = FLOAT_80575134;
  *(float *)(param_1 + 0x114) = fVar1;
  *(float *)(param_1 + 0x10c) = fVar2;
  return;
}



// ===== 80183100 FUN_80183100 =====

void FUN_80183100(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



// ===== 80183118 FUN_80183118 =====

void FUN_80183118(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint *param_9)

{
  int *piVar1;
  uint uVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  
  piVar1 = (int *)FUN_800545e4();
  uVar2 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x378,
                       -1,0,0xffffffff);
  *param_9 = uVar2;
  uVar3 = extraout_f1;
  uVar2 = FUN_800510bc(uVar2,(undefined4 *)0x0);
  param_9[1] = uVar2;
  piVar1 = (int *)FUN_800545e4();
  uVar2 = FUN_80050dd4(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x379,-1
                       ,0,0xffffffff);
  param_9[2] = uVar2;
  uVar2 = FUN_800510bc(uVar2,(undefined4 *)0x0);
  param_9[3] = uVar2;
  return;
}



// ===== 80183190 FUN_80183190 =====

void FUN_80183190(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}



// ===== 801831a4 FUN_801831a4 =====

void FUN_801831a4(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}



// ===== 801831b8 FUN_801831b8 =====

void FUN_801831b8(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar2);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar2);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar2);
    }
    *param_1 = 0;
  }
  iVar2 = param_1[2];
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar2);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar2);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar2);
    }
    param_1[2] = 0;
  }
  return;
}



// ===== 801832c8 FUN_801832c8 =====

undefined1 FUN_801832c8(undefined4 param_1,int param_2,int param_3)

{
  return *(undefined1 *)(param_2 + param_3 * 8);
}



// ===== 801832d4 FUN_801832d4 =====

void FUN_801832d4(int *param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = FUN_80040b64();
  iVar4 = 0;
  iVar3 = 0;
  while( true ) {
    cVar2 = FUN_801832c8(param_1,*param_1,param_2);
    if (cVar2 <= iVar3) {
      return;
    }
    cVar2 = FUN_80183480(param_1,*param_1,param_2,(char)iVar3);
    iVar4 = iVar4 + cVar2;
    if ((int)(uVar1 % 100) < iVar4) break;
    iVar3 = iVar3 + 1;
  }
  param_1[6] = iVar3;
  return;
}



// ===== 80183374 FUN_80183374 =====

void FUN_80183374(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = FUN_80040b64();
  iVar4 = 0;
  iVar3 = 0;
  while( true ) {
    cVar2 = FUN_801832c8(param_1,*(int *)(param_1 + 8),param_2);
    if (cVar2 <= iVar3) {
      return;
    }
    cVar2 = FUN_80183480(param_1,*(int *)(param_1 + 8),param_2,(char)iVar3);
    iVar4 = iVar4 + cVar2;
    if ((int)(uVar1 % 100) < iVar4) break;
    iVar3 = iVar3 + 1;
  }
  *(int *)(param_1 + 0x18) = iVar3;
  return;
}



// ===== 80183414 FUN_80183414 =====

int FUN_80183414(undefined4 param_1,int param_2,int param_3,char param_4)

{
  return *(int *)(param_2 + param_3 * 8 + 4) + param_4 * 8;
}



// ===== 80183430 FUN_80183430 =====

undefined4 FUN_80183430(undefined4 param_1,int param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_80183414(param_1,param_2,param_3,param_4);
  return *puVar1;
}



// ===== 80183458 FUN_80183458 =====

undefined1 FUN_80183458(undefined4 param_1,int param_2,int param_3,char param_4)

{
  int iVar1;
  
  iVar1 = FUN_80183414(param_1,param_2,param_3,param_4);
  return *(undefined1 *)(iVar1 + 5);
}



// ===== 80183480 FUN_80183480 =====

undefined1 FUN_80183480(undefined4 param_1,int param_2,int param_3,char param_4)

{
  int iVar1;
  
  iVar1 = FUN_80183414(param_1,param_2,param_3,param_4);
  return *(undefined1 *)(iVar1 + 4);
}



// ===== 801834a8 FUN_801834a8 =====

undefined4 FUN_801834a8(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined4 local_18;
  
  uVar1 = FUN_80183430(param_1,*param_1,param_2,(char)param_1[6]);
  local_18 = CONCAT22((short)uVar1,0x100);
  uVar2 = FUN_80183458(param_1,*param_1,param_2,(char)param_1[6]);
  local_18 = CONCAT31(local_18._0_3_,uVar2);
  return local_18;
}



// ===== 80183530 FUN_80183530 =====

uint FUN_80183530(int *param_1,int param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_80183414(param_1,*param_1,param_2,(char)param_1[6]);
  return *puVar1 & 0xffff;
}



// ===== 80183568 FUN_80183568 =====

undefined1 FUN_80183568(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_80183414(param_1,*param_1,param_2,(char)param_1[6]);
  return *(undefined1 *)(iVar1 + 5);
}



// ===== 8018359c FUN_8018359c =====

uint FUN_8018359c(int param_1,int param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_80183414(param_1,*(int *)(param_1 + 8),param_2,
                                (char)*(undefined4 *)(param_1 + 0x18));
  return *puVar1 & 0xffff;
}



// ===== 801835d4 FUN_801835d4 =====

undefined1 FUN_801835d4(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_80183414(param_1,*(int *)(param_1 + 8),param_2,(char)*(undefined4 *)(param_1 + 0x18));
  return *(undefined1 *)(iVar1 + 5);
}



// ===== 80183608 FUN_80183608 =====

uint FUN_80183608(int *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = FUN_80183430(param_1,*param_1,param_2,(char)param_1[6]);
  return uVar1 >> 0x1f ^ 1;
}



// ===== 80183640 FUN_80183640 =====

void FUN_80183640(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  FUN_80183118(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint *)&DAT_804d9028
              );
  return;
}



// ===== 8018364c FUN_8018364c =====

void FUN_8018364c(void)

{
  FUN_801831b8((int *)&DAT_804d9028);
  return;
}



// ===== 80183658 FUN_80183658 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80183658(int param_1)

{
  uint uVar1;
  
  FUN_80183190(-0x7fb26fd8);
  FUN_801832d4((int *)&DAT_804d9028,param_1);
  uVar1 = FUN_80183608((int *)&DAT_804d9028,param_1);
  if (uVar1 == 0) {
    _DAT_80571330 = 0x2e80000;
  }
  else {
    _DAT_80571330 = FUN_801834a8((int *)&DAT_804d9028,param_1);
  }
  FUN_801831a4(-0x7fb26fd8);
  return _DAT_80571330;
}



// ===== 80183710 FUN_80183710 =====

void FUN_80183710(int param_1,undefined2 *param_2)

{
  uint uVar1;
  undefined1 uVar2;
  
  FUN_80183190(-0x7fb26fd8);
  FUN_801832d4((int *)&DAT_804d9028,param_1);
  uVar1 = FUN_80183530((int *)&DAT_804d9028,param_1);
  *param_2 = (short)uVar1;
  *(undefined1 *)(param_2 + 1) = 1;
  uVar2 = FUN_80183568((int *)&DAT_804d9028,param_1);
  *(undefined1 *)((int)param_2 + 3) = uVar2;
  FUN_801831a4(-0x7fb26fd8);
  return;
}



// ===== 80183794 FUN_80183794 =====

void FUN_80183794(int param_1,undefined2 *param_2)

{
  uint uVar1;
  undefined1 uVar2;
  
  FUN_80183190(-0x7fb26fd8);
  FUN_80183374(-0x7fb26fd8,param_1);
  uVar1 = FUN_8018359c(-0x7fb26fd8,param_1);
  *param_2 = (short)uVar1;
  *(undefined1 *)(param_2 + 1) = 1;
  uVar2 = FUN_801835d4(-0x7fb26fd8,param_1);
  *(undefined1 *)((int)param_2 + 3) = uVar2;
  FUN_801831a4(-0x7fb26fd8);
  return;
}



// ===== 80183818 FUN_80183818 =====

void FUN_80183818(void)

{
  FUN_80183100((undefined4 *)&DAT_804d9028);
  DAT_80571330 = 0x2e8;
  uRam80571332 = 1;
  uRam80571333 = 1;
  return;
}



// ===== 80183858 FUN_80183858 =====

undefined4 * FUN_80183858(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  
  FUN_800d9ce0(param_1);
  *param_1 = &DAT_8036f338;
  FUN_8006f1b4(param_1 + 0x4d);
  fVar2 = FLOAT_8057516c;
  fVar1 = FLOAT_80575168;
  param_1[0x4d] = &DAT_80350198;
  param_1[0x89] = fVar1;
  param_1[0x88] = fVar1;
  param_1[0x87] = fVar1;
  param_1[0x8c] = fVar1;
  param_1[0x8b] = fVar1;
  param_1[0x8a] = fVar1;
  param_1[0x93] = fVar2;
  param_1[0x97] = fVar1;
  param_1[0x9b] = fVar1;
  param_1[0x94] = fVar1;
  param_1[0x98] = fVar2;
  param_1[0x9c] = fVar1;
  param_1[0x95] = fVar1;
  param_1[0x99] = fVar1;
  param_1[0x9d] = fVar2;
  param_1[0x96] = fVar1;
  param_1[0x9a] = fVar1;
  param_1[0x9e] = fVar1;
  param_1[0xa1] = fVar1;
  param_1[0xa0] = fVar1;
  param_1[0x9f] = fVar1;
  param_1[0xa2] = 0;
  param_1[0x8d] = 0;
  param_1[0x90] = 0;
  param_1[0x8e] = 0x40;
  param_1[0x8f] = 2;
  *(undefined2 *)(param_1 + 0xa3) = 0xffff;
  param_1[0x91] = fVar1;
  param_1[0x48] = 4;
  param_1[0x4b] = 0;
  param_1[0x86] = fVar2;
  return param_1;
}



// ===== 80183950 FUN_80183950 =====

int FUN_80183950(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    if (param_1 + 0x134 != 0) {
      FUN_8006f3ec(param_1 + 0x134,0);
    }
    FUN_800d9dd8(param_1,0);
    if ((0 < param_2) && (param_1 != 0)) {
      piVar1 = (int *)FUN_8006bb94();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,param_1);
      }
    }
  }
  return param_1;
}



// ===== 80183a70 FUN_80183a70 =====

int * FUN_80183a70(int *param_1,int *param_2)

{
  FUN_801970c0(param_1,1,6,6);
  param_1[10] = (int)&DAT_8036f408;
  FUN_80255624((int)(param_1 + 0x13),FUN_80183b58,FUN_80183b94,0x70,6);
  FUN_80161490(param_1 + 0xbb);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = *param_2;
  param_1[0x30] = 0;
  param_1[0x31] = param_2[1];
  param_1[0x4c] = 0;
  param_1[0x4d] = param_2[2];
  param_1[0x68] = 0;
  param_1[0x69] = param_2[3];
  param_1[0x84] = 0;
  param_1[0x85] = param_2[4];
  param_1[0xa0] = 0;
  param_1[0xa1] = param_2[5];
  FUN_801614cc(param_1 + 0xbb);
  return param_1;
}



// ===== 80183b58 FUN_80183b58 =====

int FUN_80183b58(int param_1)

{
  FUN_80163efc((undefined4 *)(param_1 + 0xc));
  FUN_801f0da4(param_1 + 0x18);
  return param_1;
}



// ===== 80183b94 FUN_80183b94 =====

int FUN_80183b94(int param_1,int param_2)

{
  if (param_1 != 0) {
    FUN_801f0de8(param_1 + 0x18,-1);
    FUN_80163f08(param_1 + 0xc,-1);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 80183bfc FUN_80183bfc =====

int FUN_80183bfc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,char *param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  undefined4 extraout_r4_05;
  undefined4 extraout_r4_06;
  undefined4 extraout_r4_07;
  undefined4 extraout_r4_08;
  undefined4 extraout_r4_09;
  undefined4 extraout_r4_10;
  undefined4 extraout_r4_11;
  undefined4 uVar2;
  undefined4 extraout_r4_12;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  if (param_9 != 0) {
    *(undefined **)(param_9 + 0x28) = &DAT_8036f408;
    uVar4 = FUN_801972a4(param_9);
    iVar1 = *(int *)(param_9 + 0x34);
    uVar2 = extraout_r4;
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x54) = 0;
      uVar4 = FUN_80161ac4(iVar1);
      iVar1 = *(int *)(param_9 + 0x34);
      uVar2 = extraout_r4_00;
      if (iVar1 != 0) {
        uVar4 = (**(code **)(*(int *)(iVar1 + 0xcc) + 8))(iVar1,1);
        uVar2 = extraout_r4_01;
      }
      *(undefined4 *)(param_9 + 0x34) = 0;
    }
    iVar1 = *(int *)(param_9 + 0x38);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x54) = 0;
      uVar4 = FUN_80161ac4(iVar1);
      iVar1 = *(int *)(param_9 + 0x38);
      uVar2 = extraout_r4_02;
      if (iVar1 != 0) {
        uVar4 = (**(code **)(*(int *)(iVar1 + 0xcc) + 8))(iVar1,1);
        uVar2 = extraout_r4_03;
      }
      *(undefined4 *)(param_9 + 0x38) = 0;
    }
    iVar1 = *(int *)(param_9 + 0x3c);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x54) = 0;
      uVar4 = FUN_80161ac4(iVar1);
      iVar1 = *(int *)(param_9 + 0x3c);
      uVar2 = extraout_r4_04;
      if (iVar1 != 0) {
        uVar4 = (**(code **)(*(int *)(iVar1 + 0xcc) + 8))(iVar1,1);
        uVar2 = extraout_r4_05;
      }
      *(undefined4 *)(param_9 + 0x3c) = 0;
    }
    iVar1 = *(int *)(param_9 + 0x40);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x54) = 0;
      uVar4 = FUN_80161ac4(iVar1);
      iVar1 = *(int *)(param_9 + 0x40);
      uVar2 = extraout_r4_06;
      if (iVar1 != 0) {
        uVar4 = (**(code **)(*(int *)(iVar1 + 0xcc) + 8))(iVar1,1);
        uVar2 = extraout_r4_07;
      }
      *(undefined4 *)(param_9 + 0x40) = 0;
    }
    iVar1 = *(int *)(param_9 + 0x44);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x54) = 0;
      uVar4 = FUN_80161ac4(iVar1);
      iVar1 = *(int *)(param_9 + 0x44);
      uVar2 = extraout_r4_08;
      if (iVar1 != 0) {
        uVar4 = (**(code **)(*(int *)(iVar1 + 0xcc) + 8))(iVar1,1);
        uVar2 = extraout_r4_09;
      }
      *(undefined4 *)(param_9 + 0x44) = 0;
    }
    iVar1 = *(int *)(param_9 + 0x48);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x54) = 0;
      uVar4 = FUN_80161ac4(iVar1);
      iVar1 = *(int *)(param_9 + 0x48);
      uVar2 = extraout_r4_10;
      if (iVar1 != 0) {
        uVar4 = (**(code **)(*(int *)(iVar1 + 0xcc) + 8))(iVar1,1);
        uVar2 = extraout_r4_11;
      }
      *(undefined4 *)(param_9 + 0x48) = 0;
    }
    puVar3 = (undefined4 *)(param_9 + 0x58);
    iVar1 = 0;
    do {
      uVar4 = FUN_80164328(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,
                           uVar2,param_11,param_12,param_13,param_14,param_15,param_16);
      iVar1 = iVar1 + 1;
      puVar3 = puVar3 + 0x1c;
      uVar2 = extraout_r4_12;
    } while (iVar1 < 6);
    if ((undefined4 *)(param_9 + 0x2ec) != (undefined4 *)0x0) {
      *(undefined **)(param_9 + 0x450) = &DAT_80360450;
      FUN_8007ae84((undefined4 *)(param_9 + 0x2ec));
      if ((undefined4 *)(param_9 + 0x2ec) != (undefined4 *)0x0) {
        FUN_8007ae30((undefined4 *)(param_9 + 0x2ec),0);
      }
    }
    FUN_8025571c(param_9 + 0x4c,FUN_80183b94,0x70,6);
    FUN_8019720c(param_9,0);
    if (0 < param_10) {
      FUN_80189294(param_9);
    }
  }
  return param_9;
}



// ===== 80183e5c FUN_80183e5c =====

int FUN_80183e5c(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if ((param_1 != 0) && (FUN_801617b8(param_1,0), 0 < param_2)) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,param_1);
  }
  return param_1;
}



// ===== 80183ebc FUN_80183ebc =====

void FUN_80183ebc(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  FUN_801b3a38(puVar1,param_1);
  return;
}



// ===== 80183ef4 FUN_80183ef4 =====

int FUN_80183ef4(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if ((param_1 != 0) && (FUN_801617b8(param_1,0), 0 < param_2)) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,param_1);
  }
  return param_1;
}



// ===== 80183f54 FUN_80183f54 =====

int FUN_80183f54(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if ((param_1 != 0) && (FUN_801617b8(param_1,0), 0 < param_2)) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,param_1);
  }
  return param_1;
}



// ===== 80183fb4 FUN_80183fb4 =====

int FUN_80183fb4(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if ((param_1 != 0) && (FUN_801617b8(param_1,0), 0 < param_2)) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,param_1);
  }
  return param_1;
}



// ===== 80184014 FUN_80184014 =====

int FUN_80184014(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if ((param_1 != 0) && (FUN_801617b8(param_1,0), 0 < param_2)) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,param_1);
  }
  return param_1;
}



// ===== 80184074 FUN_80184074 =====

int FUN_80184074(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if ((param_1 != 0) && (FUN_801617b8(param_1,0), 0 < param_2)) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,param_1);
  }
  return param_1;
}



// ===== 801840d4 FUN_801840d4 =====

void FUN_801840d4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  
  param_9[0x115] = 0;
  uVar1 = FUN_801bfb7c(0xb);
  piVar6 = param_9 + 0x16;
  piVar8 = param_9 + 0x19;
  iVar7 = 0;
  piVar9 = param_9;
  do {
    piVar2 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                          (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
    piVar9[0x14] = (int)piVar2;
    piVar2[0x35] = 0;
    uVar10 = FUN_80163f48(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar6,
                          piVar9[0x14],&DAT_80571250,param_12,param_13,param_14,param_15,param_16);
    piVar9[0x18] = 1;
    FUN_800fed0c(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar9[0x14],0,1,
                 param_12,param_13,param_14,param_15,param_16);
    FUN_801f0e3c(piVar8,piVar9[0x14]);
    FUN_801f100c(piVar8,-0x7fcc5708);
    uVar10 = FUN_801f10d8((int)piVar8);
    iVar3 = FUN_801032a4(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_80571250,piVar9[0x14],s_Icn_iEquip_8033a8fd,param_12,param_13,param_14
                         ,param_15,param_16);
    piVar9[0x2d] = iVar3;
    iVar3 = FUN_801032a4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_80571250,piVar9[0x14],s_Icn_iPlace_8033a908,param_12,param_13,param_14
                         ,param_15,param_16);
    iVar7 = iVar7 + 1;
    piVar9[0x2e] = iVar3;
    piVar9 = piVar9 + 0x1c;
    piVar6 = piVar6 + 0x1c;
    piVar8 = piVar8 + 0x1c;
    param_1 = extraout_f1_00;
  } while (iVar7 < 6);
  puVar4 = (undefined4 *)FUN_801b3a7c(0);
  puVar4 = (undefined4 *)FUN_801b39d8(puVar4,0xd0);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_8016172c(puVar4);
    puVar4[0x33] = &DAT_8036f4a8;
  }
  param_9[0xd] = (int)puVar4;
  puVar4 = (undefined4 *)FUN_801b3a7c(0);
  puVar4 = (undefined4 *)FUN_801b39d8(puVar4,0xd0);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_8016172c(puVar4);
    puVar4[0x33] = &DAT_8036f494;
  }
  param_9[0xe] = (int)puVar4;
  puVar4 = (undefined4 *)FUN_801b3a7c(0);
  puVar4 = (undefined4 *)FUN_801b39d8(puVar4,0xd0);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_8016172c(puVar4);
    puVar4[0x33] = &DAT_8036f480;
  }
  param_9[0xf] = (int)puVar4;
  puVar4 = (undefined4 *)FUN_801b3a7c(0);
  puVar4 = (undefined4 *)FUN_801b39d8(puVar4,0xd0);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_8016172c(puVar4);
    puVar4[0x33] = &DAT_8036f46c;
  }
  param_9[0x10] = (int)puVar4;
  puVar4 = (undefined4 *)FUN_801b3a7c(0);
  puVar4 = (undefined4 *)FUN_801b39d8(puVar4,0xd0);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_8016172c(puVar4);
    puVar4[0x33] = &DAT_8036f458;
  }
  param_9[0x11] = (int)puVar4;
  puVar4 = (undefined4 *)FUN_801b3a7c(0);
  puVar4 = (undefined4 *)FUN_801b39d8(puVar4,0xd0);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_8016172c(puVar4);
    puVar4[0x33] = &DAT_8036f444;
  }
  param_9[0x12] = (int)puVar4;
  *(undefined4 **)param_9[0xb] = puVar4;
  *(int *)(param_9[0xb] + 4) = param_9[0x11];
  *(int *)(param_9[0xb] + 8) = param_9[0xe];
  *(int *)(param_9[0xb] + 0xc) = param_9[0xd];
  *(int *)(param_9[0xb] + 0x10) = param_9[0xf];
  *(int *)(param_9[0xb] + 0x14) = param_9[0x10];
  iVar7 = DAT_804863d8;
  FUN_8006bc8c(DAT_804863d8,3,(undefined2 *)(param_9[0x10] + 0xbc));
  FUN_8006bc2c(iVar7,0,(undefined2 *)(param_9[0x11] + 0xbc));
  FUN_8006bc8c(iVar7,0,(undefined2 *)(param_9[0xe] + 0xbc));
  FUN_8006bc8c(iVar7,1,(undefined2 *)(param_9[0xd] + 0xbc));
  FUN_8006bc8c(iVar7,2,(undefined2 *)(param_9[0xf] + 0xbc));
  FUN_8006bd4c(iVar7,(undefined2 *)(param_9[0x12] + 0xbc));
  iVar7 = 0;
  iVar3 = 0;
  piVar9 = param_9;
  do {
    *(int **)(*(int *)(param_9[0xb] + iVar3) + 0xa8) = param_9 + 0xbb;
    uVar10 = FUN_80161a60(*(int *)(param_9[0xb] + iVar3));
    piVar2 = FUN_80103258(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          &DAT_80571250,piVar9[0x14],s_Icn_pEquip_8033a913,param_12,param_13,
                          param_14,param_15,param_16);
    piVar6 = piVar2;
    uVar10 = FUN_801894c8((int)param_9,iVar7,piVar2);
    iVar7 = iVar7 + 1;
    piVar9 = piVar9 + 0x1c;
    piVar8 = (int *)(param_9[0xb] + iVar3);
    iVar3 = iVar3 + 4;
    *(int **)(*piVar8 + 0x54) = piVar2;
  } while (iVar7 < 6);
  uVar5 = FUN_801bfa94(0x48);
  iVar7 = FUN_801ebd60(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar5,
                       0xffffffff,piVar6,param_12,param_13,param_14,param_15,param_16);
  param_9[0x118] = iVar7;
  uVar5 = FUN_801bfa94(0x53);
  iVar7 = FUN_801ebd60(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar5,
                       0xffffffff,piVar6,param_12,param_13,param_14,param_15,param_16);
  param_9[0x119] = iVar7;
  uVar10 = FUN_80197454(param_9);
  FUN_80184dac(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9);
  param_9[0x115] = 1;
  return;
}



// ===== 80184460 FUN_80184460 =====

void FUN_80184460(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)(param_1 + 100);
  iVar1 = 0;
  piVar3 = piVar2;
  do {
    if (iVar1 != param_2) {
      FUN_801f100c(piVar3,-0x7fcc5708);
    }
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 0x1c;
  } while (iVar1 < 6);
  FUN_801f100c((int *)(param_1 + param_2 * 0x70 + 100),-0x7fcc56e2);
  iVar1 = 0;
  do {
    FUN_801f10b8((int)piVar2,0);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x1c;
  } while (iVar1 < 6);
  return;
}



// ===== 801844fc FUN_801844fc =====

void FUN_801844fc(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)(param_1 + 100);
  iVar1 = 0;
  piVar3 = piVar2;
  do {
    FUN_801f100c(piVar3,-0x7fcc5708);
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 0x1c;
  } while (iVar1 < 6);
  iVar1 = 0;
  do {
    FUN_801f10b8((int)piVar2,0);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x1c;
  } while (iVar1 < 6);
  return;
}



// ===== 80184584 FUN_80184584 =====

void FUN_80184584(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_2 + 0x3ec);
  if (*(int *)(param_2 + 1000) == 0) {
    piVar2 = (int *)(param_1 + 100);
    iVar1 = 0;
    piVar3 = piVar2;
    do {
      if (iVar1 != iVar4) {
        FUN_801f100c(piVar3,-0x7fcc5708);
      }
      iVar1 = iVar1 + 1;
      piVar3 = piVar3 + 0x1c;
    } while (iVar1 < 6);
    FUN_801f100c((int *)(param_1 + iVar4 * 0x70 + 100),-0x7fcc56db);
    iVar4 = 0;
    do {
      FUN_801f10b8((int)piVar2,0);
      iVar4 = iVar4 + 1;
      piVar2 = piVar2 + 0x1c;
    } while (iVar4 < 6);
  }
  return;
}



// ===== 8018462c FUN_8018462c =====

undefined4 FUN_8018462c(int param_1)

{
  return *(undefined4 *)(param_1 + 0x454);
}



// ===== 80184634 FUN_80184634 =====

void FUN_80184634(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  (**(code **)(*(int *)(param_1 + 0x28) + 0x10))();
  iVar4 = *(int *)(param_2 + 0x3ec);
  if ((DAT_803541cc & 8) != 0) goto LAB_80184828;
  if ((DAT_803541c8 & 2) == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354138;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_8035416c;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) goto LAB_80184828;
  }
  if ((DAT_803541cc & 2) == 0) {
    if ((DAT_803541c8 & 8) != 0) goto LAB_80184828;
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_8035413c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354170;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) goto LAB_80184828;
  }
  *(int *)(param_2 + 0x3fc) = *(int *)(param_2 + 0x3ec);
  *(undefined4 *)(param_2 + 0x3f8) = *(undefined4 *)(param_2 + 1000);
  FUN_80119fb0(param_2,*(int *)(param_2 + 0x3ec),1);
  *(undefined4 *)(param_2 + 1000) = 1;
  iVar2 = (*(int **)(param_1 + 0x14))[1];
  iVar3 = **(int **)(param_1 + 0x14);
  iVar4 = iVar4 * iVar2;
  if (iVar3 <= iVar4) {
    iVar4 = iVar3 - iVar2;
  }
LAB_80184828:
  FUN_80119fb0(param_2,iVar4,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar4;
  return;
}



// ===== 80184858 FUN_80184858 =====

void FUN_80184858(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_2 + 0x3ec);
  if ((DAT_803541cc & 1) != 0) {
LAB_80184940:
    iVar2 = FUN_80189150((int)param_1,iVar4);
    if (iVar2 != 0) {
      iVar4 = iVar4 - param_1[1];
    }
    goto LAB_80184a38;
  }
  if ((DAT_803541c8 & 4) == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354130;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354164;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) goto LAB_80184940;
  }
  if ((DAT_803541cc & 4) == 0) {
    if ((DAT_803541c8 & 1) != 0) goto LAB_80184a38;
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354134;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354168;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) goto LAB_80184a38;
  }
  bVar3 = FUN_80189168(param_1,iVar4);
  if (bVar3) {
    iVar4 = iVar4 + param_1[1];
  }
LAB_80184a38:
  FUN_80119fb0(param_2,iVar4,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar4;
  return;
}



// ===== 80184a68 FUN_80184a68 =====

void FUN_80184a68(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_3 + 0x3ec);
  if (-1 < param_2) {
    if (*(int *)(param_3 + 1000) == 0) {
      if (param_2 == iVar1) {
        if (*(int *)(param_3 + 0x3f8) != 0) {
          FUN_80184460(param_1,iVar1);
          *(undefined4 *)(param_3 + 0x3f8) = *(undefined4 *)(param_3 + 1000);
          *(undefined4 *)(param_3 + 0x3fc) = *(undefined4 *)(param_3 + 0x3ec);
        }
      }
      else {
        FUN_80184460(param_1,iVar1);
      }
    }
    else {
      FUN_801844fc(param_1);
    }
  }
  return;
}



// ===== 80184ae8 FUN_80184ae8 =====

void FUN_80184ae8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_8018462c(param_9);
  if (iVar1 != 0) {
    uVar3 = FUN_8007ae84((undefined4 *)(param_9 + 0x2ec));
    puVar2 = (undefined4 *)(param_9 + 100);
    iVar1 = 0;
    do {
      uVar3 = FUN_801f0fa0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2,1,
                           param_11,param_12,param_13,param_14,param_15,param_16);
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 0x1c;
    } while (iVar1 < 6);
  }
  return;
}



// ===== 80184b50 FUN_80184b50 =====

void FUN_80184b50(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = param_1;
  do {
    FUN_800f8f10((int *)piVar2[0x15],(int *)piVar2[0x14],1);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x1c;
  } while (iVar1 < 6);
  FUN_8019736c(param_1);
  return;
}



// ===== 80184bb8 FUN_80184bb8 =====

/* WARNING: Removing unreachable block (ram,0x80184cd4) */
/* WARNING: Removing unreachable block (ram,0x80184ccc) */
/* WARNING: Removing unreachable block (ram,0x80184bd0) */
/* WARNING: Removing unreachable block (ram,0x80184bc8) */

void FUN_80184bb8(undefined8 param_1,double param_2,double param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,float *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar4;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  int *piVar5;
  undefined8 uVar6;
  double dVar7;
  double dVar8;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  
  iVar1 = FUN_8018462c((int)param_9);
  if (iVar1 != 0) {
    FUN_8007ae84(param_9 + 0xbb);
    uVar6 = FUN_801972e0(param_9);
    piVar5 = param_9 + 0x16;
    iVar1 = 0;
    uVar4 = extraout_r4;
    do {
      uVar6 = FUN_80163f60(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar5,
                           uVar4,param_11,param_12,param_13,param_14,param_15,param_16);
      iVar1 = iVar1 + 1;
      piVar5 = piVar5 + 0x1c;
      uVar4 = extraout_r4_00;
    } while (iVar1 < 6);
    dVar7 = (double)FLOAT_80575170;
    dVar8 = (double)FLOAT_80575174;
    iVar1 = 0;
    local_48 = FLOAT_80575170;
    local_44 = FLOAT_80575170;
    local_40 = FLOAT_80575174;
    local_3c = FLOAT_80575174;
    piVar5 = param_9;
    do {
      iVar2 = FUN_801ebe1c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           param_9[0x118],uVar4,param_11,param_12,param_13,param_14,param_15,
                           param_16);
      uVar6 = FUN_801ed110(iVar2,0);
      iVar2 = FUN_801ebe1c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           param_9[0x118],extraout_r4_01,param_11,param_12,param_13,param_14,
                           param_15,param_16);
      param_11 = &local_48;
      FUN_801eca2c(iVar2,(int *)piVar5[0x2d],param_11);
      local_48 = (float)((double)local_48 + dVar8);
      param_3 = (double)local_48;
      local_40 = (float)((double)local_40 + dVar8);
      param_2 = (double)local_40;
      local_44 = (float)((double)local_44 + dVar7);
      local_3c = (float)((double)local_3c + dVar7);
      iVar2 = FUN_801ebe1c((double)local_44,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           param_9[0x119],extraout_r4_02,param_11,param_12,param_13,param_14,
                           param_15,param_16);
      uVar6 = FUN_801ed110(iVar2,iVar1);
      piVar3 = (int *)FUN_801ebe1c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   param_9[0x119],extraout_r4_03,param_11,param_12,param_13,param_14
                                   ,param_15,param_16);
      uVar6 = FUN_801ec6bc(piVar3,(int *)piVar5[0x2e]);
      iVar1 = iVar1 + 1;
      piVar5 = piVar5 + 0x1c;
      uVar4 = extraout_r4_04;
    } while (iVar1 < 6);
    FUN_80161594();
  }
  return;
}



// ===== 80184cf8 FUN_80184cf8 =====

int FUN_80184cf8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar2 = 1;
  iVar4 = 4;
  do {
    iVar1 = *(int *)(*(int *)(param_1 + 0x2c) + iVar4);
    iVar1 = (**(code **)(*(int *)(iVar1 + 0xcc) + 0x10))(iVar1,*(undefined2 *)(param_2 + 0xbc));
    if (iVar1 != 0) {
      iVar3 = *(int *)(*(int *)(param_1 + 0x2c) + iVar2 * 4);
      break;
    }
    iVar2 = iVar2 + 1;
    iVar4 = iVar4 + 4;
  } while (iVar2 < 6);
  if ((iVar3 == 0) &&
     (iVar2 = (**(code **)(*(int *)(**(int **)(param_1 + 0x2c) + 0xcc) + 0x10))
                        (**(int **)(param_1 + 0x2c),*(undefined2 *)(param_2 + 0xbc)), iVar2 != 0)) {
    iVar3 = **(int **)(param_1 + 0x2c);
  }
  return iVar3;
}



// ===== 80184dac FUN_80184dac =====

void FUN_80184dac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar5;
  uint *puVar6;
  int iVar7;
  undefined8 uVar8;
  char acStack_38 [8];
  uint local_30 [4];
  uint local_20;
  uint local_1c;
  
  iVar7 = *(int *)(DAT_80571398 + 0x38);
  FUN_801c1440(iVar7,(ushort *)(*(int *)(param_9 + 0x44) + 0xbc),1);
  FUN_801c13d4(iVar7);
  iVar7 = *(int *)(DAT_80571398 + 0x38);
  FUN_801c1440(iVar7,(ushort *)(*(int *)(param_9 + 0x38) + 0xbc),2);
  FUN_801c13d4(iVar7);
  iVar7 = *(int *)(DAT_80571398 + 0x38);
  FUN_801c1440(iVar7,(ushort *)(*(int *)(param_9 + 0x34) + 0xbc),3);
  FUN_801c13d4(iVar7);
  iVar7 = *(int *)(DAT_80571398 + 0x38);
  FUN_801c1440(iVar7,(ushort *)(*(int *)(param_9 + 0x3c) + 0xbc),4);
  FUN_801c13d4(iVar7);
  iVar7 = *(int *)(DAT_80571398 + 0x38);
  FUN_801c1440(iVar7,(ushort *)(*(int *)(param_9 + 0x40) + 0xbc),5);
  FUN_801c13d4(iVar7);
  iVar7 = *(int *)(DAT_80571398 + 0x38);
  FUN_801c1440(iVar7,(ushort *)(*(int *)(param_9 + 0x48) + 0xbc),0);
  FUN_801c13d4(iVar7);
  iVar7 = *(int *)(param_9 + 0x44);
  puVar6 = local_30;
  iVar5 = 0;
  uVar4 = (uint)*(ushort *)(*(int *)(param_9 + 0x38) + 0xbc);
  uVar3 = (uint)*(ushort *)(*(int *)(param_9 + 0x34) + 0xbc);
  local_30[1] = (uint)*(ushort *)(iVar7 + 0xbc);
  local_30[2] = uVar4;
  local_30[3] = uVar3;
  local_20 = (uint)*(ushort *)(*(int *)(param_9 + 0x3c) + 0xbc);
  local_1c = (uint)*(ushort *)(*(int *)(param_9 + 0x40) + 0xbc);
  local_30[0] = (uint)*(ushort *)(*(int *)(param_9 + 0x48) + 0xbc);
  do {
    uVar2 = 8;
    uVar8 = FUN_800f8734(*puVar6,acStack_38,8);
    iVar1 = FUN_8010341c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(int *)(param_9 + 0x50),s_Txt_pEquip_8033a92b,uVar2,uVar3,uVar4,iVar7,
                         in_r9,in_r10);
    FUN_802e4518(iVar1,(int)acStack_38);
    iVar5 = iVar5 + 1;
    param_9 = param_9 + 0x70;
    puVar6 = puVar6 + 1;
  } while (iVar5 < 6);
  return;
}



// ===== 80184f54 FUN_80184f54 =====

int * FUN_80184f54(int *param_1,int param_2)

{
  FUN_801970c0(param_1,6,5,0x3c);
  param_1[10] = (int)&DAT_8036f3e0;
  FUN_80161490(param_1 + 0xf);
  FUN_80161490(param_1 + 0x69);
  FUN_80190604(param_1 + 0xc6);
  FUN_801e6108(param_1 + 0xf8);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  FUN_801614cc(param_1 + 0xf);
  param_1[0xc3] = param_2;
  return param_1;
}



// ===== 80184fe0 FUN_80184fe0 =====

int FUN_80184fe0(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_801f0de8(param_1 + 8,-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8018503c FUN_8018503c =====

int FUN_8018503c(int param_1,int param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x28) = &DAT_8036f3e0;
    if (*(int *)(param_1 + 0x34) != 0) {
      FUN_80255794(*(int *)(param_1 + 0x34),FUN_801617b8,FUN_80122258,0);
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
    FUN_801e6158(param_1 + 0x3e0,-1);
    if (param_1 != -0x318) {
      FUN_8025571c(param_1 + 0x328,FUN_80184fe0,0x58,2);
    }
    if ((undefined4 *)(param_1 + 0x1a4) != (undefined4 *)0x0) {
      *(undefined **)(param_1 + 0x308) = &DAT_80360450;
      FUN_8007ae84((undefined4 *)(param_1 + 0x1a4));
      if ((undefined4 *)(param_1 + 0x1a4) != (undefined4 *)0x0) {
        FUN_8007ae30((undefined4 *)(param_1 + 0x1a4),0);
      }
    }
    if ((undefined4 *)(param_1 + 0x3c) != (undefined4 *)0x0) {
      *(undefined **)(param_1 + 0x1a0) = &DAT_80360450;
      FUN_8007ae84((undefined4 *)(param_1 + 0x3c));
      if ((undefined4 *)(param_1 + 0x3c) != (undefined4 *)0x0) {
        FUN_8007ae30((undefined4 *)(param_1 + 0x3c),0);
      }
    }
    FUN_8019720c(param_1,0);
    if (0 < param_2) {
      FUN_80189294(param_1);
    }
  }
  return param_1;
}



// ===== 80185158 FUN_80185158 =====

void FUN_80185158(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 extraout_r4;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined8 extraout_f1;
  undefined8 uVar9;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  uVar1 = FUN_801bfb7c(10);
  piVar2 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  param_9[0xe] = (int)piVar2;
  iVar3 = FUN_801032a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250
                       ,(int)piVar2,s_Lnk_lSort_8033a936,param_12,param_13,param_14,param_15,
                       param_16);
  uVar9 = FUN_801e6264(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       param_9 + 0xf8,0xc,iVar3,param_12,param_13,param_14,param_15,param_16);
  param_9[0x114] = 0;
  FUN_800fed0c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9[0xe],0,1,
               param_12,param_13,param_14,param_15,param_16);
  FUN_801614cc(param_9 + 0xf);
  FUN_801614cc(param_9 + 0x69);
  puVar7 = &DAT_8033a8e8;
  local_28 = DAT_8033a8e8;
  local_24 = DAT_8033a8ec;
  local_20 = DAT_8033a8f0;
  local_1c = DAT_8033a8f4;
  uVar6 = DAT_8033a8ec;
  uVar1 = DAT_8033a8e8;
  uVar9 = FUN_80161708((int)(param_9 + 0x69),&local_28);
  uVar8 = param_9[3];
  puVar4 = (undefined4 *)FUN_801b3a7c(0);
  piVar5 = (int *)FUN_801b39d8(puVar4,uVar8 * 0xd0 + 0x10);
  piVar2 = (int *)0x0;
  if (piVar5 != (int *)0x0) {
    uVar6 = 0xd0;
    piVar2 = FUN_80255464(piVar5,FUN_801852b4,FUN_801852f0,0xd0,uVar8);
    uVar1 = uVar8;
  }
  param_9[0xd] = (int)piVar2;
  iVar3 = (param_9[3] / param_9[1] - param_9[2]) + 1;
  uVar9 = FUN_801906f8(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xc6,
                       param_9[0xe],iVar3,uVar6,uVar1,puVar7,param_15,param_16);
  FUN_80185a10(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,extraout_r4,
               iVar3,uVar6,uVar1,puVar7,param_15,param_16);
  param_9[0x115] = 1;
  return;
}



// ===== 801852b4 FUN_801852b4 =====

undefined4 * FUN_801852b4(undefined4 *param_1)

{
  FUN_8016172c(param_1);
  param_1[0x33] = &DAT_8036f430;
  return param_1;
}



// ===== 801852f0 FUN_801852f0 =====

int FUN_801852f0(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if ((param_1 != 0) && (FUN_801617b8(param_1,0), 0 < param_2)) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,param_1);
  }
  return param_1;
}



// ===== 80185350 FUN_80185350 =====

undefined4 FUN_80185350(int param_1)

{
  return *(undefined4 *)(param_1 + 0x454);
}



// ===== 80185358 FUN_80185358 =====

void FUN_80185358(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  (**(code **)(*(int *)(param_1 + 0x28) + 0x10))();
  iVar3 = *(int *)(param_2 + 0x3ec);
  if ((DAT_803541cc & 8) != 0) {
LAB_80185450:
    iVar2 = FUN_8018923c(param_1,iVar3);
    if (iVar2 == 0) {
      *(int *)(param_2 + 0x3fc) = *(int *)(param_2 + 0x3ec);
      *(undefined4 *)(param_2 + 0x3f8) = *(undefined4 *)(param_2 + 1000);
      FUN_80119fb0(param_2,*(int *)(param_2 + 0x3ec),0);
      *(undefined4 *)(param_2 + 1000) = 0;
      iVar3 = iVar3 - (iVar3 / *(int *)(param_1 + 4)) * *(int *)(param_1 + 4);
    }
    else {
      iVar3 = iVar3 + -1;
    }
    goto LAB_80185578;
  }
  if ((DAT_803541c8 & 2) == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354138;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_8035416c;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) goto LAB_80185450;
  }
  if ((DAT_803541cc & 2) == 0) {
    if ((DAT_803541c8 & 8) != 0) goto LAB_80185578;
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_8035413c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354170;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) goto LAB_80185578;
  }
  iVar2 = FUN_80189214(param_1,iVar3);
  if (iVar2 != 0) {
    iVar3 = iVar3 + 1;
  }
LAB_80185578:
  FUN_80119fb0(param_2,iVar3,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar3;
  return;
}



// ===== 801855a8 FUN_801855a8 =====

void FUN_801855a8(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_2 + 0x3ec);
  if ((DAT_803541cc & 1) != 0) {
LAB_80185690:
    iVar2 = FUN_80189150((int)param_1,iVar4);
    if (iVar2 == 0) {
      bVar3 = FUN_801891cc((int)param_1);
      if (bVar3) {
        FUN_8018918c((int)param_1);
        FUN_80190b30((int)(param_1 + 0xc6),1);
        FUN_80197454(param_1);
      }
    }
    else {
      iVar4 = iVar4 - param_1[1];
      FUN_80190bfc((int)(param_1 + 0xc6),0);
    }
    goto LAB_80185800;
  }
  if ((DAT_803541c8 & 4) == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354130;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354164;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) goto LAB_80185690;
  }
  if ((DAT_803541cc & 4) == 0) {
    if ((DAT_803541c8 & 1) != 0) goto LAB_80185800;
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354134;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354168;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) goto LAB_80185800;
  }
  bVar3 = FUN_80189168(param_1,iVar4);
  if (bVar3) {
    iVar4 = iVar4 + param_1[1];
    FUN_80190bfc((int)(param_1 + 0xc6),1);
  }
  else {
    bVar3 = FUN_801891ec(param_1);
    if (bVar3) {
      FUN_801891ac((int)param_1);
      FUN_80190b84((int)(param_1 + 0xc6),1);
      FUN_80197454(param_1);
    }
  }
LAB_80185800:
  FUN_80119fb0(param_2,iVar4,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar4;
  return;
}



// ===== 80185830 FUN_80185830 =====

void FUN_80185830(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 uVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_80185350((int)param_9);
  if (iVar1 != 0) {
    uVar3 = FUN_8007ae84(param_9 + 0xf);
    uVar2 = extraout_r4;
    if ((int *)param_9[0xe] != (int *)0x0) {
      uVar3 = FUN_800fec80(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int *)param_9[0xe],extraout_r4,param_11,param_12,param_13,param_14,
                           param_15,param_16);
      uVar2 = extraout_r4_00;
    }
    uVar3 = FUN_8019087c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)(param_9 + 0xc6),uVar2,param_11,param_12,param_13,param_14,param_15,
                         param_16);
    FUN_801973e0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 extraout_r4_01,param_11,param_12,param_13,param_14,param_15,param_16);
    if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = FUN_801e6354((int)(param_9 + 0xf8),0xb);
      uVar2 = extraout_r4_03;
    }
    else {
      uVar3 = FUN_801e6354((int)(param_9 + 0xf8),5);
      uVar2 = extraout_r4_02;
    }
    FUN_801e6364(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)(param_9 + 0xf8)
                 ,uVar2,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}



// ===== 801858c0 FUN_801858c0 =====

void FUN_801858c0(int *param_1)

{
  FUN_800f8f10((int *)param_1[0xc3],(int *)param_1[0xe],1);
  FUN_8019736c(param_1);
  FUN_80190938(param_1 + 0xc6);
  FUN_801e63a4(param_1 + 0xf8);
  return;
}



// ===== 80185910 FUN_80185910 =====

void FUN_80185910(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_80185350((int)param_9);
  if (iVar1 != 0) {
    FUN_8007ae84(param_9 + 0xf);
    FUN_8007ae84(param_9 + 0x69);
    uVar3 = FUN_801972e0(param_9);
    uVar2 = extraout_r4;
    if ((int *)param_9[0xe] != (int *)0x0) {
      uVar3 = FUN_800fe9bc((int *)param_9[0xe]);
      uVar2 = extraout_r4_00;
    }
    FUN_801e64d0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)(param_9 + 0xf8)
                 ,uVar2,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_80190984((int)(param_9 + 0xc6));
    FUN_80161594();
    FUN_80161594();
    FUN_801976e0(param_9);
  }
  return;
}



// ===== 80185994 FUN_80185994 =====

void FUN_80185994(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_2 * 4;
  FUN_80161d30(*(int *)(*(int *)(param_1 + 0x2c) + iVar1),param_3);
  if (param_3 == 0) {
    *(int *)(*(int *)(*(int *)(param_1 + 0x2c) + iVar1) + 0xa8) = param_1 + 0x3c;
  }
  else {
    *(int *)(*(int *)(*(int *)(param_1 + 0x2c) + iVar1) + 0xa8) = param_1 + 0x1a4;
  }
  return;
}



// ===== 80185a10 FUN_80185a10 =====

void FUN_80185a10(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_8007ae84(param_9 + 0xf);
  iVar4 = 0;
  iVar7 = 0;
  iVar6 = 0;
  uVar2 = extraout_r4;
  for (iVar5 = 0; iVar5 < param_9[3]; iVar5 = iVar5 + 1) {
    *(int *)(param_9[0xb] + iVar6) = param_9[0xd] + iVar7;
    FUN_80161c98(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int **)(param_9[0xb] + iVar6),uVar2,param_11,param_12,param_13,param_14,param_15,
                 param_16);
    iVar3 = *(int *)(param_9[0xb] + iVar6);
    FUN_80161ac4(iVar3);
    *(undefined2 *)(iVar3 + 0xbc) = 0x2e8;
    param_11 = 4;
    *(undefined1 *)(iVar3 + 0xbe) = 0;
    *(undefined1 *)(iVar3 + 0xbf) = 0;
    FUN_80004338(*(int *)(param_9[0xb] + iVar6) + 0xbc,(int)&DAT_80499240 + iVar4,4);
    uVar8 = FUN_80161a60(*(int *)(param_9[0xb] + iVar6));
    iVar7 = iVar7 + 0xd0;
    iVar4 = iVar4 + 4;
    piVar1 = (int *)(param_9[0xb] + iVar6);
    iVar6 = iVar6 + 4;
    *(int **)(*piVar1 + 0xa8) = param_9 + 0xf;
    uVar2 = extraout_r4_00;
  }
  iVar4 = 0;
  for (iVar5 = 0; iVar5 < *param_9; iVar5 = iVar5 + 1) {
    uVar2 = FUN_801033bc(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250
                         ,param_9[0xe],iVar5,param_12,param_13,param_14,param_15,param_16);
    uVar8 = FUN_801894c8((int)param_9,iVar5,uVar2);
    piVar1 = (int *)(param_9[0xb] + iVar4);
    iVar4 = iVar4 + 4;
    *(undefined4 *)(*piVar1 + 0x54) = uVar2;
  }
  FUN_80197454(param_9);
  param_9[0x115] = 1;
  return;
}



// ===== 80185b50 FUN_80185b50 =====

void FUN_80185b50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined8 uVar1;
  
  uVar1 = FUN_801e63e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       param_9 + 0x3e0);
  FUN_80197794(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}



// ===== 80185b88 FUN_80185b88 =====

void FUN_80185b88(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 0;
  for (iVar1 = 0; iVar1 < *(int *)(param_1 + 0xc); iVar1 = iVar1 + 1) {
    FUN_80004338((int)&DAT_80499240 + iVar3,*(int *)(*(int *)(param_1 + 0x2c) + iVar2) + 0xbc,4);
    iVar2 = iVar2 + 4;
    iVar3 = iVar3 + 4;
  }
  return;
}



// ===== 80185c08 FUN_80185c08 =====

undefined4 FUN_80185c08(undefined4 param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  bVar2 = false;
  bVar1 = false;
  if ((0x1f7 < param_2) && (param_2 < 0x287)) {
    bVar1 = true;
  }
  if (!bVar1) {
    bVar1 = false;
    if ((-1 < param_2) && (param_2 < 0x25)) {
      bVar1 = true;
    }
    if (!bVar1) {
      bVar1 = false;
      if ((0x160 < param_2) && (param_2 < 0x169)) {
        bVar1 = true;
      }
      if (!bVar1) goto LAB_80185c84;
    }
  }
  bVar2 = true;
LAB_80185c84:
  if ((!bVar2) && (iVar3 = FUN_800c3fcc(DAT_804863d8), iVar3 != 0)) {
    uVar4 = 1;
  }
  return uVar4;
}



// ===== 80185cbc FUN_80185cbc =====

undefined4 FUN_80185cbc(undefined4 param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = FUN_800c35b0(DAT_804863d8);
  if (iVar3 == 0) {
    return 0;
  }
  uVar4 = 0;
  bVar2 = false;
  bVar1 = false;
  if ((0x1f7 < param_2) && (param_2 < 0x287)) {
    bVar1 = true;
  }
  if (!bVar1) {
    bVar1 = false;
    if ((-1 < param_2) && (param_2 < 0x25)) {
      bVar1 = true;
    }
    if (!bVar1) {
      bVar1 = false;
      if ((0x160 < param_2) && (param_2 < 0x169)) {
        bVar1 = true;
      }
      if (!bVar1) goto LAB_80185d50;
    }
  }
  bVar2 = true;
LAB_80185d50:
  if ((bVar2) || (param_2 == 0x2e8)) {
    uVar4 = 1;
  }
  return uVar4;
}



// ===== 80185e5c FUN_80185e5c =====

undefined4 * FUN_80185e5c(undefined4 *param_1)

{
  FUN_800f41bc(param_1);
  param_1[0x15] = 0;
  *param_1 = &DAT_8036f4c0;
  return param_1;
}



// ===== 80185ea0 FUN_80185ea0 =====

int FUN_80185ea0(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    FUN_800cfce4(param_1 + 0x20,-1);
    if (param_1 != 0) {
      FUN_800ce518(param_1,0);
    }
    if ((0 < param_2) && (param_1 != 0)) {
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,param_1);
      }
    }
  }
  return param_1;
}



// ===== 80185f70 FUN_80185f70 =====

int FUN_80185f70(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  *(undefined4 *)(param_1 + 0x28) = *param_2;
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  return param_1 + 0x28;
}



// ===== 80185f98 FUN_80185f98 =====

undefined4 FUN_80185f98(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  if ((param_2 == 6) && (iVar1 = FUN_8014d9a4(0x48), iVar1 == 1)) {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 80185fe4 FUN_80185fe4 =====

undefined4 * FUN_80185fe4(undefined4 *param_1)

{
  FUN_800d9ce0(param_1);
  *param_1 = &DAT_8036f508;
  FUN_8006f1b4(param_1 + 0x49);
  param_1[0x49] = &DAT_80350198;
  param_1[0x82] = &DAT_8036547c;
  FUN_80255624((int)(param_1 + 0xab),&LAB_80148c14,FUN_80147948,0x3c,0x14);
  param_1[0x1ff] = &DAT_80365488;
  param_1[0x48] = 9;
  param_1[0x20b] = 0x107c;
  param_1[0x20c] = 0xffffffff;
  return param_1;
}



// ===== 80186090 FUN_80186090 =====

int FUN_80186090(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    if (param_1 != -0x208) {
      FUN_8025571c(param_1 + 0x2ac,FUN_80147948,0x3c,0x14);
    }
    if (param_1 + 0x124 != 0) {
      FUN_8006f3ec(param_1 + 0x124,0);
    }
    FUN_800d9dd8(param_1,0);
    if ((0 < param_2) && (param_1 != 0)) {
      piVar1 = (int *)FUN_8006bb94();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,param_1);
      }
    }
  }
  return param_1;
}



// ===== 80186178 FUN_80186178 =====

void FUN_80186178(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x120) = 0;
  FUN_80186630(param_1);
  FUN_80147160(param_1 + 0x208);
  FUN_800da124(param_1,param_2,param_3);
  return;
}



// ===== 801861dc FUN_801861dc =====

undefined4 FUN_801861dc(int param_1)

{
  *(undefined4 *)(param_1 + 0x120) = 0;
  FUN_80186630(param_1);
  FUN_80147160(param_1 + 0x208);
  return 1;
}



// ===== 8018621c FUN_8018621c =====

void FUN_8018621c(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  double dVar4;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  int iStack_c;
  
  iVar1 = (**(code **)(*param_1 + 0x94))();
  if ((iVar1 == 0) && (FUN_800d9ffc(param_1), param_1[0x1d] < 0)) {
    iVar1 = param_1[0x48];
    if (iVar1 == 0) {
      iVar3 = param_1[0x1e];
      iVar1 = FUN_8013ec7c(-0x7fb951c0,param_1[0x3e],0);
      FUN_80035740(iVar3,iVar1,0);
      FUN_800355ac(iVar3,0);
      *(float *)(iVar3 + 0x58) = FLOAT_8057517c;
      param_1[0x48] = 1;
      FUN_80147160((int)(param_1 + 0x82));
      param_1[0x20a] = 0x96;
    }
    else if (iVar1 == 1) {
      FUN_800da490((double)FLOAT_80575180,(int)param_1);
      param_1[0x48] = 2;
      param_1[0x1d] = param_1[0x1d] & 0xf7ffffff;
    }
    else if (iVar1 == 2) {
      iVar1 = param_1[0x20a];
      param_1[0x20a] = iVar1 + -1;
      if (iVar1 + -1 < 1) {
        param_1[0x48] = 6;
        param_1[0x20a] = param_1[0x20e];
        param_1[0x210] = param_1[0x20f];
      }
    }
    else if (iVar1 == 6) {
      iVar3 = param_1[0x1e];
      iVar1 = FUN_800355ac(iVar3,0);
      if (iVar1 == 0) {
        local_14 = FLOAT_80575178;
        local_18 = FLOAT_80575178;
        local_1c = FLOAT_80575178;
        local_20 = FLOAT_80575178;
        local_24 = FLOAT_80575178;
        local_28 = FLOAT_80575178;
        iVar1 = FUN_80031cf8(param_1[0x1e],1);
        if (iVar1 != 0) {
          FUN_80042474(&local_1c,*(float **)(iVar1 + 0x50),&local_28);
          param_1[0x4b] = (int)local_1c;
          param_1[0x4c] = (int)local_18;
          param_1[0x4d] = (int)local_14;
          (**(code **)(param_1[0x49] + 0x14))(param_1 + 0x49);
        }
        if ((0 < param_1[0x210]) && (iVar1 = param_1[0x210] + -1, param_1[0x210] = iVar1, iVar1 < 1)
           ) {
          FUN_8010a74c(-0x7fb46260,0x1088);
          param_1[0x210] = 0;
          FUN_80056b18((double)FLOAT_80575188,(double)FLOAT_80575184,(double)FLOAT_80575180,
                       (double)FLOAT_8057518c,(int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
        }
        if (param_1[0x20c] == -1) {
          if ((param_1[0x20b] != 0xffffffff) && (FLOAT_80575190 <= *(float *)(iVar3 + 0x54))) {
            iVar1 = FUN_8010a85c(-0x7fb46260,param_1[0x20b],&local_1c);
            param_1[0x20c] = iVar1;
            if (param_1[0x20d] == 0) {
              iVar1 = FUN_802558e4((double)FLOAT_805708a0);
              param_1[0x20d] = iVar1;
            }
            puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
            iStack_c = param_1[0x20d];
            local_10 = 0x43300000;
            FUN_8006e674((double)(float)param_1[0x209],
                         (double)(float)((double)CONCAT44(0x43300000,iStack_c) - DOUBLE_80575198),
                         (int)(param_1 + 0x49),0,puVar2,(int *)0x0,0,0x8f);
          }
        }
        else {
          FUN_80120914((int *)&DAT_804b9e80,param_1[0x20c],&local_1c);
        }
      }
      else {
        if (param_1[0x20c] != -1) {
          FUN_801206f4(-0x7fb46180,param_1[0x20c]);
          param_1[0x20c] = -1;
        }
        FUN_8010a74c(-0x7fb46260,0x108e);
        FUN_80147414(iVar3,param_1 + 0x82,(int)(param_1 + 0x1ff));
        dVar4 = (double)FLOAT_80575180;
        param_1[0x48] = 8;
        FUN_800da490(dVar4,(int)param_1);
        FUN_800da4b8((double)(float)param_1[0x208],(int)param_1);
      }
    }
    else if (iVar1 == 8) {
      iVar1 = FUN_801471c8((int)(param_1 + 0x82));
      if (iVar1 == 0) {
        param_1[0x48] = 5;
      }
    }
    else if (iVar1 == 3) {
      FUN_800da354((int)param_1);
    }
  }
  return;
}



// ===== 80186588 FUN_80186588 =====

int FUN_80186588(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_800da160(param_1);
  *(float *)(param_1 + 0x824) = FLOAT_805751a0;
  if ((iVar1 != 0) && (iVar2 = FUN_80031cf8(*(int *)(param_1 + 0x78),1), iVar2 != 0)) {
    if (*(int *)(iVar2 + 0x40) == 0) {
      iVar2 = *(int *)(iVar2 + 0x54);
    }
    else {
      iVar2 = *(int *)(*(int *)(iVar2 + 0x40) + 0x20) + 0x40;
    }
    *(float *)(param_1 + 0x824) = *(float *)(iVar2 + 0xc) * FLOAT_805751a4;
  }
  return iVar1;
}



// ===== 80186630 FUN_80186630 =====

void FUN_80186630(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = FLOAT_805751b0;
  fVar3 = FLOAT_805751ac;
  fVar2 = FLOAT_80575180;
  fVar1 = FLOAT_80575178;
  *(float *)(param_1 + 0x800) = FLOAT_805751a8;
  *(float *)(param_1 + 0x808) = fVar3;
  *(undefined4 *)(param_1 + 0x80c) = 0;
  *(float *)(param_1 + 0x810) = fVar1;
  *(float *)(param_1 + 0x804) = fVar4;
  *(float *)(param_1 + 0x814) = fVar1;
  *(float *)(param_1 + 0x818) = fVar1;
  *(float *)(param_1 + 0x81c) = fVar1;
  *(float *)(param_1 + 0x820) = fVar2;
  *(undefined4 *)(param_1 + 0x838) = 0x5a;
  *(undefined4 *)(param_1 + 0x828) = 0x5a;
  *(undefined4 *)(param_1 + 0x83c) = 0xc;
  *(undefined4 *)(param_1 + 0x840) = 0;
  return;
}



// ===== 801866a0 FUN_801866a0 =====

void FUN_801866a0(int param_1,int param_2)

{
  if ((param_2 == 0) && (*(int *)(param_1 + 0x830) != -1)) {
    FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0x830));
    *(undefined4 *)(param_1 + 0x830) = 0xffffffff;
  }
  return;
}



// ===== 80186704 FUN_80186704 =====

void FUN_80186704(int param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_805751b8;
  *(undefined4 *)(param_1 + 0xab8) = 0;
  *(undefined4 *)(param_1 + 0xab4) = 0xb;
  *(undefined4 *)(param_1 + 0xabc) = 0;
  *(undefined4 *)(param_1 + 0xac0) = 0;
  *(float *)(param_1 + 0xad0) = fVar1;
  return;
}



// ===== 80186728 FUN_80186728 =====

void FUN_80186728(int *param_1)

{
  switch(param_1[0x2ad]) {
  case 0:
    FUN_80187f60(param_1);
    return;
  case 1:
    FUN_80187bc0(param_1);
    return;
  case 2:
    FUN_80187d38();
    return;
  case 3:
    FUN_801880ec(param_1);
    return;
  case 4:
    FUN_80187a34(param_1);
    return;
  case 5:
    FUN_801877a4(param_1);
    return;
  case 6:
    FUN_801876c8(param_1);
    return;
  case 7:
    FUN_80187530(param_1);
    return;
  case 8:
    FUN_8018732c();
    return;
  case 9:
    FUN_801870ec(param_1);
    return;
  case 10:
    FUN_80186f40(param_1);
    return;
  default:
    return;
  }
}



// ===== 8018677c FUN_8018677c =====

void FUN_8018677c(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0xabc) = 0;
    return;
  }
  if (*(int *)(param_1 + 0xab4) == 0xb) {
    return;
  }
  *(int *)(param_1 + 0xabc) = param_2;
  return;
}



// ===== 801867a0 FUN_801867a0 =====

/* WARNING: Removing unreachable block (ram,0x80186c2c) */
/* WARNING: Removing unreachable block (ram,0x80186c24) */
/* WARNING: Removing unreachable block (ram,0x801867b8) */
/* WARNING: Removing unreachable block (ram,0x801867b0) */

void FUN_801867a0(int *param_1,undefined4 param_2)

{
  float fVar1;
  undefined4 *puVar2;
  float *pfVar3;
  int *piVar4;
  float fVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined4 local_4c;
  float local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  int local_38;
  
  if (param_1[0x282] != 0x21) {
    dVar6 = FUN_80186de0((int)param_1);
    param_1[0x2b4] = (int)(float)dVar6;
  }
  switch(param_2) {
  case 0:
    param_1[0x2ad] = 0;
    break;
  case 1:
    param_1[0x2ad] = 1;
    param_1[0x2ae] = 3;
    if (param_1[0x2b0] == 0) {
      piVar4 = (int *)(**(code **)(*param_1 + 0x28))(param_1);
      local_40 = *piVar4;
      local_3c = piVar4[1];
      local_38 = piVar4[2];
      param_1[0x2b1] = local_40;
      param_1[0x2b2] = local_3c;
      param_1[0x2b3] = local_38;
      piVar4 = FUN_800d7768(0x14,param_1 + 0x2b1,&DAT_804b15c0,(float *)&DAT_804890c8);
      param_1[0x2b0] = (int)piVar4;
    }
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
    FUN_800d783c(0x1e,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
    break;
  case 2:
    param_1[0x2ad] = 2;
    break;
  case 3:
    param_1[0x2ad] = 3;
    param_1[0x2ae] = 0x1e;
    break;
  case 4:
    param_1[0x2ad] = 4;
    break;
  case 5:
    param_1[0x2ad] = 5;
    param_1[0x2ae] = 0x14;
    if (DAT_803541b8 == 1) {
      FUN_80079434((double)FLOAT_805751bc,0);
    }
    break;
  case 6:
    param_1[0x2ad] = 6;
    param_1[0x2ae] = 0x2d;
    if (DAT_803541b8 == 1) {
      FUN_80079434((double)FLOAT_805751c0,0);
    }
    FUN_80056b18((double)FLOAT_805751c4,(double)FLOAT_805751c8,(double)FLOAT_805751c0,
                 (double)FLOAT_805751cc,(int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
    local_4c = *puVar2;
    local_48 = (float)puVar2[1] + FLOAT_805751d0;
    local_44 = puVar2[2];
    FUN_800d783c(0x37,&local_4c,&DAT_804b15c0,(float *)&DAT_804890c8);
    break;
  case 7:
    param_1[0x2ad] = 7;
    param_1[0x2ae] = 0;
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
    FUN_800d783c(0xa0,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
    if (DAT_803541b8 == 1) {
      FUN_80079434((double)FLOAT_805751d0,0);
    }
    break;
  case 8:
    param_1[0x2ad] = 8;
    break;
  case 9:
    param_1[0x2ad] = 9;
    param_1[0x2ae] = 0x69;
    param_1[0x2b1] = DAT_804890d4;
    param_1[0x2b2] = DAT_804890d8;
    param_1[0x2b3] = DAT_804890dc;
    dVar6 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    fVar5 = (float)param_1[0x2b1];
    fVar1 = (float)param_1[0x2b3];
    dVar7 = FUN_80262704(dVar6);
    dVar8 = (double)(float)dVar7;
    dVar6 = FUN_80262b10(dVar6);
    dVar7 = (double)FLOAT_805751d4;
    param_1[0x2b1] =
         (int)(float)((double)fVar5 * dVar8 + (double)(float)((double)fVar1 * (double)(float)dVar6))
    ;
    param_1[0x2b3] =
         (int)(float)((double)fVar5 * -(double)(float)dVar6 + (double)(float)((double)fVar1 * dVar8)
                     );
    FUN_802343c8(dVar7,(float *)(param_1 + 0x2b1),(float *)(param_1 + 0x2b1));
    pfVar3 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    FUN_80234380((float *)(param_1 + 0x2b1),pfVar3,(float *)(param_1 + 0x2b1));
    param_1[0x2b2] = (int)((float)param_1[0x2d] * FLOAT_805751d8 + (float)param_1[0x2b2]);
    FUN_800d783c(0x27,param_1 + 0x2b1,&DAT_804b15c0,(float *)&DAT_804890c8);
    break;
  case 10:
    param_1[0x2ad] = 10;
    param_1[0x2ae] = 0x5a;
    piVar4 = (int *)(**(code **)(*param_1 + 0x28))(param_1);
    fVar5 = FLOAT_805751d0;
    param_1[0x2b1] = *piVar4;
    fVar1 = (float)piVar4[1];
    param_1[0x2b2] = (int)fVar1;
    param_1[0x2b3] = piVar4[2];
    param_1[0x2b2] = (int)(fVar1 + fVar5);
    piVar4 = FUN_800d783c(0x29,param_1 + 0x2b1,&DAT_804b15c0,(float *)&DAT_804890c8);
    param_1[0x2b0] = (int)piVar4;
    break;
  default:
    piVar4 = (int *)param_1[0x2b0];
    if (piVar4 != (int *)0x0) {
      if (param_1[0x2ad] == 1) {
        FUN_80157f30(piVar4);
      }
      else {
        FUN_80157e6c(piVar4);
      }
      param_1[0x2b0] = 0;
    }
    param_1[0x2ae] = 0;
    param_1[0x2ad] = 0xb;
    param_1[0x2af] = 0;
    if (param_1[0x38e] != 0) {
      FUN_800a21f4((int)(param_1 + 0x37c));
    }
    FUN_80043a3c(0);
  }
  return;
}



// ===== 80186c4c FUN_80186c4c =====

void FUN_80186c4c(int *param_1)

{
  FUN_801867a0(param_1,0xb);
  if (param_1[0x2c7] != 0) {
    FUN_80094ba8((int)(param_1 + 0x2b5));
  }
  if (param_1[0x349] != 0) {
    FUN_80094ba8((int)(param_1 + 0x337));
  }
  return;
}



// ===== 80186ca4 FUN_80186ca4 =====

void FUN_80186ca4(int *param_1)

{
  uint uVar1;
  int *piVar2;
  
  FUN_80186c4c(param_1);
  piVar2 = param_1 + 0x3ca;
  uVar1 = 0;
  do {
    FUN_800cddb4((int)piVar2);
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 0x3d;
  } while (uVar1 < 5);
  return;
}



// ===== 80186cf8 FUN_80186cf8 =====

void FUN_80186cf8(int *param_1)

{
  int iVar1;
  
  if (param_1[0x2ad] != 0xb) {
    return;
  }
  iVar1 = param_1[0x170];
  if (param_1[0x282] != 0x1f) {
    if (param_1[0x282] != 0x20) {
      return;
    }
    if (iVar1 == 0x268) {
      FUN_801867a0(param_1,2);
      return;
    }
    if (iVar1 == 0x267) {
      FUN_801867a0(param_1,1);
      return;
    }
    if (iVar1 == 0x26c) {
      FUN_801867a0(param_1,6);
      return;
    }
    if (iVar1 == 0x26d) {
      FUN_801867a0(param_1,7);
      return;
    }
    if (iVar1 == 0x26f) {
      FUN_801867a0(param_1,9);
      return;
    }
    if (iVar1 == 0x270) {
      FUN_801867a0(param_1,10);
      return;
    }
    FUN_801867a0(param_1,0xb);
    return;
  }
  if (iVar1 == 0x266) {
    FUN_801867a0(param_1,0);
    return;
  }
  if (iVar1 == 0x269) {
    FUN_801867a0(param_1,3);
    return;
  }
  if (iVar1 == 0x26a) {
    FUN_801867a0(param_1,4);
    return;
  }
  if (iVar1 == 0x26b) {
    FUN_801867a0(param_1,5);
    return;
  }
  if (iVar1 == 0x26e) {
    FUN_801867a0(param_1,8);
    return;
  }
  FUN_801867a0(param_1,0xb);
  return;
}



// ===== 80186de0 FUN_80186de0 =====

double FUN_80186de0(int param_1)

{
  byte bVar1;
  uint uVar2;
  double dVar3;
  
  uVar2 = (uint)DAT_8049909b + DAT_8049e148;
  if ((int)uVar2 < 1) {
    uVar2 = 0;
  }
  if (0x3e6 < (int)uVar2) {
    uVar2 = 999;
  }
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  dVar3 = (double)(float)((double)CONCAT44(0x43300000,uVar2 & 0xffff) - DOUBLE_805751e0);
  bVar1 = (&DAT_8049f7cf)[(*(int *)(param_1 + 0x5c0) + -0x1f8) * 0x14];
  if (bVar1 == 3) {
    dVar3 = (double)(float)(dVar3 + (double)(float)((double)CONCAT44(0x43300000,
                                                                     (uint)(ushort)(&DAT_80468df8)
                                                                                   [*(int *)(param_1
                                                                                            + 0xa08)
                                                                                    * 0x2c]) -
                                                   DOUBLE_805751e0));
  }
  else if (bVar1 < 3) {
    if (bVar1 == 1) {
      dVar3 = (double)(float)(dVar3 + (double)(float)((double)CONCAT44(0x43300000,
                                                                       (uint)(ushort)(&DAT_80468df4)
                                                                                     [*(int *)(
                                                  param_1 + 0xa08) * 0x2c]) - DOUBLE_805751e0));
    }
    else if (bVar1 != 0) {
      dVar3 = (double)(float)(dVar3 + (double)(float)((double)CONCAT44(0x43300000,
                                                                       (uint)(ushort)(&DAT_80468df6)
                                                                                     [*(int *)(
                                                  param_1 + 0xa08) * 0x2c]) - DOUBLE_805751e0));
    }
  }
  else if (bVar1 < 5) {
    dVar3 = (double)(float)(dVar3 + (double)(float)((double)CONCAT44(0x43300000,
                                                                     (uint)(ushort)(&DAT_80468dfa)
                                                                                   [*(int *)(param_1
                                                                                            + 0xa08)
                                                                                    * 0x2c]) -
                                                   DOUBLE_805751e0));
  }
  return dVar3;
}



// ===== 80186f40 FUN_80186f40 =====

void FUN_80186f40(int *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int iVar6;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  float local_18;
  int local_14;
  
  iVar6 = param_1[0x2ae];
  if (iVar6 < 0) {
    FUN_801867a0(param_1,0xb);
  }
  else {
    iVar3 = iVar6 / 0x1e + (iVar6 >> 0x1f);
    if (iVar6 == (iVar3 - (iVar3 >> 0x1f)) * 0x1e) {
      bVar5 = false;
      if ((param_1[0x406] != 0) || (param_1[0x3dc] != 0)) {
        bVar5 = true;
      }
      if (!bVar5) {
        FUN_800cdc78((double)FLOAT_805751e8,(double)FLOAT_805751ec,(double)FLOAT_805751f0,
                     (double)(float)param_1[0x2b4],(int)(param_1 + 0x3ca),param_1 + 0x2b1,0x80808a,0
                     ,param_1);
      }
    }
    else {
      bVar5 = false;
      if ((param_1[0x406] != 0) || (param_1[0x3dc] != 0)) {
        bVar5 = true;
      }
      if (bVar5) {
        piVar4 = (int *)(**(code **)(*param_1 + 0x28))(param_1);
        local_1c = *piVar4;
        local_14 = piVar4[2];
        local_18 = (float)piVar4[1] + FLOAT_805751d0;
        param_1[0x3cc] = local_1c;
        param_1[0x3cd] = (int)local_18;
        param_1[0x3ce] = local_14;
      }
    }
    param_1[0x2ae] = param_1[0x2ae] + -1;
    if (param_1[0x2b0] != 0) {
      piVar4 = (int *)(**(code **)(*param_1 + 0x28))(param_1);
      fVar2 = FLOAT_805751d0;
      param_1[0x2b1] = *piVar4;
      fVar1 = (float)piVar4[1];
      local_28 = param_1[0x2b1];
      param_1[0x2b2] = (int)fVar1;
      iVar6 = piVar4[2];
      param_1[0x2b2] = (int)(fVar1 + fVar2);
      param_1[0x2b3] = iVar6;
      local_24 = param_1[0x2b2];
      local_20 = param_1[0x2b3];
      FUN_8015811c((int *)param_1[0x2b0],&local_28);
    }
  }
  return;
}



// ===== 801870ec FUN_801870ec =====

/* WARNING: Removing unreachable block (ram,0x80187308) */
/* WARNING: Removing unreachable block (ram,0x80187300) */
/* WARNING: Removing unreachable block (ram,0x801872f8) */
/* WARNING: Removing unreachable block (ram,0x8018710c) */
/* WARNING: Removing unreachable block (ram,0x80187104) */
/* WARNING: Removing unreachable block (ram,0x801870fc) */

void FUN_801870ec(int *param_1)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  float local_58;
  float local_54;
  float local_50;
  
  if (param_1[0x2ae] < 0) {
    FUN_801867a0(param_1,0xb);
  }
  else {
    dVar9 = (double)FLOAT_805751f4;
    dVar11 = (double)FLOAT_805751fc;
    dVar10 = (double)FLOAT_805751f8;
    puVar7 = DAT_8046ad74;
    while (puVar7 != (undefined4 *)0x0) {
      puVar6 = (undefined4 *)*puVar7;
      piVar5 = (int *)puVar7[2];
      puVar7 = puVar6;
      if ((((piVar5[0x27] < 0) && (-1 < piVar5[0x52])) &&
          (iVar2 = (**(code **)(*piVar5 + 0x140))(piVar5), iVar2 == 0)) && (piVar5[0x6c] == 0)) {
        pfVar3 = (float *)(**(code **)(*piVar5 + 0x28))(piVar5);
        local_58 = (float)param_1[0x2b1];
        local_54 = (float)param_1[0x2b2];
        local_50 = (float)param_1[0x2b3];
        FUN_802343a4(&local_58,pfVar3,&local_58);
        local_54 = (float)dVar9;
        dVar8 = FUN_80234428(&local_58);
        if ((dVar8 <= dVar10) && (dVar11 <= dVar8)) {
          bVar1 = false;
          if ((dVar9 == (double)local_58) &&
             ((dVar9 == (double)local_54 && (dVar9 == (double)local_50)))) {
            bVar1 = true;
          }
          if (!bVar1) {
            FUN_802343e4(&local_58,&local_58);
          }
          FUN_802343c8((double)FLOAT_805751d0,&local_58,&local_58);
          piVar5[0x24] = (int)local_58;
          piVar5[0x25] = (int)local_54;
          piVar5[0x26] = (int)local_50;
        }
      }
    }
    iVar4 = param_1[0x2ae];
    iVar2 = iVar4 / 0x1e + (iVar4 >> 0x1f);
    if (iVar4 == (iVar2 - (iVar2 >> 0x1f)) * 0x1e) {
      bVar1 = false;
      if ((param_1[0x406] != 0) || (param_1[0x3dc] != 0)) {
        bVar1 = true;
      }
      if (!bVar1) {
        FUN_800cdc78((double)FLOAT_805751e8,(double)FLOAT_80575200,(double)FLOAT_80575204,
                     (double)(float)param_1[0x2b4],(int)(param_1 + 0x3ca),param_1 + 0x2b1,0x80808a,0
                     ,param_1);
      }
    }
    param_1[0x2ae] = param_1[0x2ae] + -1;
  }
  return;
}



// ===== 8018732c FUN_8018732c =====

/* WARNING: Removing unreachable block (ram,0x80187510) */
/* WARNING: Removing unreachable block (ram,0x80187508) */
/* WARNING: Removing unreachable block (ram,0x80187500) */
/* WARNING: Removing unreachable block (ram,0x801874f8) */
/* WARNING: Removing unreachable block (ram,0x801874f0) */
/* WARNING: Removing unreachable block (ram,0x8018735c) */
/* WARNING: Removing unreachable block (ram,0x80187354) */
/* WARNING: Removing unreachable block (ram,0x8018734c) */
/* WARNING: Removing unreachable block (ram,0x80187344) */
/* WARNING: Removing unreachable block (ram,0x8018733c) */

void FUN_8018732c(void)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  double dVar10;
  double in_f27;
  double dVar11;
  double in_f28;
  double dVar12;
  double in_f29;
  double dVar13;
  double in_f30;
  double dVar14;
  double in_f31;
  double dVar15;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float local_ac;
  undefined4 local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined4 local_78;
  uint uStack_74;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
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
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  piVar6 = (int *)FUN_80255a00();
  local_80 = FLOAT_805751f4;
  local_84 = FLOAT_805751f4;
  local_88 = FLOAT_805751f4;
  FUN_80188438(piVar6,&local_88);
  FUN_800d783c(0x43,&local_88,&DAT_804b15c0,(float *)&DAT_804890c8);
  fVar3 = DAT_804890dc;
  uVar2 = DAT_804890d8;
  fVar1 = DAT_804890d4;
  iVar8 = 0;
  uVar9 = 0xffffffce;
  dVar14 = (double)FLOAT_80575208;
  local_94 = DAT_804890d4;
  dVar15 = (double)FLOAT_805751ec;
  local_90 = DAT_804890d8;
  local_8c = DAT_804890dc;
  dVar13 = DOUBLE_80575218;
  do {
    uStack_74 = uVar9 ^ 0x80000000;
    local_a0 = fVar1;
    local_9c = uVar2;
    local_98 = fVar3;
    local_78 = 0x43300000;
    dVar11 = (double)(float)((double)CONCAT44(0x43300000,uStack_74) - dVar13);
    dVar10 = (double)(**(code **)(*piVar6 + 0x2c))(piVar6);
    fVar5 = local_98;
    fVar4 = local_a0;
    dVar12 = (double)(float)((double)(float)((double)(float)(dVar14 * dVar11) / dVar15) + dVar10);
    dVar10 = FUN_80262704(dVar12);
    dVar11 = (double)(float)dVar10;
    dVar10 = FUN_80262b10(dVar12);
    local_a8 = local_9c;
    local_ac = (float)((double)fVar4 * dVar11 +
                      (double)(float)((double)fVar5 * (double)(float)dVar10));
    local_a4 = (float)((double)fVar4 * -(double)(float)dVar10 +
                      (double)(float)((double)fVar5 * dVar11));
    local_a0 = local_ac;
    local_98 = local_a4;
    FUN_802343c8((double)FLOAT_805751bc,&local_ac,&local_ac);
    piVar7 = FUN_8007491c();
    if (piVar7 != (int *)0x0) {
      FUN_80094a50((double)FLOAT_8057520c,(double)FLOAT_80575210,(double)(float)piVar6[0x2b4],
                   (int)piVar7,piVar6,&local_88,&local_a0,&local_ac,5,0x80800a,0);
    }
    iVar8 = iVar8 + 1;
    uVar9 = uVar9 + 0x19;
  } while (iVar8 < 5);
  FUN_801867a0(piVar6,0xb);
  FUN_80255a4c();
  return;
}



// ===== 80187530 FUN_80187530 =====

void FUN_80187530(int *param_1)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  float local_28;
  float local_24;
  float local_20;
  
  iVar4 = param_1[0x2ae];
  if (iVar4 < 0xa4) {
    if (0x1e < iVar4) {
      iVar4 = iVar4 + -0x1e;
      iVar2 = iVar4 / 0xe + (iVar4 >> 0x1f);
      iVar2 = iVar4 + (iVar2 - (iVar2 >> 0x1f)) * -0xe;
      if (iVar2 == 0) {
        local_20 = FLOAT_805751f4;
        local_24 = FLOAT_805751f4;
        local_28 = FLOAT_805751f4;
        FUN_80079000((double)FLOAT_80575220,(double)FLOAT_805751f0,&local_28);
        pfVar3 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
        FUN_80234380(&local_28,pfVar3,&local_28);
        param_1[0x2b1] = (int)local_28;
        param_1[0x2b2] = (int)local_24;
        param_1[0x2b3] = (int)local_20;
        FUN_800d783c(0xa1,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
      }
      if ((0xe < iVar4) && (iVar2 == 6)) {
        iVar4 = 0;
        iVar2 = 5;
        piVar5 = param_1;
        do {
          bVar1 = false;
          if ((piVar5[0x406] != 0) || (piVar5[0x3dc] != 0)) {
            bVar1 = true;
          }
          if (!bVar1) {
            FUN_800cdc78((double)FLOAT_805751c4,(double)FLOAT_80575224,(double)FLOAT_805751d4,
                         (double)(float)param_1[0x2b4],(int)(param_1 + iVar4 * 0x3d + 0x3ca),
                         param_1 + 0x2b1,0x40808a,0,param_1);
            break;
          }
          piVar5 = piVar5 + 0x3d;
          iVar4 = iVar4 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
    }
    param_1[0x2ae] = param_1[0x2ae] + 1;
  }
  else {
    FUN_801867a0(param_1,0xb);
  }
  return;
}



// ===== 801876c8 FUN_801876c8 =====

void FUN_801876c8(int *param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  
  if (param_1[0x2ae] < 0) {
    FUN_801867a0(param_1,0xb);
  }
  else {
    bVar2 = false;
    if ((param_1[0x406] != 0) || (param_1[0x3dc] != 0)) {
      bVar2 = true;
    }
    if (!bVar2) {
      puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
      local_18 = *puVar1;
      local_14 = (float)puVar1[1] + FLOAT_80575228;
      local_10 = puVar1[2];
      FUN_800cdc78((double)FLOAT_805751c4,(double)FLOAT_8057522c,(double)FLOAT_80575230,
                   (double)(float)param_1[0x2b4],(int)(param_1 + 0x3ca),&local_18,0x40808a,0,param_1
                  );
    }
    param_1[0x2ae] = param_1[0x2ae] + -1;
  }
  return;
}



// ===== 801877a4 FUN_801877a4 =====

/* WARNING: Removing unreachable block (ram,0x80187a14) */
/* WARNING: Removing unreachable block (ram,0x80187a0c) */
/* WARNING: Removing unreachable block (ram,0x801877bc) */
/* WARNING: Removing unreachable block (ram,0x801877b4) */

void FUN_801877a4(int *param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  double dVar8;
  double dVar9;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  uint uStack_2c;
  
  iVar6 = param_1[0x2ae];
  if (iVar6 < 0) {
    FUN_801867a0(param_1,0xb);
  }
  else {
    iVar4 = iVar6 / 5 + (iVar6 >> 0x1f);
    if (iVar6 == (iVar4 - (iVar4 >> 0x1f)) * 5) {
      (**(code **)(*param_1 + 0x28))();
      local_3c = DAT_804890d4;
      local_38 = (float)DAT_804890d8;
      local_34 = DAT_804890dc;
      dVar8 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      fVar3 = local_34;
      fVar2 = local_3c;
      dVar9 = FUN_80262704(dVar8);
      dVar9 = (double)(float)dVar9;
      dVar8 = FUN_80262b10(dVar8);
      local_30 = 0x43300000;
      local_3c = (float)((double)fVar2 * dVar9 +
                        (double)(float)((double)fVar3 * (double)(float)dVar8));
      local_34 = (float)((double)fVar2 * -(double)(float)dVar8 +
                        (double)(float)((double)fVar3 * dVar9));
      iVar6 = param_1[0x2ae] / 5 + (param_1[0x2ae] >> 0x1f);
      uVar7 = iVar6 - (iVar6 >> 0x1f);
      uStack_2c = uVar7 ^ 0x80000000;
      FUN_802343c8((double)(FLOAT_80575234 *
                           (FLOAT_805751b8 +
                           (FLOAT_80575238 -
                           (float)((double)CONCAT44(0x43300000,uStack_2c) - DOUBLE_80575218)))),
                   &local_3c,&local_3c);
      pfVar5 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      FUN_80234380(&local_3c,pfVar5,&local_3c);
      iVar6 = (**(code **)(*param_1 + 0x28))(param_1);
      dVar8 = (double)FUN_8008a2fc((double)local_3c,(double)local_34,
                                   (double)(FLOAT_805751f0 + *(float *)(iVar6 + 4)),
                                   &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
      if ((double)FLOAT_8057523c != dVar8) {
        local_38 = (float)dVar8;
        FUN_800d783c(0x55,&local_3c,&DAT_804b15c0,(float *)&DAT_804890c8);
        bVar1 = true;
        local_38 = local_38 + FLOAT_80575240;
        if ((param_1[uVar7 * 0x3d + 0x406] == 0) && (param_1[uVar7 * 0x3d + 0x3dc] == 0)) {
          bVar1 = false;
        }
        if (!bVar1) {
          FUN_800cdc78((double)FLOAT_805751c4,(double)FLOAT_80575220,(double)FLOAT_80575240,
                       (double)(float)param_1[0x2b4],(int)(param_1 + uVar7 * 0x3d + 0x3ca),&local_3c
                       ,0x40808a,0,param_1);
        }
      }
    }
    param_1[0x2ae] = param_1[0x2ae] + -1;
  }
  return;
}



// ===== 80187a34 FUN_80187a34 =====

/* WARNING: Removing unreachable block (ram,0x80187ba4) */
/* WARNING: Removing unreachable block (ram,0x80187b9c) */
/* WARNING: Removing unreachable block (ram,0x80187a4c) */
/* WARNING: Removing unreachable block (ram,0x80187a44) */

void FUN_80187a34(int *param_1)

{
  float fVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  
  local_30 = FLOAT_805751f4;
  local_34 = FLOAT_805751f4;
  local_38 = FLOAT_805751f4;
  FUN_80188438(param_1,&local_38);
  local_44 = DAT_804890d4;
  local_40 = DAT_804890d8;
  local_3c = DAT_804890dc;
  dVar3 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
  fVar2 = local_3c;
  fVar1 = local_44;
  dVar4 = FUN_80262704(dVar3);
  dVar4 = (double)(float)dVar4;
  dVar3 = FUN_80262b10(dVar3);
  local_44 = (float)((double)fVar1 * dVar4 + (double)(float)((double)fVar2 * (double)(float)dVar3));
  local_3c = (float)((double)fVar1 * -(double)(float)dVar3 + (double)(float)((double)fVar2 * dVar4))
  ;
  dVar3 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
  local_58 = (float)dVar3;
  local_5c = FLOAT_805751f4;
  local_54 = FLOAT_805751f4;
  FUN_800d783c(0x22,&local_38,&local_5c,(float *)&DAT_804890c8);
  local_50 = local_44;
  local_4c = local_40;
  local_48 = local_3c;
  FUN_802343c8((double)FLOAT_805751bc,&local_50,&local_50);
  FUN_8019fb90((double)FLOAT_8057520c,(double)FLOAT_80575210,(double)(float)param_1[0x2b4],
               (int)(param_1 + 0x337),param_1,&local_38,&local_44,&local_50,0x20800a,0);
  FUN_801867a0(param_1,0xb);
  return;
}



// ===== 80187bc0 FUN_80187bc0 =====

void FUN_80187bc0(int *param_1)

{
  bool bVar1;
  
  if (param_1[0x2af] == 0) {
    bVar1 = false;
    if ((param_1[0x406] != 0) || (param_1[0x3dc] != 0)) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_800cdc78((double)FLOAT_805751e8,(double)FLOAT_805751f0,(double)FLOAT_805751f0,
                   (double)(float)param_1[0x2b4],(int)(param_1 + 0x3ca),param_1 + 0x2b1,0x10808a,0,
                   param_1);
      param_1[0x2ae] = param_1[0x2ae] + -1;
    }
    FUN_8018677c((int)param_1,1);
  }
  else if (param_1[0x2ae] < 1) {
    bVar1 = false;
    if ((param_1[0x406] != 0) || (param_1[0x3dc] != 0)) {
      bVar1 = true;
    }
    if (bVar1) {
      param_1[0x3cc] = param_1[0x2b1];
      param_1[0x3cd] = param_1[0x2b2];
      param_1[0x3ce] = param_1[0x2b3];
    }
    else {
      FUN_801867a0(param_1,0xb);
    }
  }
  else {
    bVar1 = false;
    if ((param_1[0x406] != 0) || (param_1[0x3dc] != 0)) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_800cdc78((double)FLOAT_805751e8,(double)FLOAT_805751f0,(double)FLOAT_805751f0,
                   (double)(float)param_1[0x2b4],(int)(param_1 + 0x3ca),param_1 + 0x2b1,0x10808a,0,
                   param_1);
      param_1[0x2ae] = param_1[0x2ae] + -1;
    }
  }
  return;
}



// ===== 80187d38 FUN_80187d38 =====

/* WARNING: Removing unreachable block (ram,0x80187f40) */
/* WARNING: Removing unreachable block (ram,0x80187f38) */
/* WARNING: Removing unreachable block (ram,0x80187d50) */
/* WARNING: Removing unreachable block (ram,0x80187d48) */

void FUN_80187d38(void)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  double dVar10;
  double in_f30;
  double dVar11;
  double in_f31;
  double dVar12;
  double in_ps30_1;
  double in_ps31_1;
  undefined4 local_60;
  float local_5c;
  undefined4 local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_40;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  piVar2 = (int *)FUN_80255a0c();
  bVar1 = false;
  local_40 = FLOAT_805751f4;
  if ((piVar2[0x406] != 0) || (piVar2[0x3dc] != 0)) {
    bVar1 = true;
  }
  if (!bVar1) {
    dVar12 = (double)FLOAT_805751f4;
    puVar6 = DAT_8046ad74;
    piVar9 = (int *)0x0;
    dVar11 = (double)FLOAT_80575244;
    while (puVar6 != (undefined4 *)0x0) {
      puVar8 = (undefined4 *)*puVar6;
      piVar7 = (int *)puVar6[2];
      puVar6 = puVar8;
      if ((((piVar7[0x27] < 0) && (iVar3 = (**(code **)(*piVar7 + 0x140))(piVar7), iVar3 == 0)) &&
          (piVar7[0x6c] == 0)) && (iVar3 = (**(code **)(*piVar7 + 0x70))(piVar7), iVar3 == 0)) {
        pfVar4 = (float *)(**(code **)(*piVar7 + 0x28))(piVar7);
        pfVar5 = (float *)(**(code **)(*piVar2 + 0x28))(piVar2);
        local_54 = *pfVar5;
        local_50 = pfVar5[1];
        local_4c = pfVar5[2];
        FUN_802343a4(&local_54,pfVar4,&local_54);
        local_50 = (float)dVar12;
        dVar10 = FUN_80234428(&local_54);
        if (dVar10 < dVar11) {
          piVar9 = piVar7;
          dVar11 = dVar10;
        }
      }
    }
    if (piVar9 != (int *)0x0) {
      puVar6 = (undefined4 *)(**(code **)(*piVar9 + 0x28))(piVar9);
      local_60 = *puVar6;
      local_58 = puVar6[2];
      local_5c = (float)piVar9[0x2d] * FLOAT_805751d8 + (float)puVar6[1];
      FUN_800cdc78((double)FLOAT_80575248,(double)FLOAT_80575204,(double)FLOAT_80575234,
                   (double)(float)piVar2[0x2b4],(int)(piVar2 + 0x3ca),&local_60,0x10808a,0,piVar2);
      puVar6 = (undefined4 *)(**(code **)(*piVar9 + 0x28))(piVar9);
      FUN_800d783c(0x20,puVar6,&DAT_804b15c0,(float *)&DAT_804890c8);
    }
  }
  FUN_801867a0(piVar2,0xb);
  FUN_80255a58();
  return;
}



// ===== 80187f60 FUN_80187f60 =====

/* WARNING: Removing unreachable block (ram,0x801880d0) */
/* WARNING: Removing unreachable block (ram,0x801880c8) */
/* WARNING: Removing unreachable block (ram,0x80187f78) */
/* WARNING: Removing unreachable block (ram,0x80187f70) */

void FUN_80187f60(int *param_1)

{
  float fVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  
  local_30 = FLOAT_805751f4;
  local_34 = FLOAT_805751f4;
  local_38 = FLOAT_805751f4;
  FUN_80188438(param_1,&local_38);
  local_44 = DAT_804890d4;
  local_40 = DAT_804890d8;
  local_3c = DAT_804890dc;
  dVar3 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
  fVar2 = local_3c;
  fVar1 = local_44;
  dVar4 = FUN_80262704(dVar3);
  dVar4 = (double)(float)dVar4;
  dVar3 = FUN_80262b10(dVar3);
  local_44 = (float)((double)fVar1 * dVar4 + (double)(float)((double)fVar2 * (double)(float)dVar3));
  local_3c = (float)((double)fVar1 * -(double)(float)dVar3 + (double)(float)((double)fVar2 * dVar4))
  ;
  dVar3 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
  local_58 = (float)dVar3;
  local_5c = FLOAT_805751f4;
  local_54 = FLOAT_805751f4;
  FUN_800d783c(0x12,&local_38,&local_5c,(float *)&DAT_804890c8);
  local_50 = local_44;
  local_4c = local_40;
  local_48 = local_3c;
  FUN_802343c8((double)FLOAT_805751bc,&local_50,&local_50);
  FUN_8018b79c((double)FLOAT_8057520c,(double)FLOAT_80575210,(double)(float)param_1[0x2b4],
               (int)(param_1 + 0x2b5),param_1,&local_38,&local_44,&local_50,0x10800a,0);
  FUN_801867a0(param_1,0xb);
  return;
}



// ===== 801880ec FUN_801880ec =====

/* WARNING: Removing unreachable block (ram,0x801882d4) */
/* WARNING: Removing unreachable block (ram,0x801882cc) */
/* WARNING: Removing unreachable block (ram,0x80188104) */
/* WARNING: Removing unreachable block (ram,0x801880fc) */

void FUN_801880ec(int *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  float local_4c;
  undefined4 local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  local_2c = FLOAT_805751f4;
  local_30 = FLOAT_805751f4;
  local_34 = FLOAT_805751f4;
  if (param_1[0x2af] == 0) {
    if (param_1[0x38e] == 0) {
      iVar3 = (**(code **)(param_1[0x153] + 0x34))(param_1 + 0x153,&local_34,200,&DAT_804890c8);
      if (iVar3 == 0) {
        (**(code **)(*param_1 + 0x34))(param_1,&local_34,0x15,&DAT_804890c8);
      }
      dVar4 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      local_3c = (float)dVar4;
      local_40 = FLOAT_805751f4;
      local_38 = FLOAT_805751f4;
      FUN_800d783c(0x2b,&local_34,&local_40,(float *)&DAT_804890c8);
      local_4c = DAT_804890d4;
      local_48 = DAT_804890d8;
      local_44 = DAT_804890dc;
      dVar4 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      fVar2 = local_44;
      fVar1 = local_4c;
      dVar5 = FUN_80262704(dVar4);
      dVar5 = (double)(float)dVar5;
      dVar4 = FUN_80262b10(dVar4);
      local_4c = (float)((double)fVar1 * dVar5 +
                        (double)(float)((double)fVar2 * (double)(float)dVar4));
      local_44 = (float)((double)fVar1 * -(double)(float)dVar4 +
                        (double)(float)((double)fVar2 * dVar5));
      FUN_802343c8((double)FLOAT_8057524c,&local_4c,&local_4c);
      FUN_80234380(&local_4c,&local_34,&local_4c);
      FUN_800a19b4((double)(float)param_1[0x2b4],(double)FLOAT_80575204,(double)FLOAT_8057524c,
                   param_1 + 0x37c,param_1,&local_34,&local_4c,3,0x20802a);
      FUN_8018677c((int)param_1,1);
    }
    else {
      FUN_801867a0(param_1,0xb);
    }
  }
  else {
    iVar3 = param_1[0x2ae];
    param_1[0x2ae] = iVar3 + -1;
    if (iVar3 + -1 < 1) {
      FUN_801867a0(param_1,0xb);
    }
  }
  return;
}



// ===== 801882f4 FUN_801882f4 =====

uint FUN_801882f4(int *param_1,float *param_2)

{
  float *pfVar1;
  uint uVar2;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
  local_8c = *pfVar1;
  local_88 = param_2[1];
  local_98 = *param_2;
  local_84 = pfVar1[2];
  local_94 = param_2[1];
  local_90 = param_2[2];
  local_70 = FLOAT_805751f4;
  local_74 = FLOAT_805751f4;
  local_78 = FLOAT_805751f4;
  local_38 = FLOAT_805751f4;
  local_3c = FLOAT_805751f4;
  local_40 = FLOAT_805751f4;
  local_80 = 0;
  local_6c = DAT_804890c8;
  local_68 = DAT_804890cc;
  local_64 = DAT_804890d0;
  local_4c = DAT_804890c8;
  local_48 = DAT_804890cc;
  local_44 = DAT_804890d0;
  local_1c = 0;
  local_24 = 0;
  local_20 = 0;
  local_7c = FLOAT_80575250;
  local_28 = FLOAT_805751f4;
  local_2c = FLOAT_805751f4;
  local_30 = FLOAT_805751f4;
  local_34 = FLOAT_805751f4;
  local_54 = FLOAT_805751f4;
  local_58 = FLOAT_805751f4;
  local_5c = FLOAT_805751f4;
  local_60 = FLOAT_805751f4;
  uVar2 = FUN_8008c458(&DAT_8046d8c8,&local_80,&local_8c,&local_98,param_1[0x2f],2);
  return (-uVar2 | uVar2) >> 0x1f;
}



// ===== 80188438 FUN_80188438 =====

void FUN_80188438(int *param_1,float *param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (**(code **)(param_1[0x153] + 0x34))(param_1 + 0x153,param_2,200,&DAT_804890c8);
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x34))(param_1,param_2,0x15,&DAT_804890c8);
  }
  else {
    uVar2 = FUN_801882f4(param_1,param_2);
    if (uVar2 != 0) {
      (**(code **)(*param_1 + 0x34))(param_1,param_2,0x15,&DAT_804890c8);
    }
  }
  return;
}



// ===== 801884f4 FUN_801884f4 =====

int * FUN_801884f4(int *param_1)

{
  FUN_801970c0(param_1,1,1,1);
  param_1[10] = (int)&DAT_8036f608;
  FUN_8016172c(param_1 + 0x10);
  FUN_80161490(param_1 + 0x44);
  FUN_801f0da4((int)(param_1 + 0x9e));
  FUN_80163efc(param_1 + 0xb2);
  FUN_80255624((int)(param_1 + 0xb5),FUN_801e6108,FUN_801e6158,0x74,2);
  param_1[0xf9] = 0;
  return param_1;
}



// ===== 80188584 FUN_80188584 =====

int FUN_80188584(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,char *param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  if (param_9 != 0) {
    *(undefined **)(param_9 + 0x28) = &DAT_8036f608;
    FUN_80188900(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 &DAT_8036f608,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_8025571c(param_9 + 0x2d4,FUN_801e6158,0x74,2);
    FUN_80163f08(param_9 + 0x2c8,-1);
    FUN_801f0de8(param_9 + 0x278,-1);
    if ((undefined4 *)(param_9 + 0x110) != (undefined4 *)0x0) {
      *(undefined **)(param_9 + 0x274) = &DAT_80360450;
      FUN_8007ae84((undefined4 *)(param_9 + 0x110));
      if ((undefined4 *)(param_9 + 0x110) != (undefined4 *)0x0) {
        FUN_8007ae30((undefined4 *)(param_9 + 0x110),0);
      }
    }
    FUN_801617b8(param_9 + 0x40,-1);
    FUN_8019720c(param_9,0);
    if (0 < param_10) {
      FUN_80189294(param_9);
    }
  }
  return param_9;
}



// ===== 80188658 FUN_80188658 =====

void FUN_80188658(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  undefined8 extraout_f1_04;
  
  uVar1 = FUN_801bfb7c(4);
  piVar2 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  *(int **)(param_9 + 0x34) = piVar2;
  piVar2 = FUN_80103258(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        &DAT_80571250,(int)piVar2,s_Icn_i99_8033a940,param_12,param_13,param_14,
                        param_15,param_16);
  uVar5 = FUN_801894c8(param_9,0,piVar2);
  **(int **)(param_9 + 0x2c) = param_9 + 0x40;
  *(int *)(param_9 + 0xe8) = param_9 + 0x110;
  *(int **)(param_9 + 0x94) = piVar2;
  piVar2 = FUN_80103258(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                        *(int *)(param_9 + 0x34),s_Txt_iCnt_01_8033a948,param_12,param_13,param_14,
                        param_15,param_16);
  *(int **)(param_9 + 0x38) = piVar2;
  *(byte *)(*piVar2 + 0xbb) = *(byte *)(*piVar2 + 0xbb) & 0xfe;
  piVar2 = FUN_80103258(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                        *(int *)(param_9 + 0x34),s_Txt_iCnt_02_8033a954,param_12,param_13,param_14,
                        param_15,param_16);
  *(int **)(param_9 + 0x3c) = piVar2;
  *(byte *)(*piVar2 + 0xbb) = *(byte *)(*piVar2 + 0xbb) & 0xfe;
  iVar3 = FUN_801032a4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x34),s_Lnk_lBtnB00_8033a960,param_12,param_13,param_14,
                       param_15,param_16);
  uVar5 = FUN_801e6264(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x2d4),0xe,iVar3,param_12,param_13,param_14,param_15,
                       param_16);
  iVar3 = FUN_801032a4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x34),s_Lnk_lBtnA00_8033a96c,param_12,param_13,param_14,
                       param_15,param_16);
  FUN_801e6264(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x348),0xd,iVar3,param_12,param_13,param_14,param_15,param_16);
  if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    FUN_801e6354(param_9 + 0x2d4,9);
    uVar5 = FUN_801e6354(param_9 + 0x348,8);
  }
  else {
    FUN_801e6354(param_9 + 0x2d4,1);
    uVar5 = FUN_801e6354(param_9 + 0x348,0);
  }
  uVar4 = FUN_801032a4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x34),s_Lnk_lNumU00_8033a978,param_12,param_13,param_14,
                       param_15,param_16);
  *(undefined4 *)(param_9 + 0x3bc) = uVar4;
  uVar4 = FUN_801032a4(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,*(int *)(param_9 + 0x34),s_Lnk_lNumD00_8033a984,param_12,
                       param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x3c0) = uVar4;
  uVar4 = FUN_801032a4(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,*(int *)(param_9 + 0x34),s_Lnk_lNumU01_8033a990,param_12,
                       param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x3c4) = uVar4;
  uVar4 = FUN_801032a4(extraout_f1_03,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,*(int *)(param_9 + 0x34),s_Lnk_lNumD01_8033a99c,param_12,
                       param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x3c8) = uVar4;
  uVar5 = extraout_f1_04;
  uVar1 = FUN_801bfb7c(0x11);
  uVar4 = 0;
  piVar2 = FUN_800f9458(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  *(int **)(param_9 + 0x3cc) = piVar2;
  uVar5 = FUN_800fef2c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,1,uVar4,
                       param_12,param_13,param_14,param_15,param_16);
  uVar1 = FUN_801bfb7c(0x12);
  uVar4 = 0;
  piVar2 = FUN_800f9458(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  *(int **)(param_9 + 0x3d0) = piVar2;
  uVar5 = FUN_800fef2c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,1,uVar4,
                       param_12,param_13,param_14,param_15,param_16);
  FUN_80163f48(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x2c8),*(int *)(param_9 + 0x34),&DAT_80571250,param_12,param_13,
               param_14,param_15,param_16);
  FUN_801614cc((undefined4 *)(param_9 + 0x110));
  FUN_801f0e3c((undefined4 *)(param_9 + 0x278),*(undefined4 *)(param_9 + 0x34));
  *(undefined4 *)(param_9 + 0x3e0) = 0;
  *(undefined4 *)(param_9 + 0x3d4) = 0;
  return;
}



// ===== 80188880 FUN_80188880 =====

void FUN_80188880(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined8 uVar1;
  
  FUN_8007ae84((undefined4 *)(param_9 + 0x110));
  uVar1 = (**(code **)(*(int *)(param_9 + 0x10c) + 0xc))(param_9 + 0x40);
  if (*(int *)(param_9 + 0x3d4) != 0) {
    FUN_80163f60(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)(param_9 + 0x2c8),extraout_r4,param_11,param_12,param_13,param_14,param_15,
                 param_16);
    uVar1 = FUN_80161594();
    uVar1 = FUN_801e64d0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x2d4,extraout_r4_00,param_11,param_12,param_13,param_14,param_15
                         ,param_16);
    FUN_801e64d0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x348,
                 extraout_r4_01,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_800fe9bc(*(int **)(param_9 + 0x3cc));
    FUN_800fe9bc(*(int **)(param_9 + 0x3d0));
  }
  return;
}



// ===== 80188900 FUN_80188900 =====

void FUN_80188900(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined8 uVar1;
  
  if (*(int *)(param_9 + 0x34) != 0) {
    FUN_80164328(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (undefined4 *)(param_9 + 0x2c8),param_10,param_11,param_12,param_13,param_14,
                 param_15,param_16);
    *(undefined4 *)(param_9 + 0x34) = 0;
  }
  FUN_801e656c();
  uVar1 = FUN_801e656c();
  FUN_80164328(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x2c8),extraout_r4,param_11,param_12,param_13,param_14,
               param_15,param_16);
  return;
}



// ===== 8018895c FUN_8018895c =====

void FUN_8018895c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 uVar2;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  undefined8 uVar3;
  int aiStack_418 [261];
  
  FUN_8007ae84((undefined4 *)(param_9 + 0x110));
  FUN_80119b14(aiStack_418);
  (**(code **)(*(int *)(param_9 + 0x28) + 0xc))(param_9,aiStack_418);
  uVar3 = FUN_801890a4(param_9,*(int *)(param_9 + 0x3dc));
  if (*(int **)(param_9 + 0x34) != (int *)0x0) {
    FUN_800fec80(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int **)(param_9 + 0x34),extraout_r4,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    FUN_801e6354(param_9 + 0x2d4,9);
    uVar3 = FUN_801e6354(param_9 + 0x348,8);
    uVar2 = extraout_r4_01;
  }
  else {
    FUN_801e6354(param_9 + 0x2d4,1);
    uVar3 = FUN_801e6354(param_9 + 0x348,0);
    uVar2 = extraout_r4_00;
  }
  uVar3 = FUN_801e6364(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x2d4
                       ,uVar2,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar3 = FUN_801e6364(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x348
                       ,extraout_r4_02,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar3 = FUN_800fec80(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int **)(param_9 + 0x3cc),extraout_r4_03,param_11,param_12,param_13,param_14
                       ,param_15,param_16);
  uVar3 = FUN_800fec80(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int **)(param_9 + 0x3d0),extraout_r4_04,param_11,param_12,param_13,param_14
                       ,param_15,param_16);
  uVar1 = FUN_801f1144(param_9 + 0x278);
  if ((uVar1 != 0) && (*(int *)(param_9 + 0x3e4) != 0)) {
    uVar3 = FUN_80188b34(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,
                         param_11,param_12,param_13,param_14,param_15,param_16);
    *(undefined4 *)(param_9 + 0x3e4) = 0;
  }
  FUN_80119bac(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,aiStack_418,-1,param_11
               ,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 80188a68 FUN_80188a68 =====

void FUN_80188a68(int param_1)

{
  uint uVar1;
  
  FUN_80161e18((undefined4 *)(param_1 + 0x40));
  FUN_801e63a4((undefined4 *)(param_1 + 0x2d4));
  FUN_801e63a4((undefined4 *)(param_1 + 0x348));
  uVar1 = (1U - *(int *)(param_1 + 0x3d8) | *(int *)(param_1 + 0x3d8) - 1U) >> 0x1c & 8;
  FUN_800f8f10(*(int **)(param_1 + uVar1 + 0x3bc),*(int **)(param_1 + 0x3cc),1);
  FUN_800f8f10(*(int **)(param_1 + uVar1 + 0x3c0),*(int **)(param_1 + 0x3d0),1);
  return;
}



// ===== 80188aec FUN_80188aec =====

void FUN_80188aec(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_801f100c((int *)(param_1 + 0x278),param_2);
    FUN_801f10b8(param_1 + 0x278,0);
  }
  return;
}



// ===== 80188b34 FUN_80188b34 =====

void FUN_80188b34(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(undefined4 *)(param_9 + 0x34),param_10,param_11,param_12,param_13,param_14,param_15
               ,param_16);
  *(int *)(param_9 + 0x3d4) = param_10;
  return;
}



// ===== 80188b74 FUN_80188b74 =====

void FUN_80188b74(int param_1)

{
  FUN_80188aec(param_1,-0x7fcc5658);
  *(undefined4 *)(param_1 + 0x3d8) = 1;
  return;
}



// ===== 80188bb4 FUN_80188bb4 =====

void FUN_80188bb4(int param_1)

{
  FUN_80188aec(param_1,-0x7fcc5654);
  *(undefined4 *)(param_1 + 0x3e4) = 1;
  return;
}



// ===== 80188bf4 FUN_80188bf4 =====

void FUN_80188bf4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  FUN_80161ac4(param_9 + 0x40);
  *(undefined2 *)(param_9 + 0xfc) = 0x2e8;
  uVar1 = 4;
  *(undefined1 *)(param_9 + 0xfe) = 0;
  *(undefined1 *)(param_9 + 0xff) = 0;
  FUN_80004338(param_9 + 0xfc,param_10 + 0xbc,4);
  FUN_80161a60(param_9 + 0x40);
  uVar2 = FUN_80188b74(param_9);
  FUN_80188b34(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,1,uVar1,
               param_12,param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x3e0) = 1;
  *(uint *)(param_9 + 0x3dc) = (uint)*(byte *)(param_10 + 0xbe);
  return;
}



// ===== 80188c80 FUN_80188c80 =====

void FUN_80188c80(int param_1)

{
  FUN_80161ac4(param_1 + 0x40);
  *(undefined2 *)(param_1 + 0xfc) = 0x2e8;
  *(undefined1 *)(param_1 + 0xfe) = 0;
  *(undefined1 *)(param_1 + 0xff) = 0;
  *(undefined4 *)(param_1 + 0x3e0) = 0;
  FUN_80188bb4(param_1);
  return;
}



// ===== 801890a4 FUN_801890a4 =====

void FUN_801890a4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char acStack_28 [8];
  undefined1 local_20;
  
  iVar1 = param_2 / 10 + (param_2 >> 0x1f);
  iVar1 = iVar1 - (iVar1 >> 0x1f);
  iVar2 = **(int **)(param_1 + 0x38);
  FUN_800f8734(param_2 + iVar1 * -10,acStack_28,8);
  local_20 = 0;
  FUN_802e4518(iVar2,(int)acStack_28);
  FUN_800f8734(iVar1,acStack_28,8);
  local_20 = 0;
  FUN_802e4518(**(int **)(param_1 + 0x3c),(int)acStack_28);
  return;
}



// ===== 80189150 FUN_80189150 =====

undefined4 FUN_80189150(int param_1,int param_2)

{
  if (param_2 - *(int *)(param_1 + 4) < 0) {
    return 0;
  }
  return 1;
}



// ===== 80189168 FUN_80189168 =====

bool FUN_80189168(int *param_1,int param_2)

{
  return param_2 + param_1[1] < *param_1;
}



// ===== 8018918c FUN_8018918c =====

void FUN_8018918c(int param_1)

{
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 4);
  FUN_8010a75c(-0x7fb46260,1);
  return;
}



// ===== 801891ac FUN_801891ac =====

void FUN_801891ac(int param_1)

{
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 4);
  FUN_8010a75c(-0x7fb46260,1);
  return;
}



// ===== 801891cc FUN_801891cc =====

bool FUN_801891cc(int param_1)

{
  return *(int *)(param_1 + 4) <= *(int *)(param_1 + 0x10);
}



// ===== 801891ec FUN_801891ec =====

bool FUN_801891ec(int *param_1)

{
  return param_1[4] + *param_1 < param_1[3];
}



// ===== 80189214 FUN_80189214 =====

undefined4 FUN_80189214(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 + -1 == param_2 - (param_2 / iVar1) * iVar1) {
    return 0;
  }
  return 1;
}



// ===== 8018923c FUN_8018923c =====

undefined4 FUN_8018923c(int param_1,int param_2)

{
  if (param_2 == (param_2 / *(int *)(param_1 + 4)) * *(int *)(param_1 + 4)) {
    return 0;
  }
  return 1;
}



// ===== 8018925c FUN_8018925c =====

void FUN_8018925c(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  FUN_801b39d8(puVar1,param_1);
  return;
}



// ===== 80189294 FUN_80189294 =====

void FUN_80189294(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  FUN_801b3a38(puVar1,param_1);
  return;
}



// ===== 801892cc FUN_801892cc =====

int * FUN_801892cc(int *param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  iVar6 = param_2 * param_3;
  param_1[1] = param_2;
  param_1[2] = param_3;
  *param_1 = iVar6;
  param_1[3] = param_4;
  param_1[4] = 0;
  param_1[10] = (int)&DAT_8036f630;
  puVar2 = (undefined4 *)FUN_801b3a7c(0);
  iVar3 = FUN_801b39d8(puVar2,param_3 * param_2 * 4);
  param_1[9] = iVar3;
  iVar3 = 0;
  if (0 < iVar6) {
    if (8 < iVar6) {
      bVar1 = false;
      if ((-1 < iVar6) && (iVar6 < 0x7fffffff)) {
        bVar1 = true;
      }
      if (bVar1) {
        iVar5 = 0;
        uVar7 = iVar6 - 1U >> 3;
        if (0 < iVar6 + -8) {
          do {
            iVar3 = iVar3 + 8;
            *(undefined4 *)(param_1[9] + iVar5) = 0;
            *(undefined4 *)(param_1[9] + iVar5 + 4) = 0;
            *(undefined4 *)(param_1[9] + iVar5 + 8) = 0;
            *(undefined4 *)(param_1[9] + iVar5 + 0xc) = 0;
            *(undefined4 *)(param_1[9] + iVar5 + 0x10) = 0;
            *(undefined4 *)(param_1[9] + iVar5 + 0x14) = 0;
            *(undefined4 *)(param_1[9] + iVar5 + 0x18) = 0;
            iVar4 = param_1[9] + iVar5;
            iVar5 = iVar5 + 0x20;
            *(undefined4 *)(iVar4 + 0x1c) = 0;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
      }
    }
    iVar4 = iVar6 - iVar3;
    iVar5 = iVar3 << 2;
    if (iVar3 < iVar6) {
      do {
        *(undefined4 *)(param_1[9] + iVar5) = 0;
        iVar5 = iVar5 + 4;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  return param_1;
}



// ===== 80189440 FUN_80189440 =====

int FUN_80189440(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 0x24);
    *(undefined **)(param_1 + 0x28) = &DAT_8036f630;
    if (iVar2 != 0) {
      puVar1 = (undefined4 *)FUN_801b3a7c(0);
      FUN_801b3a38(puVar1,iVar2);
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
    if (0 < param_2) {
      FUN_80189294(param_1);
    }
  }
  return param_1;
}



// ===== 801894c8 FUN_801894c8 =====

void FUN_801894c8(int param_1,int param_2,undefined4 param_3)

{
  *(undefined4 *)(*(int *)(param_1 + 0x24) + param_2 * 4) = param_3;
  return;
}



// ===== 801894d8 FUN_801894d8 =====

undefined4 FUN_801894d8(int *param_1,int param_2)

{
  if ((param_2 < 0) || (*param_1 <= param_2)) {
    param_2 = 0;
  }
  return *(undefined4 *)(param_1[9] + param_2 * 4);
}



// ===== 80189500 FUN_80189500 =====

undefined4 * FUN_80189500(undefined4 *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  puVar6 = param_1 + 0xc;
  puVar5 = param_1 + 0xe8;
  param_1[2] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0xffffffff;
  param_1[9] = 1;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  if (puVar6 < puVar5) {
    uVar7 = (int)puVar5 - (int)(param_1 + 0xc);
    uVar8 = uVar7 + 0x27;
    iVar4 = (int)uVar8 / 0x28 + ((int)uVar8 >> 0x1f);
    uVar9 = iVar4 - (iVar4 >> 0x1f);
    uVar10 = uVar9 + 1;
    if (8 < (int)uVar10) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0xc <= puVar5) {
        bVar1 = true;
        if (((uVar7 & 0x80000000) == 0) && ((uVar8 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar9 & 0x80000000) == 0) && ((uVar10 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if ((bVar3) &&
         (uVar7 = (uint)((int)param_1 + (0x39f - (int)puVar6)) / 0x140, puVar6 < param_1 + 0x98)) {
        do {
          *puVar6 = 0;
          puVar6[6] = 0;
          puVar6[5] = 0;
          puVar6[4] = 0xffffffff;
          puVar6[7] = 1;
          puVar6[1] = 0;
          puVar6[2] = 0;
          puVar6[3] = 0;
          puVar6[8] = 0;
          puVar6[9] = 0;
          puVar6[10] = 0;
          puVar6[0x10] = 0;
          puVar6[0xf] = 0;
          puVar6[0xe] = 0xffffffff;
          puVar6[0x11] = 1;
          puVar6[0xb] = 0;
          puVar6[0xc] = 0;
          puVar6[0xd] = 0;
          puVar6[0x12] = 0;
          puVar6[0x13] = 0;
          puVar6[0x14] = 0;
          puVar6[0x1a] = 0;
          puVar6[0x19] = 0;
          puVar6[0x18] = 0xffffffff;
          puVar6[0x1b] = 1;
          puVar6[0x15] = 0;
          puVar6[0x16] = 0;
          puVar6[0x17] = 0;
          puVar6[0x1c] = 0;
          puVar6[0x1d] = 0;
          puVar6[0x1e] = 0;
          puVar6[0x24] = 0;
          puVar6[0x23] = 0;
          puVar6[0x22] = 0xffffffff;
          puVar6[0x25] = 1;
          puVar6[0x1f] = 0;
          puVar6[0x20] = 0;
          puVar6[0x21] = 0;
          puVar6[0x26] = 0;
          puVar6[0x27] = 0;
          puVar6[0x28] = 0;
          puVar6[0x2e] = 0;
          puVar6[0x2d] = 0;
          puVar6[0x2c] = 0xffffffff;
          puVar6[0x2f] = 1;
          puVar6[0x29] = 0;
          puVar6[0x2a] = 0;
          puVar6[0x2b] = 0;
          puVar6[0x30] = 0;
          puVar6[0x31] = 0;
          puVar6[0x32] = 0;
          puVar6[0x38] = 0;
          puVar6[0x37] = 0;
          puVar6[0x36] = 0xffffffff;
          puVar6[0x39] = 1;
          puVar6[0x33] = 0;
          puVar6[0x34] = 0;
          puVar6[0x35] = 0;
          puVar6[0x3a] = 0;
          puVar6[0x3b] = 0;
          puVar6[0x3c] = 0;
          puVar6[0x42] = 0;
          puVar6[0x41] = 0;
          puVar6[0x40] = 0xffffffff;
          puVar6[0x43] = 1;
          puVar6[0x3d] = 0;
          puVar6[0x3e] = 0;
          puVar6[0x3f] = 0;
          puVar6[0x44] = 0;
          puVar6[0x45] = 0;
          puVar6[0x46] = 0;
          puVar6[0x4c] = 0;
          puVar6[0x4b] = 0;
          puVar6[0x4a] = 0xffffffff;
          puVar6[0x4d] = 1;
          puVar6[0x47] = 0;
          puVar6[0x48] = 0;
          puVar6[0x49] = 0;
          puVar6[0x4e] = 0;
          puVar6[0x4f] = 0;
          puVar6 = puVar6 + 0x50;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
    }
    uVar7 = (uint)((int)param_1 + (0x3c7 - (int)puVar6)) / 0x28;
    if (puVar6 < param_1 + 0xe8) {
      do {
        *puVar6 = 0;
        puVar6[6] = 0;
        puVar6[5] = 0;
        puVar6[4] = 0xffffffff;
        puVar6[7] = 1;
        puVar6[1] = 0;
        puVar6[2] = 0;
        puVar6[3] = 0;
        puVar6[8] = 0;
        puVar6[9] = 0;
        puVar6 = puVar6 + 10;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  FUN_80189824(param_1);
  return param_1;
}



// ===== 801897e4 FUN_801897e4 =====

int FUN_801897e4(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80189824 FUN_80189824 =====

void FUN_80189824(undefined4 *param_1)

{
  param_1[0xff] = 0;
  param_1[0xe8] = 0xffffffff;
  param_1[0x100] = 0;
  param_1[0xe9] = 0xffffffff;
  param_1[0x101] = 0;
  param_1[0xea] = 0xffffffff;
  param_1[0x102] = 0;
  param_1[0xeb] = 0xffffffff;
  param_1[0x103] = 0;
  param_1[0xec] = 0xffffffff;
  param_1[0x104] = 0;
  param_1[0xed] = 0xffffffff;
  param_1[0x105] = 0;
  param_1[0xee] = 0xffffffff;
  param_1[0x106] = 0;
  param_1[0xef] = 0xffffffff;
  param_1[0x107] = 0;
  param_1[0xf0] = 0xffffffff;
  param_1[0x108] = 0;
  param_1[0xf1] = 0xffffffff;
  param_1[0x109] = 0;
  param_1[0xf2] = 0xffffffff;
  param_1[0x10a] = 0;
  param_1[0xf3] = 0xffffffff;
  param_1[0x10b] = 0;
  param_1[0xf4] = 0xffffffff;
  param_1[0x10c] = 0;
  param_1[0xf5] = 0xffffffff;
  param_1[0x10d] = 0;
  param_1[0xf6] = 0xffffffff;
  param_1[0x10e] = 0;
  param_1[0xf7] = 0xffffffff;
  param_1[0x10f] = 0;
  param_1[0xf8] = 0xffffffff;
  param_1[0x110] = 0;
  param_1[0xf9] = 0xffffffff;
  param_1[0x111] = 0;
  param_1[0xfa] = 0xffffffff;
  param_1[0x112] = 0;
  param_1[0xfb] = 0xffffffff;
  param_1[0x113] = 0;
  param_1[0xfc] = 0xffffffff;
  param_1[0x114] = 0;
  param_1[0xfd] = 0xffffffff;
  param_1[0x115] = 0;
  param_1[0xfe] = 0xffffffff;
  param_1[0x116] = 0;
  *param_1 = 4;
  param_1[1] = 1;
  param_1[0x117] = 0;
  param_1[0x119] = 0xffffffff;
  param_1[0x118] = 0;
  return;
}



// ===== 80189908 FUN_80189908 =====

void FUN_80189908(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  iVar3 = param_1;
  do {
    if (*(int **)(iVar3 + 0x3fc) != (int *)0x0) {
      (**(code **)(**(int **)(iVar3 + 0x3fc) + 0x18))();
      piVar1 = *(int **)(iVar3 + 0x3fc);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1,1);
      }
      *(undefined4 *)(iVar3 + 0x3fc) = 0;
    }
    if (*(int *)(iVar3 + 0x3a0) != -1) {
      FUN_8004bc54(*(int *)(iVar3 + 0x3a0));
      *(undefined4 *)(iVar3 + 0x3a0) = 0xffffffff;
    }
    uVar2 = uVar2 + 1;
    iVar3 = iVar3 + 4;
  } while (uVar2 < 0x17);
  iVar3 = *(int *)(param_1 + 0x458);
  if (iVar3 != 0) {
    piVar1 = (int *)FUN_80083e38();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar3);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar3);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar3);
    }
    *(undefined4 *)(param_1 + 0x458) = 0;
  }
  if (*(int *)(param_1 + 0x464) != -1) {
    FUN_8004bc54(*(int *)(param_1 + 0x464));
    *(undefined4 *)(param_1 + 0x464) = 0xffffffff;
  }
  iVar3 = *(int *)(param_1 + 0x460);
  if (iVar3 != 0) {
    piVar1 = (int *)FUN_80083e38();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar3);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar3);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar3);
    }
    *(undefined4 *)(param_1 + 0x460) = 0;
  }
  return;
}



// ===== 80189aa4 thunk_FUN_80189908 =====

void thunk_FUN_80189908(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  iVar3 = param_1;
  do {
    if (*(int **)(iVar3 + 0x3fc) != (int *)0x0) {
      (**(code **)(**(int **)(iVar3 + 0x3fc) + 0x18))();
      piVar1 = *(int **)(iVar3 + 0x3fc);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1,1);
      }
      *(undefined4 *)(iVar3 + 0x3fc) = 0;
    }
    if (*(int *)(iVar3 + 0x3a0) != -1) {
      FUN_8004bc54(*(int *)(iVar3 + 0x3a0));
      *(undefined4 *)(iVar3 + 0x3a0) = 0xffffffff;
    }
    uVar2 = uVar2 + 1;
    iVar3 = iVar3 + 4;
  } while (uVar2 < 0x17);
  iVar3 = *(int *)(param_1 + 0x458);
  if (iVar3 != 0) {
    piVar1 = (int *)FUN_80083e38();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar3);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar3);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar3);
    }
    *(undefined4 *)(param_1 + 0x458) = 0;
  }
  if (*(int *)(param_1 + 0x464) != -1) {
    FUN_8004bc54(*(int *)(param_1 + 0x464));
    *(undefined4 *)(param_1 + 0x464) = 0xffffffff;
  }
  iVar3 = *(int *)(param_1 + 0x460);
  if (iVar3 != 0) {
    piVar1 = (int *)FUN_80083e38();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar3);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar3);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar3);
    }
    *(undefined4 *)(param_1 + 0x460) = 0;
  }
  return;
}



// ===== 80189aa8 FUN_80189aa8 =====

void FUN_80189aa8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,int param_11,int param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  
  bVar1 = param_12 == 0;
  *param_9 = param_11;
  param_9[1] = (uint)bVar1;
  if (param_9[0x116] != 0) {
    param_1 = thunk_FUN_80189908((int)param_9);
  }
  FUN_80189b38(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,param_11
               ,(uint)bVar1,param_12,param_13,param_14,param_15,param_16);
  FUN_80189e58((int)param_9);
  return;
}



// ===== 80189b38 FUN_80189b38 =====

void FUN_80189b38(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  undefined8 uVar14;
  
  uVar1 = countLeadingZeros(param_11);
  piVar2 = (int *)FUN_80083e38();
  piVar6 = (int *)0x0;
  uVar5 = 0;
  uVar7 = 0xffffffff;
  uVar14 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,
                        *(int *)((uVar1 >> 5) * 4 + param_10 * 8 + -0x7fc909b8),0,0,0xffffffff);
  *(int *)(param_9 + 0x458) = (int)((ulonglong)uVar14 >> 0x20);
  FUN_80050b14(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,(int)uVar14,
               uVar5,piVar6,uVar7,param_14,param_15,param_16);
  iVar3 = FUN_80037914(*(int *)(param_9 + 0x458));
  iVar3 = FUN_80037988(iVar3,0);
  iVar3 = FUN_80037914(iVar3);
  iVar12 = *(int *)(iVar3 + 8);
  iVar13 = param_9 + 8;
  iVar10 = 0;
  iVar9 = 0;
  uVar14 = extraout_f1_00;
  while (iVar10 < iVar12) {
    uVar1 = 0;
    iVar8 = 0;
    iVar11 = iVar10;
    iVar4 = iVar13;
    do {
      iVar10 = iVar11 + 1;
      piVar2 = (int *)FUN_80037988(iVar3,iVar11);
      iVar11 = *piVar2;
      if (iVar11 == 0x48584842) {
        uVar1 = uVar1 | 1;
        iVar11 = FUN_8003b444((int)piVar2);
        *(int *)(iVar13 + 4) = iVar11;
      }
      else if (iVar11 < 0x48584842) {
        if (iVar11 == 0x48584742) {
          uVar1 = uVar1 | 2;
          iVar11 = FUN_80038ce4((int)piVar2);
          *(int *)(iVar13 + 8) = iVar11;
        }
        else if ((iVar11 < 0x48584742) && (iVar11 == 0x48584142)) {
          uVar1 = uVar1 | 1 << iVar8 + 3;
          iVar11 = FUN_80031edc((int)piVar2);
          *(int *)(iVar4 + 0x20) = iVar11;
          iVar4 = iVar4 + 4;
          iVar8 = iVar8 + 1;
        }
      }
      else if (iVar11 == 0x48584d42) {
        uVar1 = uVar1 | 4;
        iVar11 = FUN_8003e048((int)piVar2);
        *(int *)(iVar13 + 0xc) = iVar11;
      }
      iVar11 = iVar10;
    } while ((uVar1 & 7) != 7);
    *(int *)(iVar13 + 0x10) = iVar9;
    iVar13 = iVar13 + 0x28;
    iVar9 = iVar9 + 1;
  }
  uVar1 = countLeadingZeros(param_11);
  piVar2 = (int *)FUN_800545e4();
  uVar5 = 0;
  uVar7 = 0xffffffff;
  piVar6 = (int *)0x0;
  uVar14 = FUN_80050dd4(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,
                        *(int *)((uVar1 >> 5) * 4 + param_10 * 8 + -0x7fc90998),0,0,0xffffffff);
  iVar9 = (int)((ulonglong)uVar14 >> 0x20);
  FUN_80050b14(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,(int)uVar14,
               uVar5,piVar6,uVar7,param_14,param_15,param_16);
  iVar10 = FUN_80037914(iVar9);
  iVar12 = FUN_80037988(iVar10,0);
  iVar13 = *(int *)(iVar10 + 8);
  iVar3 = param_9;
  for (iVar11 = 0; iVar11 < iVar13 + -1; iVar11 = iVar11 + 1) {
    iVar4 = FUN_80037988(iVar10,iVar11 + 1);
    iVar4 = FUN_8004bfdc(iVar4,iVar12,0);
    *(int *)(iVar3 + 0x3a0) = iVar4;
    iVar3 = iVar3 + 4;
  }
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      uVar14 = FUN_80040e98(*piVar2,iVar9);
    }
    else {
      uVar14 = FUN_80094ec0((int)(piVar2 + 9),iVar9);
    }
  }
  else {
    uVar14 = FUN_80040e98(*piVar2,iVar9);
  }
  piVar2 = (int *)FUN_800545e4();
  uVar5 = 0;
  piVar6 = (int *)0x0;
  uVar7 = 0xffffffff;
  uVar14 = FUN_80050dd4(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0x34e,
                        0,0,0xffffffff);
  iVar3 = (int)((ulonglong)uVar14 >> 0x20);
  FUN_80050b14(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,(int)uVar14,
               uVar5,piVar6,uVar7,param_14,param_15,param_16);
  iVar9 = FUN_8004bf2c(iVar3,0);
  *(int *)(param_9 + 0x464) = iVar9;
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      uVar14 = FUN_80040e98(*piVar2,iVar3);
    }
    else {
      uVar14 = FUN_80094ec0((int)(piVar2 + 9),iVar3);
    }
  }
  else {
    uVar14 = FUN_80040e98(*piVar2,iVar3);
  }
  piVar2 = (int *)FUN_80083e38();
  uVar5 = 0;
  piVar6 = (int *)0x0;
  uVar7 = 0xffffffff;
  uVar14 = FUN_80050dd4(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0x34f,
                        0,0,0xffffffff);
  FUN_80050b14(extraout_f1_03,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,(int)uVar14,
               uVar5,piVar6,uVar7,param_14,param_15,param_16);
  uVar5 = FUN_801534d4((int)((ulonglong)uVar14 >> 0x20));
  *(undefined4 *)(param_9 + 0x460) = uVar5;
  return;
}



// ===== 80189e58 FUN_80189e58 =====

void FUN_80189e58(int param_1)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = param_1 + 8;
  uVar3 = 0;
  iVar2 = 0;
  iVar5 = 0;
  iVar6 = param_1;
  do {
    if (uVar3 < 0x17) {
                    /* WARNING: Could not recover jumptable at 0x80189ea0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)&PTR_LAB_8036f688 + iVar2))();
      return;
    }
    (**(code **)(**(int **)(iVar6 + 0x3fc) + 0x48))();
    (**(code **)(**(int **)(iVar6 + 0x3fc) + 0x1c))(*(int **)(iVar6 + 0x3fc),&DAT_804890c8);
    puVar1 = FUN_8018aea4();
    *(undefined4 *)(*(int *)(iVar6 + 0x3fc) + 0x88) = *(undefined4 *)(puVar1 + iVar5);
    *(undefined4 *)(*(int *)(iVar6 + 0x3fc) + 0x90) = *(undefined4 *)(puVar1 + iVar5 + 0x18);
    FUN_8018a21c(param_1,*(int *)(iVar6 + 0x3fc),iVar4,*(undefined4 *)(iVar6 + 0x3a0));
    *(uint *)(*(int *)(iVar6 + 0x3fc) + 0x80) =
         *(uint *)(*(int *)(iVar6 + 0x3fc) + 0x80) | 0x40000000;
    (**(code **)(**(int **)(iVar6 + 0x3fc) + 0x4c))(*(int **)(iVar6 + 0x3fc),1);
    uVar3 = uVar3 + 1;
    iVar5 = iVar5 + 0x24;
    iVar4 = iVar4 + 0x28;
    iVar2 = iVar2 + 4;
    iVar6 = iVar6 + 4;
  } while (uVar3 < 0x17);
  FUN_8018a78c();
  return;
}



// ===== 8018a21c FUN_8018a21c =====

int FUN_8018a21c(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = FUN_8003140c(*(int *)(param_3 + 4),-1);
  piVar2 = (int *)FUN_80083e38();
  if (uVar1 == 0) {
    iVar3 = 0;
  }
  else if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      iVar3 = FUN_80040cd8(*piVar2,uVar1,piVar2[3],piVar2 + 6);
    }
    else {
      iVar3 = FUN_80094e80((int)(piVar2 + 9),0x20,uVar1);
    }
  }
  else {
    iVar3 = FUN_80040db8(*piVar2,uVar1,piVar2[3],piVar2 + 6);
  }
  FUN_80031268(*(int *)(param_3 + 4),*(undefined4 *)(param_3 + 8),-1,iVar3);
  FUN_80040040(iVar3,*(undefined4 *)(param_3 + 0xc),param_4);
  FUN_80084350(param_2,iVar3,param_3,param_4);
  if (*(int *)(param_3 + 0x20) != 0) {
    uVar1 = *(uint *)(param_2 + 0x80);
    *(uint *)(param_2 + 0x80) = uVar1 | 0x20000000;
    if ((int)((uVar1 | 0x20000000) << 2 | uVar1 >> 0x1e) < 0) {
      *(uint *)(param_2 + 0x80) = uVar1 | 0x28000000;
    }
    if (*(int *)(param_2 + 0x70) != 0) {
      *(float *)(*(int *)(param_2 + 0x70) + 0x58) = FLOAT_80575258;
    }
    FUN_80035740(iVar3,*(undefined4 *)(param_3 + 0x20),1);
  }
  return iVar3;
}



// ===== 8018a378 FUN_8018a378 =====

void FUN_8018a378(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x45c) != 0) {
    uVar1 = 0;
    do {
      if (*(int **)(param_1 + 0x3fc) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x3fc) + 0x10))();
      }
      uVar1 = uVar1 + 1;
      param_1 = param_1 + 4;
    } while (uVar1 < 0x17);
  }
  return;
}



// ===== 8018a3e4 FUN_8018a3e4 =====

void FUN_8018a3e4(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x45c) != 0) {
    uVar1 = 0;
    do {
      if (*(int **)(param_1 + 0x3fc) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x3fc) + 0xc))();
      }
      uVar1 = uVar1 + 1;
      param_1 = param_1 + 4;
    } while (uVar1 < 0x17);
  }
  return;
}



// ===== 8018a450 FUN_8018a450 =====

void FUN_8018a450(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x45c) != 0) {
    uVar2 = 0;
    piVar3 = &DAT_8033a9b8;
    do {
      piVar1 = *(int **)(param_1 + *piVar3 * 4 + 0x3fc);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x14))(piVar1,param_2);
      }
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar2 < 0x17);
  }
  return;
}



// ===== 8018a4e8 FUN_8018a4e8 =====

void FUN_8018a4e8(int param_1)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (((*(int *)(*(int *)(param_1 + 0x40c) + 0x80) < 0) && (iVar1 = FUN_800813c0(), iVar1 == 0)) &&
     (iVar1 = FUN_800813fc(), iVar1 == 0)) {
    local_14 = FLOAT_80575264;
    local_18 = FLOAT_80575264;
    local_1c = FLOAT_80575264;
    iVar1 = (**(code **)(**(int **)(param_1 + 0x40c) + 0x34))
                      (*(int **)(param_1 + 0x40c),&local_1c,1,&DAT_804890c8);
    if (iVar1 != 0) {
      local_28 = CONCAT31(CONCAT21(CONCAT11(DAT_80575260,DAT_80575261),DAT_80575262),DAT_80575263);
      local_20 = local_28;
      FUN_8015371c(*(undefined4 *)(param_1 + 0x460),*(undefined4 *)(param_1 + 0x464),&local_1c,
                   (undefined1 *)&local_20);
      local_24 = local_28;
      FUN_80153940(*(undefined4 *)(param_1 + 0x460),*(undefined4 *)(param_1 + 0x464),&local_1c,
                   (undefined1 *)&local_24);
    }
  }
  return;
}



// ===== 8018a5d0 FUN_8018a5d0 =====

double FUN_8018a5d0(undefined4 param_1,uint param_2,undefined4 param_3)

{
  float fVar1;
  uint uVar2;
  
  uVar2 = (uint)(byte)(&DAT_8034fd7c)[(uint)DAT_80492821 * 5];
  if (param_2 < uVar2) {
    fVar1 = FLOAT_80575268 *
            (float)((double)CONCAT44(0x43300000,(0x18 - uVar2) + param_2) - DOUBLE_80575270) +
            (float)((double)CONCAT44(0x43300000,param_3) - DOUBLE_80575270);
  }
  else {
    fVar1 = FLOAT_80575268 * (float)((double)CONCAT44(0x43300000,param_2 - uVar2) - DOUBLE_80575270)
            + (float)((double)CONCAT44(0x43300000,param_3) - DOUBLE_80575270);
  }
  return (double)fVar1;
}



// ===== 8018a66c FUN_8018a66c =====

void FUN_8018a66c(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  
  FUN_8018a5d0(param_3,(uint)DAT_80492824,(uint)DAT_80492825);
  uVar1 = 0;
  iVar2 = 0;
  do {
    if (uVar1 < 0x17) {
                    /* WARNING: Could not recover jumptable at 0x8018a6c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)&PTR_LAB_8036f6e4 + iVar2))();
      return;
    }
    uVar1 = uVar1 + 1;
    iVar2 = iVar2 + 4;
  } while (uVar1 < 0x17);
  return;
}



// ===== 8018a78c FUN_8018a78c =====

/* WARNING: Removing unreachable block (ram,0x8018aab8) */
/* WARNING: Removing unreachable block (ram,0x8018aab0) */
/* WARNING: Removing unreachable block (ram,0x8018aaa8) */
/* WARNING: Removing unreachable block (ram,0x8018aaa0) */
/* WARNING: Removing unreachable block (ram,0x8018a7b4) */
/* WARNING: Removing unreachable block (ram,0x8018a7ac) */
/* WARNING: Removing unreachable block (ram,0x8018a7a4) */
/* WARNING: Removing unreachable block (ram,0x8018a79c) */

void FUN_8018a78c(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = FUN_80255a04();
  FUN_8018a5d0(uVar1,(uint)DAT_80492824,(uint)DAT_80492825);
  uVar3 = 0;
  iVar2 = 0;
  do {
    if (uVar3 < 0x17) {
                    /* WARNING: Could not recover jumptable at 0x8018a810. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)&PTR_LAB_8036f740 + iVar2))();
      return;
    }
    uVar3 = uVar3 + 1;
    iVar2 = iVar2 + 4;
  } while (uVar3 < 0x17);
  FUN_80255a50();
  return;
}



// ===== 8018aad8 FUN_8018aad8 =====

/* WARNING: Removing unreachable block (ram,0x8018ad48) */
/* WARNING: Removing unreachable block (ram,0x8018aae8) */

void FUN_8018aad8(double param_1,int param_2,int param_3,int param_4)

{
  double dVar1;
  int iVar2;
  uint uVar3;
  
  dVar1 = DOUBLE_80575270;
  iVar2 = param_2 + param_4 * 4;
  uVar3 = (uint)DAT_80492823;
  *(float *)(*(int *)(iVar2 + 0x3fc) + 0xb0) = (float)param_1;
  *(float *)(*(int *)(iVar2 + 0x3fc) + 0x74) = (float)((double)CONCAT44(0x43300000,uVar3) - dVar1);
  (**(code **)(**(int **)(iVar2 + 0x3fc) + 100))(*(int **)(iVar2 + 0x3fc),param_4);
  iVar2 = *(int *)(*(int *)(param_2 + param_4 * 4 + 0x3fc) + 0x70);
  if (iVar2 != 0) {
    *(float *)(iVar2 + 0x58) = FLOAT_80575278;
  }
  FUN_80198e04(param_1,*(int *)(param_2 + param_4 * 4 + 0x3fc));
  iVar2 = *(int *)(param_2 + param_4 * 4 + 0x3fc);
  *(uint *)(iVar2 + 0x80) = *(uint *)(iVar2 + 0x80) | 0x40000000;
  if ((param_3 == 6) && (*(int *)(param_2 + 4) != 0)) {
    uVar3 = FUN_80081094();
    switch(param_4) {
    case 10:
    case 0xe:
    case 0x14:
      uVar3 = FUN_80081034();
      if ((uVar3 & 0xff) == 1) {
        FUN_8018ad6c(param_2,param_4,1);
      }
      else {
        FUN_8018ad6c(param_2,param_4,0);
      }
      break;
    case 0xb:
    case 0x11:
      uVar3 = FUN_80081034();
      if ((uVar3 & 0xff) == 2) {
        FUN_8018ad6c(param_2,param_4,1);
      }
      else {
        FUN_8018ad6c(param_2,param_4,0);
      }
      break;
    case 0xc:
    case 0xf:
    case 0x10:
      uVar3 = FUN_80081034();
      if ((uVar3 & 0xff) == 3) {
        FUN_8018ad6c(param_2,param_4,1);
      }
      else {
        FUN_8018ad6c(param_2,param_4,0);
      }
      break;
    case 0xd:
    case 0x12:
    case 0x13:
      uVar3 = FUN_80081034();
      if ((uVar3 & 0xff) == 0) {
        FUN_8018ad6c(param_2,param_4,1);
      }
      else {
        FUN_8018ad6c(param_2,param_4,0);
      }
      break;
    case 0x15:
      if (((uVar3 & 0xff) == 1) || ((uVar3 & 0xff) == 0x1e)) {
        FUN_8018ad6c(param_2,param_4,1);
      }
      else {
        FUN_8018ad6c(param_2,param_4,0);
      }
      break;
    case 0x16:
      if (((uVar3 & 0xff) == 0xf) || ((uVar3 & 0xff) == 0x10)) {
        FUN_8018ad6c(param_2,param_4,1);
      }
      else {
        FUN_8018ad6c(param_2,param_4,0);
      }
    }
  }
  else {
    FUN_8018ad6c(param_2,param_4,0);
  }
  return;
}



// ===== 8018ad6c FUN_8018ad6c =====

void FUN_8018ad6c(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1 + param_2 * 4;
  (**(code **)(**(int **)(iVar4 + 0x3fc) + 0x4c))(*(int **)(iVar4 + 0x3fc),param_3);
  if (param_2 == 7) {
    iVar3 = *(int *)(iVar4 + 0x3fc);
    uVar1 = *(uint *)(iVar3 + 0x80);
    uVar2 = uVar1 | 0x20000000;
    *(uint *)(iVar3 + 0x80) = uVar2;
    if ((int)(uVar2 << 2 | uVar1 >> 0x1e) < 0) {
      *(uint *)(iVar3 + 0x80) = *(uint *)(iVar3 + 0x80) | 0x8000000;
    }
    FUN_800841d4(*(int **)(iVar4 + 0x3fc),0,0);
  }
  return;
}



// ===== 8018ae08 FUN_8018ae08 =====

int FUN_8018ae08(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x28;
  iVar2 = 10;
  while ((-1 < *(int *)(*(int *)(iVar3 + 0x3fc) + 0x80) ||
         (iVar1 = FUN_8020b948(*(int *)(iVar3 + 0x3fc)), iVar1 == 0))) {
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 4;
    if (0x16 < iVar2) {
      return -1;
    }
  }
  return iVar2 + -10;
}



// ===== 8018ae74 FUN_8018ae74 =====

undefined4 FUN_8018ae74(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + param_2 * 4 + 0x3fc);
  uVar1 = *(uint *)(iVar2 + 0x80);
  if ((int)uVar1 < 0) {
    *(uint *)(iVar2 + 0x80) = uVar1 | 0x40000000;
    return 1;
  }
  return 0;
}



// ===== 8018aea4 FUN_8018aea4 =====

undefined * FUN_8018aea4(void)

{
  return &DAT_8036f7d0;
}



// ===== 8018aeb0 FUN_8018aeb0 =====

int * FUN_8018aeb0(int *param_1)

{
  float fVar1;
  
  FUN_80198764(param_1);
  fVar1 = FLOAT_80575288;
  *param_1 = (int)&DAT_8036fb70;
  param_1[0x1d] = (int)fVar1;
  return param_1;
}



// ===== 8018aef4 FUN_8018aef4 =====

int FUN_8018aef4(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_801987b8(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_80083e38();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 8018afa8 FUN_8018afa8 =====

void FUN_8018afa8(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  bVar1 = false;
  if ((DAT_80571170 != 0) && ((DAT_8057118c & 0x8000) != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    iVar2 = (*(uint *)(param_1 + 0x80) & 0x30000000) << 2;
    if ((iVar2 < 0) && (iVar2 < 0)) {
      *(uint *)(param_1 + 0x80) = *(uint *)(param_1 + 0x80) | 0x8000000;
    }
  }
  else {
    *(uint *)(param_1 + 0x80) = *(uint *)(param_1 + 0x80) & 0xf7ffffff;
  }
  FUN_8019893c(param_1);
  switch(*(undefined4 *)(param_1 + 0xb4)) {
  case 2:
    FUN_8018b26c(param_1);
    break;
  case 6:
    uVar3 = (uint)DAT_80492821;
    uVar5 = (uint)DAT_80492824;
    uVar4 = (uint)DAT_80492825;
    if ((uVar5 < (byte)(&DAT_8034fd7a)[uVar3 * 5]) &&
       ((int)((byte)(&DAT_8034fd7a)[uVar3 * 5] - 1) <= (int)uVar5)) {
      if (uVar4 < 0x1e) {
        *(float *)(param_1 + 0xac) = FLOAT_80575288;
      }
      else {
        *(float *)(param_1 + 0xac) =
             (float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_80575298) / FLOAT_80575290;
      }
    }
    else if ((uVar5 < (byte)(&DAT_8034fd7b)[uVar3 * 5]) &&
            ((int)((byte)(&DAT_8034fd7b)[uVar3 * 5] - 1) <= (int)uVar5)) {
      if (uVar4 < 0x1e) {
        *(float *)(param_1 + 0xac) = FLOAT_8057528c;
      }
      else {
        *(float *)(param_1 + 0xac) =
             FLOAT_8057528c -
             (float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_80575298) / FLOAT_80575290;
      }
    }
    else if ((uVar5 < (byte)(&DAT_8034fd7a)[uVar3 * 5]) ||
            ((int)((byte)(&DAT_8034fd7a)[uVar3 * 5] - 1) <= (int)uVar5)) {
      *(float *)(param_1 + 0xac) = FLOAT_80575288;
    }
    else {
      *(float *)(param_1 + 0xac) = FLOAT_8057528c;
    }
    break;
  case 8:
    uVar3 = (uint)DAT_80492825;
    if ((DAT_80492824 < 6) && (4 < DAT_80492824)) {
      if (uVar3 < 0x1e) {
        *(float *)(param_1 + 0xac) = FLOAT_80575288;
      }
      else {
        *(float *)(param_1 + 0xac) =
             (float)((double)CONCAT44(0x43300000,uVar3) - DOUBLE_80575298) / FLOAT_80575290;
      }
    }
    else if ((DAT_80492824 < 0xb) && (9 < DAT_80492824)) {
      if (uVar3 < 0x1e) {
        *(float *)(param_1 + 0xac) = FLOAT_8057528c;
      }
      else {
        *(float *)(param_1 + 0xac) =
             FLOAT_8057528c -
             (float)((double)CONCAT44(0x43300000,uVar3) - DOUBLE_80575298) / FLOAT_80575290;
      }
    }
    else if ((DAT_80492824 < 6) || (10 < DAT_80492824)) {
      *(float *)(param_1 + 0xac) = FLOAT_80575288;
    }
    else {
      *(float *)(param_1 + 0xac) = FLOAT_8057528c;
    }
    break;
  case 9:
    *(float *)(param_1 + 0xac) = FLOAT_8057528c;
  }
  return;
}



// ===== 8018b26c FUN_8018b26c =====

/* WARNING: Removing unreachable block (ram,0x8018b2a0) */

void FUN_8018b26c(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_80081034();
  uVar1 = uVar1 & 0xff;
  if (uVar1 != 2) {
    if (1 < uVar1) {
      if (uVar1 < 4) {
        FUN_8018b3dc(param_1);
        return;
      }
      return;
    }
    if (uVar1 != 0) {
      FUN_8018b360(param_1);
      return;
    }
  }
  FUN_8018b2e4(param_1);
  return;
}



// ===== 8018b2e4 FUN_8018b2e4 =====

void FUN_8018b2e4(int param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(*(int *)(param_1 + 0x70) + 0x54);
  if (fVar1 < FLOAT_805752a0) {
    *(float *)(param_1 + 0xac) = FLOAT_80575288;
    return;
  }
  if (fVar1 <= FLOAT_805752a4) {
    *(float *)(param_1 + 0xac) = (FLOAT_80575290 - (FLOAT_805752a4 - fVar1)) / FLOAT_80575290;
    return;
  }
  if (fVar1 < FLOAT_805752a8) {
    *(float *)(param_1 + 0xac) = FLOAT_8057528c;
    return;
  }
  *(float *)(param_1 + 0xac) = FLOAT_8057528c + (FLOAT_805752a8 - fVar1) / FLOAT_80575290;
  return;
}



// ===== 8018b360 FUN_8018b360 =====

void FUN_8018b360(int param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(*(int *)(param_1 + 0x70) + 0x54);
  if (fVar1 < FLOAT_805752ac) {
    *(float *)(param_1 + 0xac) = FLOAT_80575288;
    return;
  }
  if (fVar1 <= FLOAT_805752b0) {
    *(float *)(param_1 + 0xac) = (FLOAT_80575290 - (FLOAT_805752b0 - fVar1)) / FLOAT_80575290;
    return;
  }
  if (fVar1 < FLOAT_805752a8) {
    *(float *)(param_1 + 0xac) = FLOAT_8057528c;
    return;
  }
  *(float *)(param_1 + 0xac) = FLOAT_8057528c + (FLOAT_805752a8 - fVar1) / FLOAT_80575290;
  return;
}



// ===== 8018b3dc FUN_8018b3dc =====

void FUN_8018b3dc(int param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(*(int *)(param_1 + 0x70) + 0x54);
  if (fVar1 < FLOAT_805752b4) {
    *(float *)(param_1 + 0xac) = FLOAT_80575288;
    return;
  }
  if (fVar1 <= FLOAT_805752b8) {
    *(float *)(param_1 + 0xac) = (FLOAT_80575290 - (FLOAT_805752b8 - fVar1)) / FLOAT_80575290;
    return;
  }
  if (fVar1 < FLOAT_805752a8) {
    *(float *)(param_1 + 0xac) = FLOAT_8057528c;
    return;
  }
  *(float *)(param_1 + 0xac) = FLOAT_8057528c + (FLOAT_805752a8 - fVar1) / FLOAT_80575290;
  return;
}



// ===== 8018b458 FUN_8018b458 =====

void FUN_8018b458(int *param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if ((DAT_80571170 != 0) && ((DAT_8057118c & 0x8000) != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    FUN_80070be4((int)param_1);
    FUN_800315c0((float *)param_1[0x1c],(float *)(param_1 + 0x10));
    if ((int)(param_1[0x20] << 1 | (uint)param_1[0x20] >> 0x1f) < 0) {
      (**(code **)(*param_1 + 0x60))(param_1);
      FUN_80040728((double)(float)param_1[0x1d],param_1[0x1c]);
    }
  }
  return;
}



// ===== 8018b560 FUN_8018b560 =====

undefined4 * FUN_8018b560(undefined4 *param_1)

{
  FUN_80150144(param_1);
  *param_1 = &DAT_8036fbd8;
  return param_1;
}



// ===== 8018b5b0 FUN_8018b5b0 =====

undefined4 * FUN_8018b5b0(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (FUN_800af8a0(param_1,0), 0 < param_2)) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,(int)param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),(int)param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,(int)param_1);
    }
  }
  return param_1;
}



// ===== 8018b660 FUN_8018b660 =====

undefined4 * FUN_8018b660(undefined4 *param_1)

{
  float fVar1;
  
  FUN_8006f1b4(param_1);
  fVar1 = FLOAT_805752c0;
  param_1[0x3b] = FLOAT_805752c0;
  param_1[0x3a] = fVar1;
  param_1[0x39] = fVar1;
  param_1[0x3e] = fVar1;
  param_1[0x3d] = fVar1;
  param_1[0x3c] = fVar1;
  param_1[0x41] = fVar1;
  param_1[0x40] = fVar1;
  param_1[0x3f] = fVar1;
  *param_1 = &DAT_8036fdd0;
  FUN_800cdb68(param_1 + 0x45);
  return param_1;
}



// ===== 8018b6cc FUN_8018b6cc =====

int FUN_8018b6cc(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    FUN_800cdbc0(param_1 + 0x114,-1);
    if (param_1 != 0) {
      FUN_8006f3ec(param_1,0);
    }
    if ((0 < param_2) && (param_1 != 0)) {
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,param_1);
      }
    }
  }
  return param_1;
}



// ===== 8018b79c FUN_8018b79c =====

bool FUN_8018b79c(double param_1,double param_2,double param_3,int param_4,int *param_5,
                 undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,uint param_9,
                 undefined4 param_10)

{
  bool bVar1;
  
  bVar1 = *(int *)(param_4 + 0x48) == 0;
  if (bVar1) {
    FUN_80094a50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,
                 param_9 | 0x100000,param_10);
  }
  return bVar1;
}



// ===== 8018b7e0 FUN_8018b7e0 =====

void FUN_8018b7e0(int param_1,int param_2)

{
  bool bVar1;
  
  bVar1 = false;
  if ((*(int *)(param_1 + 0x204) != 0) || (*(int *)(param_1 + 0x15c) != 0)) {
    bVar1 = true;
  }
  if (!bVar1) {
    FUN_800cdc78((double)FLOAT_805752c4,(double)FLOAT_805752c8,(double)FLOAT_805752cc,
                 (double)*(float *)(param_1 + 0x24),param_1 + 0x114,(undefined4 *)(param_2 + 8),
                 *(uint *)(param_1 + 0x30) & 0xffefffff,0,*(int **)(param_1 + 0x2c));
    FUN_800d783c(0x1d,(undefined4 *)(param_2 + 8),&DAT_804b15c0,(float *)&DAT_804890c8);
  }
  FUN_80094c8c(param_1,param_2);
  return;
}



// ===== 8018b894 FUN_8018b894 =====

void FUN_8018b894(int param_1,undefined4 *param_2)

{
  bool bVar1;
  
  bVar1 = false;
  if ((*(int *)(param_1 + 0x204) != 0) || (*(int *)(param_1 + 0x15c) != 0)) {
    bVar1 = true;
  }
  if (!bVar1) {
    FUN_800cdc78((double)FLOAT_805752c4,(double)FLOAT_805752c8,(double)FLOAT_805752cc,
                 (double)*(float *)(param_1 + 0x24),param_1 + 0x114,param_2,
                 *(uint *)(param_1 + 0x30) & 0xffefffff,0,*(int **)(param_1 + 0x2c));
    FUN_800d783c(0x1d,param_2,&DAT_804b15c0,(float *)&DAT_804890c8);
  }
  FUN_80094c38(param_1,param_2);
  return;
}



// ===== 8018b948 FUN_8018b948 =====

void FUN_8018b948(int param_1,undefined4 *param_2)

{
  bool bVar1;
  
  bVar1 = false;
  if ((*(int *)(param_1 + 0x204) != 0) || (*(int *)(param_1 + 0x15c) != 0)) {
    bVar1 = true;
  }
  if (!bVar1) {
    FUN_800cdc78((double)FLOAT_805752c4,(double)FLOAT_805752c8,(double)FLOAT_805752cc,
                 (double)*(float *)(param_1 + 0x24),param_1 + 0x114,param_2,
                 *(uint *)(param_1 + 0x30) & 0xffefffff,0,*(int **)(param_1 + 0x2c));
    FUN_800d783c(0x1d,param_2,&DAT_804b15c0,(float *)&DAT_804890c8);
  }
  thunk_FUN_8006ff00(param_1);
  return;
}



// ===== 8018b9fc FUN_8018b9fc =====

undefined4 * FUN_8018b9fc(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  FUN_801a0d1c(param_1);
  fVar3 = FLOAT_805752dc;
  fVar2 = FLOAT_805752d8;
  fVar1 = FLOAT_805752e4 * FLOAT_805752e0;
  *param_1 = &DAT_8036fef0;
  param_1[0x14] = fVar2;
  param_1[0x16] = fVar3;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x15] = fVar1 / fVar3;
  return param_1;
}



// ===== 8018ba68 FUN_8018ba68 =====

int FUN_8018ba68(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (0 < param_2)) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 8018bb04 FUN_8018bb04 =====

void FUN_8018bb04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar6;
  int local_18;
  undefined4 local_14;
  undefined *local_10;
  
  param_9[0xc] = 1;
  DAT_8057118c = DAT_8057118c & 0xffffffdf;
  puVar1 = (undefined4 *)FUN_80097da4();
  uVar2 = FUN_800a3168(*puVar1,0x36);
  param_9[0xd] = uVar2;
  puVar1 = (undefined4 *)FUN_80097da4();
  FUN_800a31c0(*puVar1,0x36,0);
  uVar2 = countLeadingZeros(DAT_80571100 + -1);
  param_9[0xb] = uVar2 >> 5;
  (**(code **)(*param_9 + 0x1c))(param_9);
  iVar4 = DAT_8033caa4;
  puVar5 = &DAT_8033caa0;
  param_9[0x11] = DAT_8033caa0;
  param_9[0x12] = iVar4;
  param_9[0x13] = DAT_8033caa8;
  param_9[0x19] = 0x2e8;
  *(undefined1 *)(param_9 + 0x1a) = 1;
  puVar1 = &DAT_8036fe00;
  local_18 = DAT_8036fe00;
  local_14 = DAT_8036fe04;
  local_10 = PTR_FUN_8036fe08;
  uVar3 = DAT_8036fe04;
  iVar4 = DAT_8036fe00;
  uVar6 = FUN_8018d124((int)param_9,&local_18);
  FUN_800a6d5c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x30,uVar3,iVar4,
               puVar1,puVar5,in_r9,in_r10);
  FUN_800b8708(-0x7fb79258);
  *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) | 0x400000;
  *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) | 0x40000000;
  param_9[0x22] = 0xb4;
  param_9[0x23] = 3;
  param_9[0x24] = 0x1e;
  param_9[0x1f] = DAT_8057118c & 0x400;
  DAT_8057118c = DAT_8057118c & 0xfffffbff;
  return;
}



// ===== 8018bc54 FUN_8018bc54 =====

undefined4 FUN_8018bc54(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  DAT_8057118c = DAT_8057118c & 0xffffffdf;
  iVar1 = FUN_80255850((int *)(param_1 + 0x38));
  if (iVar1 != 0) {
    uVar2 = FUN_802558bc(param_1);
  }
  return uVar2;
}



// ===== 8018bcbc FUN_8018bcbc =====

void FUN_8018bcbc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  (**(code **)(*param_9 + 0x20))();
  uVar1 = DAT_8057118c & 0xffffffdf;
  if (param_9[0xc] != 0) {
    uVar1 = DAT_8057118c | 0x20;
  }
  DAT_8057118c = uVar1;
  puVar2 = (undefined4 *)FUN_80097da4();
  uVar1 = param_9[0xd];
  uVar3 = FUN_800a31c0(*puVar2,0x36,uVar1);
  FUN_800a6d5c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x32,uVar1,param_12,
               param_13,param_14,param_15,param_16);
  FUN_800b872c(-0x7fb79258);
  *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) & 0xffbfffff;
  *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) & 0xbfffffff;
  uVar1 = DAT_8057118c & 0xfffffbff;
  if (param_9[0x1f] != 0) {
    uVar1 = DAT_8057118c | 0x400;
  }
  DAT_8057118c = uVar1;
  return;
}



// ===== 8018bd7c FUN_8018bd7c =====

undefined4 FUN_8018bd7c(int *param_1)

{
  (**(code **)(*param_1 + 0x3c))(param_1,1);
  return 1;
}



// ===== 8018bdb8 FUN_8018bdb8 =====

undefined4 FUN_8018bdb8(int *param_1)

{
  int iVar1;
  
  if (DAT_804bb79c == 0) {
    (**(code **)(*param_1 + 0x3c))(param_1,0);
    param_1[0xe] = param_1[0x11];
    param_1[0xf] = param_1[0x12];
    param_1[0x10] = param_1[0x13];
    iVar1 = DAT_8033caa4;
    param_1[0x11] = DAT_8033caa0;
    param_1[0x12] = iVar1;
    param_1[0x13] = DAT_8033caa8;
  }
  return 1;
}



// ===== 8018be40 FUN_8018be40 =====

undefined4 FUN_8018be40(uint *param_1)

{
  undefined4 uVar1;
  int local_18;
  undefined4 local_14;
  undefined *local_10;
  
  FUN_801a0d34(param_1);
  (**(code **)(*DAT_804863d8 + 0x54))((double)FLOAT_805752e8,DAT_804863d8,0xf,1,1);
  FUN_8011f6bc(&DAT_804b9e80,1);
  uVar1 = FUN_8010a680(-0x7fb46260);
  local_18 = DAT_8036fe0c;
  local_14 = DAT_8036fe10;
  local_10 = PTR_FUN_8036fe14;
  FUN_8018d0a8((int)param_1,&local_18,uVar1);
  FUN_8018d8e8((int)param_1);
  return 1;
}



// ===== 8018bef0 FUN_8018bef0 =====

undefined4 FUN_8018bef0(int param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined *local_10;
  
  local_18 = DAT_8036fe18;
  local_14 = DAT_8036fe1c;
  local_10 = PTR_FUN_8036fe20;
  FUN_8018ca94(param_1,1,&local_18);
  return 1;
}



// ===== 8018bf38 FUN_8018bf38 =====

undefined4 FUN_8018bf38(int param_1)

{
  int *piVar1;
  double dVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined *local_20;
  
  FUN_800c4b50(DAT_804863d8);
  dVar2 = FUN_8018cc50();
  FUN_8018ccb0((double)(float)(dVar2 * (double)*(float *)(param_1 + 0x58)),param_1);
  piVar1 = DAT_804863d8;
  if (DAT_804863d8 != (int *)0xfffffab4) {
    *(int *)(param_1 + 100) = DAT_804863d8[0x170];
    *(undefined1 *)(param_1 + 0x68) = *(undefined1 *)(DAT_804863d8 + 0x171);
  }
  FUN_800693a8((int)piVar1,0,0);
  FUN_8006c6c0(piVar1,0x23a,1,1,1);
  FUN_8018d5ec(param_1,1);
  local_28 = DAT_8036fe24;
  local_24 = DAT_8036fe28;
  local_20 = PTR_FUN_8036fe2c;
  FUN_8018ca94(param_1,0,&local_28);
  return 1;
}



// ===== 8018c018 FUN_8018c018 =====

undefined4
FUN_8018c018(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined8 uVar1;
  int local_18;
  undefined4 local_14;
  undefined *local_10;
  
  FUN_80056b64((undefined4 *)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
  FUN_800a7ae0();
  uVar1 = FUN_800a796c(0,1);
  FUN_800a6d5c(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x31,param_11,
               param_12,param_13,param_14,param_15,param_16);
  local_18 = DAT_8036fe30;
  local_14 = DAT_8036fe34;
  local_10 = PTR_FUN_8036fe38;
  FUN_8018d124(param_9,&local_18);
  return 1;
}



// ===== 8018c0a0 FUN_8018c0a0 =====

undefined4 FUN_8018c0a0(int param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined *local_10;
  
  local_18 = DAT_8036fe3c;
  local_14 = DAT_8036fe40;
  local_10 = PTR_FUN_8036fe44;
  FUN_8018ca94(param_1,1,&local_18);
  return 1;
}



// ===== 8018c0e8 FUN_8018c0e8 =====

undefined4 FUN_8018c0e8(int param_1)

{
  int *piVar1;
  float fVar2;
  double dVar3;
  undefined4 local_24;
  undefined4 local_20;
  undefined *local_1c;
  
  local_24 = DAT_8036fe48;
  local_20 = DAT_8036fe4c;
  local_1c = PTR_FUN_8036fe50;
  FUN_8018ca94(param_1,0,&local_24);
  FUN_8008273c(0xfffffffe,0);
  DAT_805710f8 = 1;
  DAT_805706dc = 0;
  uRam805706dd = 0;
  uRam805706de = 0;
  FUN_800c4b50(DAT_804863d8);
  piVar1 = DAT_804863d8;
  (**(code **)(*DAT_804863d8 + 0x24))((double)FLOAT_805752ec,DAT_804863d8);
  dVar3 = (double)(**(code **)(*piVar1 + 0x2c))(piVar1);
  fVar2 = FLOAT_805752d8;
  *(float *)(param_1 + 0x6c) = (float)dVar3;
  *(float *)(param_1 + 0x70) = fVar2;
  *(float *)(param_1 + 0x74) = fVar2;
  *(undefined4 *)(param_1 + 0x78) = 0;
  FUN_80056f08((undefined4 *)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
  return 1;
}



// ===== 8018c1ec FUN_8018c1ec =====

/* WARNING: Removing unreachable block (ram,0x8018c454) */
/* WARNING: Removing unreachable block (ram,0x8018c1fc) */

undefined4 FUN_8018c1ec(int param_1)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  double dVar4;
  undefined8 uVar5;
  double dVar6;
  double dVar7;
  undefined8 in_f4;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  double dVar8;
  
  DAT_804863d8[0x27] = DAT_804863d8[0x27] & 0xbfffffff;
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
  FUN_8018cf24(param_1);
  dVar8 = (double)FLOAT_805752d8;
  iVar2 = FUN_8018cb38();
  if (iVar2 == 3) {
    bVar3 = FUN_8018ce28(param_1);
    if (bVar3) {
      return 1;
    }
  }
  else if (iVar2 == 0) {
    FUN_8018d1e8(param_1,0,1,0);
  }
  *(float *)(param_1 + 0x70) = *(float *)(param_1 + 0x70) * FLOAT_805708a8;
  if (iVar2 == 2) {
    fVar1 = FLOAT_805752f8 * FLOAT_805708ac;
    *(undefined4 *)(param_1 + 0x78) = 1;
    dVar8 = (double)(float)(dVar8 + (double)*(float *)(param_1 + 0x54));
    *(float *)(param_1 + 0x74) = -(fVar1 - *(float *)(param_1 + 0x74));
  }
  else if (iVar2 == 1) {
    fVar1 = FLOAT_805752f8 * FLOAT_805708ac;
    *(undefined4 *)(param_1 + 0x78) = 1;
    dVar8 = (double)(float)(dVar8 - (double)*(float *)(param_1 + 0x54));
    *(float *)(param_1 + 0x74) = fVar1 + *(float *)(param_1 + 0x74);
  }
  fVar1 = *(float *)(param_1 + 0x70);
  if (-FLOAT_805752fc <= fVar1) {
    if (fVar1 <= FLOAT_805752fc) {
      if (ABS(fVar1) <= FLOAT_80575300) {
        *(float *)(param_1 + 0x70) = FLOAT_805752d8;
      }
    }
    else {
      *(float *)(param_1 + 0x70) = FLOAT_805752fc;
    }
  }
  else {
    *(float *)(param_1 + 0x70) = -FLOAT_805752fc;
  }
  dVar7 = (double)*(float *)(param_1 + 0x74);
  if (dVar7 <= (double)FLOAT_805752ec) {
    if (dVar7 <= (double)FLOAT_805752f4) {
      dVar7 = (double)(float)((double)FLOAT_805752f0 + dVar7);
    }
  }
  else {
    dVar7 = (double)(float)(dVar7 - (double)FLOAT_805752f0);
  }
  dVar6 = (double)FLOAT_805752ec;
  *(float *)(param_1 + 0x74) = (float)dVar7;
  dVar4 = (double)(*(float *)(param_1 + 0x6c) + (float)dVar7);
  if (dVar4 <= dVar6) {
    if (dVar4 <= (double)FLOAT_805752f4) {
      dVar4 = (double)(float)((double)FLOAT_805752f0 + dVar4);
    }
  }
  else {
    dVar4 = (double)(float)(dVar4 - (double)FLOAT_805752f0);
  }
  (**(code **)(*DAT_804863d8 + 0x24))(dVar4);
  if (iVar2 != 0) {
    FUN_8018d1e8(param_1,0,1,1);
  }
  uVar5 = FUN_8018ccb0(dVar8,param_1);
  if (*(int *)(param_1 + 0x60) == -1) {
    FUN_8018d1e8(param_1,2,0,0);
    iVar2 = FUN_8018ceb4(param_1);
    FUN_8018d734(param_1,iVar2);
    FUN_8018d1c8(param_1);
  }
  else if (*(int *)(param_1 + 0x5c) ==
           (*(int *)(param_1 + 0x5c) / *(int *)(param_1 + 0x90)) * *(int *)(param_1 + 0x90)) {
    FUN_8018ccec(uVar5,dVar6,dVar7,in_f4,in_f5,in_f6,in_f7,in_f8,param_1);
  }
  FUN_8018cfac(param_1);
  return 1;
}



// ===== 8018c474 FUN_8018c474 =====

undefined4 FUN_8018c474(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x84) + -1;
  *(int *)(param_1 + 0x84) = iVar1;
  if (iVar1 == 0) {
    iVar1 = FUN_8018ceb4(param_1);
    if (iVar1 == 0) {
      FUN_8018d5ec(param_1,3);
      FUN_8010a74c(-0x7fb46260,0x10b2);
    }
    else if (iVar1 == 1) {
      FUN_8018d5ec(param_1,2);
      FUN_8010a74c(-0x7fb46260,0x10b2);
    }
    else {
      FUN_8010a74c(-0x7fb46260,0x10b3);
    }
  }
  else if (iVar1 == -0xf) {
    FUN_8018d1e8(param_1,2,0,0);
    FUN_8018d1c8(param_1);
  }
  return 1;
}



// ===== 8018c538 FUN_8018c538 =====

undefined4 FUN_8018c538(int param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined *local_10;
  
  FUN_8008273c(0xf7,1);
  DAT_805710f8 = 0;
  local_18 = DAT_8036fe54;
  local_14 = DAT_8036fe58;
  local_10 = PTR_FUN_8036fe5c;
  FUN_8018ca94(param_1,0,&local_18);
  return 1;
}



// ===== 8018c5a4 FUN_8018c5a4 =====

undefined4
FUN_8018c5a4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  int local_28;
  undefined4 local_24;
  undefined *local_20;
  
  iVar1 = FUN_8018ceb4(param_9);
  if (*(int *)(param_9 + 0x60) == -1) {
    iVar1 = 2;
  }
  iVar4 = *(int *)(param_9 + 0x10);
  iVar2 = FUN_8018d8cc(param_9,iVar4);
  if (iVar2 == 0) {
    iVar4 = 0;
  }
  FUN_800a7ae0();
  FUN_800a796c(2,1);
  iVar2 = iVar1;
  uVar3 = FUN_8018d58c(param_9,iVar4,iVar1);
  FUN_800a796c(uVar3,2);
  uVar5 = FUN_800a796c(iVar1,8);
  FUN_800a6d5c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x31,iVar2,param_12,
               param_13,param_14,param_15,param_16);
  FUN_8018d1e8(param_9,2,0,0);
  local_28 = DAT_8036fe60;
  local_24 = DAT_8036fe64;
  local_20 = PTR_FUN_8036fe68;
  FUN_8018d124(param_9,&local_28);
  return 1;
}



// ===== 8018c690 FUN_8018c690 =====

undefined4 FUN_8018c690(int param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined *local_10;
  
  local_18 = DAT_8036fe6c;
  local_14 = DAT_8036fe70;
  local_10 = PTR_FUN_8036fe74;
  FUN_8018ca94(param_1,1,&local_18);
  return 1;
}



// ===== 8018c6d8 FUN_8018c6d8 =====

undefined4 FUN_8018c6d8(int param_1)

{
  int *piVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined *local_10;
  
  FUN_800c4b50(DAT_804863d8);
  piVar1 = DAT_804863d8;
  FUN_800693a8((int)DAT_804863d8,0,0);
  if (*(int *)(param_1 + 100) != 0x2e8) {
    FUN_8006c6c0(piVar1,*(int *)(param_1 + 100),(uint)*(byte *)(param_1 + 0x68),1,1);
    *(undefined4 *)(param_1 + 100) = 0x2e8;
    *(undefined1 *)(param_1 + 0x68) = 1;
  }
  FUN_8018d5ec(param_1,0);
  local_18 = DAT_8036fe78;
  local_14 = DAT_8036fe7c;
  local_10 = PTR_FUN_8036fe80;
  FUN_8018ca94(param_1,0,&local_18);
  return 1;
}



// ===== 8018c794 FUN_8018c794 =====

undefined4
FUN_8018c794(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  undefined8 uVar2;
  int local_18;
  undefined4 local_14;
  undefined *local_10;
  
  uVar1 = FUN_8018ceb4(param_9);
  if (*(int *)(param_9 + 0x60) == -1) {
    uVar1 = 2;
  }
  FUN_8018d8cc(param_9,*(int *)(param_9 + 0x10));
  FUN_800a7ae0();
  FUN_800a796c(3,1);
  uVar2 = FUN_800a796c(uVar1,8);
  FUN_800a6d5c(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x31,param_11,
               param_12,param_13,param_14,param_15,param_16);
  local_18 = DAT_8036fe84;
  local_14 = DAT_8036fe88;
  local_10 = PTR_FUN_8036fe8c;
  FUN_8018d124(param_9,&local_18);
  return 1;
}



// ===== 8018c83c FUN_8018c83c =====

undefined4 FUN_8018c83c(int *param_1)

{
  int local_18;
  undefined4 local_14;
  undefined *local_10;
  
  (**(code **)(*param_1 + 0x3c))(param_1,1);
  FUN_8011f6bc(&DAT_804b9e80,0);
  FUN_8010a6d8(-0x7fb46260);
  local_18 = DAT_8036fe90;
  local_14 = DAT_8036fe94;
  local_10 = PTR_FUN_8036fe98;
  FUN_8018d0a8((int)param_1,&local_18,0x68);
  return 1;
}



// ===== 8018c8cc FUN_8018c8cc =====

undefined4 FUN_8018c8cc(int *param_1)

{
  (**(code **)(*param_1 + 0x40))(param_1,1);
  return 0;
}



// ===== 8018c900 FUN_8018c900 =====

undefined4 FUN_8018c900(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)FUN_80097da4();
  uVar3 = FUN_800a3168(*puVar2,0x9f);
  if (uVar3 != 0) {
    puVar2 = (undefined4 *)FUN_80097da4();
    FUN_800a31c0(*puVar2,0x9f,0);
    iVar4 = FUN_80255850(param_1 + 0x11);
    iVar1 = DAT_8036fea0;
    if (iVar4 == 0) {
      param_1[0xe] = DAT_8036fe9c;
      param_1[0xf] = iVar1;
      param_1[0x10] = (int)PTR_FUN_8036fea4;
    }
    else {
      param_1[0xe] = param_1[0x11];
      param_1[0xf] = param_1[0x12];
      param_1[0x10] = param_1[0x13];
      iVar1 = DAT_8033caa4;
      param_1[0x11] = DAT_8033caa0;
      param_1[0x12] = iVar1;
      param_1[0x13] = DAT_8033caa8;
    }
    *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) | 0x40000000;
    (**(code **)(*param_1 + 0x40))(param_1,0);
  }
  return 1;
}



// ===== 8018c9e8 FUN_8018c9e8 =====

undefined4 FUN_8018c9e8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (DAT_805706d0 == 7) {
    iVar2 = FUN_80255850((int *)(param_1 + 0x44));
    uVar1 = DAT_8036feac;
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x38) = DAT_8036fea8;
      *(undefined4 *)(param_1 + 0x3c) = uVar1;
      *(undefined **)(param_1 + 0x40) = PTR_FUN_8036feb0;
    }
    else {
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x44);
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x48);
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x4c);
      uVar1 = DAT_8033caa4;
      *(undefined4 *)(param_1 + 0x44) = DAT_8033caa0;
      *(undefined4 *)(param_1 + 0x48) = uVar1;
      *(undefined4 *)(param_1 + 0x4c) = DAT_8033caa8;
      FUN_802558bc(param_1);
    }
  }
  return 1;
}



// ===== 8018ca94 FUN_8018ca94 =====

void FUN_8018ca94(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_2 == 0) {
    FUN_800523b0((double)FLOAT_80575304,0,6);
  }
  else {
    FUN_800523b0((double)FLOAT_80575304,1,6);
  }
  uVar1 = DAT_8036feb8;
  DAT_805710d8 = 0;
  uVar4 = *param_3;
  uVar3 = param_3[1];
  *(undefined4 *)(param_1 + 0x38) = DAT_8036feb4;
  uVar2 = param_3[2];
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  *(undefined **)(param_1 + 0x40) = PTR_FUN_8036febc;
  *(undefined4 *)(param_1 + 0x44) = uVar4;
  *(undefined4 *)(param_1 + 0x48) = uVar3;
  *(undefined4 *)(param_1 + 0x4c) = uVar2;
  return;
}



// ===== 8018cb38 FUN_8018cb38 =====

undefined4 FUN_8018cb38(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (*(float *)(DAT_805711cc + 0x58) <= FLOAT_80575308) {
    if (*(float *)(DAT_805711cc + 0x58) < FLOAT_8057530c) {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 2;
  }
  uVar1 = FUN_800a8624(0xffffffff);
  if (uVar1 == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354140;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354174;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541a8;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) {
      return uVar2;
    }
  }
  return 3;
}



// ===== 8018cc50 FUN_8018cc50 =====

double FUN_8018cc50(void)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar1 = FUN_80040a00();
  dVar3 = (double)FLOAT_80575310;
  dVar1 = (double)(float)(dVar1 - dVar3);
  if ((double)FLOAT_805752d8 <= dVar1) {
    dVar2 = (double)(float)(dVar3 + dVar1);
    if ((double)FLOAT_80575314 < (double)(float)(dVar3 + dVar1)) {
      dVar2 = (double)FLOAT_80575314;
    }
  }
  else {
    dVar2 = (double)(float)(dVar1 - dVar3);
    if ((double)(float)(dVar1 - dVar3) < (double)FLOAT_805752e8) {
      dVar2 = (double)FLOAT_805752e8;
    }
  }
  return dVar2;
}



// ===== 8018ccb0 FUN_8018ccb0 =====

void FUN_8018ccb0(double param_1,int param_2)

{
  float fVar1;
  float fVar2;
  
  fVar2 = *(float *)(param_2 + 0x58);
  fVar1 = (float)((double)*(float *)(param_2 + 0x50) + param_1);
  *(float *)(param_2 + 0x50) = fVar1;
  if (fVar1 <= -fVar2) {
    *(float *)(param_2 + 0x50) = -fVar2;
    return;
  }
  if (fVar1 < fVar2) {
    return;
  }
  *(float *)(param_2 + 0x50) = fVar2;
  return;
}



// ===== 8018ccec FUN_8018ccec =====

void FUN_8018ccec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  iVar4 = 0;
  iVar6 = 0;
  iVar2 = *(int *)(param_9 + 0x8c);
  if (*(int *)(param_9 + 0x60) == iVar2) {
    iVar4 = iVar2;
    iVar6 = iVar2;
  }
  else {
    iVar2 = *(int *)(param_9 + 0xbc);
    if (iVar2 < 10) {
      iVar4 = *(int *)(param_9 + iVar2 * 4 + 0x94);
      *(int *)(param_9 + 0xbc) = iVar2 + 1;
      iVar6 = iVar4 + -1;
    }
  }
  iVar5 = *(int *)(param_9 + iVar4 * 4 + 4);
  iVar2 = FUN_8018d8cc(param_9,iVar5);
  if (iVar2 != 0) {
    iVar2 = FUN_8018d008(param_9);
    if (iVar6 == 1) {
      iVar2 = FUN_8018d054(param_9,iVar2);
    }
    FUN_800a7ae0();
    FUN_800a796c(1,1);
    iVar3 = iVar2;
    uVar1 = FUN_8018d4f0(param_9,iVar5,iVar2);
    FUN_800a796c(uVar1,2);
    FUN_800a796c(iVar6,5);
    uVar7 = FUN_800a796c(iVar2,6);
    FUN_800a6d5c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x31,iVar3,iVar4,
                 in_r7,in_r8,in_r9,in_r10);
    local_28 = *(int *)(param_9 + 0x38);
    local_24 = *(undefined4 *)(param_9 + 0x3c);
    local_20 = *(undefined4 *)(param_9 + 0x40);
    FUN_8018d124(param_9,&local_28);
  }
  return;
}



// ===== 8018ce28 FUN_8018ce28 =====

bool FUN_8018ce28(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = FUN_8018d1b0(param_1);
  if (uVar2 != 0) {
    iVar3 = FUN_8018ceb4(param_1);
    FUN_8018d734(param_1,iVar3);
    FUN_8018d1e8(param_1,1,1,0);
    *(undefined4 *)(param_1 + 0x84) = 0x11;
    uVar1 = DAT_8036fec4;
    *(undefined4 *)(param_1 + 0x38) = DAT_8036fec0;
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *(undefined **)(param_1 + 0x40) = PTR_FUN_8036fec8;
  }
  return uVar2 != 0;
}



// ===== 8018ceb4 FUN_8018ceb4 =====

undefined4 FUN_8018ceb4(int param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0x58) * FLOAT_80575310;
  if ((-fVar1 <= *(float *)(param_1 + 0x50)) && (*(float *)(param_1 + 0x50) <= fVar1)) {
    return 0;
  }
  fVar1 = *(float *)(param_1 + 0x58) * FLOAT_80575318;
  if ((-fVar1 <= *(float *)(param_1 + 0x50)) && (*(float *)(param_1 + 0x50) <= fVar1)) {
    return 1;
  }
  return 2;
}



// ===== 8018cf24 FUN_8018cf24 =====

void FUN_8018cf24(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  
  iVar4 = 0;
  iVar2 = 0;
  iVar1 = *(int *)(param_1 + 0x8c) + 1;
  iVar3 = *(int *)(param_1 + 0x88) / *(int *)(param_1 + 0x8c);
  if (0 < iVar1) {
    do {
      if (*(int *)(param_1 + 0x5c) < iVar2 + iVar3) break;
      iVar2 = iVar2 + iVar3;
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (*(int *)(param_1 + 0x60) != iVar4) {
    dVar5 = FUN_8018cc50();
    FUN_8018ccb0((double)(float)(dVar5 * (double)*(float *)(param_1 + 0x58)),param_1);
  }
  return;
}



// ===== 8018cfac FUN_8018cfac =====

void FUN_8018cfac(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar2 = 0;
  iVar1 = *(int *)(param_1 + 0x8c) + 1;
  iVar3 = *(int *)(param_1 + 0x88) / *(int *)(param_1 + 0x8c);
  if (0 < iVar1) {
    do {
      if (*(int *)(param_1 + 0x5c) < iVar2 + iVar3) break;
      iVar2 = iVar2 + iVar3;
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *(int *)(param_1 + 0x60) = iVar4;
  if (iVar4 == *(int *)(param_1 + 0x8c) + 1) {
    *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
    return;
  }
  return;
}



// ===== 8018d008 FUN_8018d008 =====

undefined4 FUN_8018d008(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)(param_1 + 0x50);
  fVar2 = FLOAT_80575310 * *(float *)(param_1 + 0x58);
  fVar3 = -fVar2;
  if (fVar1 < fVar3) {
    return 1;
  }
  if ((fVar3 <= fVar1) && (fVar1 <= fVar2)) {
    return 0;
  }
  return 2;
}



// ===== 8018d054 FUN_8018d054 =====

int FUN_8018d054(undefined4 param_1,int param_2)

{
  int iVar1;
  
  FUN_80040b64();
  iVar1 = (int)(param_2 + 1U) >> 0x1f;
  return (param_2 + 1U & 1 ^ -iVar1) + iVar1;
}



// ===== 8018d0a8 FUN_8018d0a8 =====

void FUN_8018d0a8(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x80) = param_3;
  iVar2 = FUN_80255850(param_2);
  if (iVar2 != 0) {
    iVar2 = param_2[1];
    *(int *)(param_1 + 0x44) = *param_2;
    *(int *)(param_1 + 0x48) = iVar2;
    *(int *)(param_1 + 0x4c) = param_2[2];
  }
  uVar1 = DAT_8036fed0;
  *(undefined4 *)(param_1 + 0x38) = DAT_8036fecc;
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  *(undefined **)(param_1 + 0x40) = PTR_FUN_8036fed4;
  return;
}



// ===== 8018d124 FUN_8018d124 =====

void FUN_8018d124(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)FUN_80097da4();
  FUN_800a31c0(*puVar2,0x9f,0);
  iVar3 = FUN_80255850(param_2);
  if (iVar3 != 0) {
    iVar3 = param_2[1];
    *(int *)(param_1 + 0x44) = *param_2;
    *(int *)(param_1 + 0x48) = iVar3;
    *(int *)(param_1 + 0x4c) = param_2[2];
  }
  uVar1 = DAT_8036fedc;
  *(undefined4 *)(param_1 + 0x38) = DAT_8036fed8;
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  *(undefined **)(param_1 + 0x40) = PTR_FUN_8036fee0;
  return;
}



// ===== 8018d1b0 FUN_8018d1b0 =====

uint FUN_8018d1b0(int param_1)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros(*(int *)(param_1 + 0x8c) - *(int *)(param_1 + 0x60));
  return uVar1 >> 5;
}



// ===== 8018d1c8 FUN_8018d1c8 =====

void FUN_8018d1c8(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_8036fee8;
  *(undefined4 *)(param_1 + 0x38) = DAT_8036fee4;
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  *(undefined **)(param_1 + 0x40) = PTR_FUN_8036feec;
  return;
}



// ===== 8018d1e8 FUN_8018d1e8 =====

/* WARNING: Removing unreachable block (ram,0x8018d4d0) */
/* WARNING: Removing unreachable block (ram,0x8018d4c8) */
/* WARNING: Removing unreachable block (ram,0x8018d200) */
/* WARNING: Removing unreachable block (ram,0x8018d1f8) */

void FUN_8018d1e8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  char cVar7;
  float *pfVar5;
  undefined4 *puVar6;
  int extraout_r4;
  undefined4 uVar8;
  double dVar9;
  double dVar10;
  double in_f30;
  double in_f31;
  double in_ps30_1;
  double in_ps31_1;
  float local_7c;
  undefined4 local_78;
  float local_74;
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  FUN_80255a08();
  uVar8 = 10;
  if (extraout_r4 == 0) {
    iVar4 = FUN_80097da4();
    cVar7 = FUN_800ed39c(*(int *)(iVar4 + 0xc),0,0xe7);
    iVar4 = (int)cVar7;
  }
  else if (extraout_r4 == 1) {
    iVar4 = FUN_80097da4();
    cVar7 = FUN_800ed39c(*(int *)(iVar4 + 0xc),0,0x61);
    iVar4 = (int)cVar7;
    uVar8 = 0;
  }
  else {
    iVar4 = FUN_80097da4();
    cVar7 = FUN_800ed39c(*(int *)(iVar4 + 0xc),0,0xd7);
    iVar4 = (int)cVar7;
  }
  piVar1 = DAT_804863d8;
  if (param_3 == 0) {
    (**(code **)(*DAT_804863d8 + 0x98))(DAT_804863d8);
    (**(code **)(*piVar1 + 0x54))((double)FLOAT_805752e8,piVar1,iVar4,1,0);
  }
  else if ((DAT_804863d8[0x40] != iVar4) || (param_4 != 0)) {
    local_7c = DAT_804890d4;
    local_78 = DAT_804890d8;
    local_74 = DAT_804890dc;
    dVar9 = (double)(**(code **)(*DAT_804863d8 + 0x2c))(DAT_804863d8);
    fVar3 = local_74;
    fVar2 = local_7c;
    dVar10 = FUN_80262704(dVar9);
    dVar10 = (double)(float)dVar10;
    dVar9 = FUN_80262b10(dVar9);
    local_7c = (float)((double)fVar2 * dVar10 +
                      (double)(float)((double)fVar3 * (double)(float)dVar9));
    local_74 = (float)((double)fVar2 * -(double)(float)dVar9 +
                      (double)(float)((double)fVar3 * dVar10));
    FUN_802343c8((double)FLOAT_8057531c,&local_7c,&local_7c);
    pfVar5 = (float *)(**(code **)(*piVar1 + 0x28))(piVar1);
    FUN_80234380(&local_7c,pfVar5,&local_7c);
    local_6c = DAT_8033aa1c;
    local_68 = DAT_8033aa20;
    local_64 = DAT_8033aa24;
    local_60 = DAT_8033aa28;
    local_5c = DAT_8033aa2c;
    local_58 = (float)DAT_8033aa30;
    local_54 = DAT_8033aa34;
    local_50 = (float)DAT_8033aa38;
    local_4c = (float)DAT_8033aa3c;
    local_48 = (float)DAT_8033aa40;
    local_44 = DAT_8033aa44;
    local_40 = DAT_8033aa48;
    local_70 = iVar4;
    puVar6 = (undefined4 *)(**(code **)(*piVar1 + 0x28))(piVar1);
    local_64 = *puVar6;
    iVar4 = (**(code **)(*piVar1 + 0x28))(piVar1);
    local_60 = *(undefined4 *)(iVar4 + 4);
    iVar4 = (**(code **)(*piVar1 + 0x28))(piVar1);
    local_5c = *(undefined4 *)(iVar4 + 8);
    local_58 = local_7c;
    local_54 = local_78;
    local_50 = local_74;
    dVar9 = (double)(**(code **)(*piVar1 + 0x2c))(piVar1);
    local_4c = (float)dVar9;
    dVar9 = (double)(**(code **)(*piVar1 + 0x2c))(piVar1);
    local_48 = (float)dVar9;
    local_40 = uVar8;
    (**(code **)(*piVar1 + 0x9c))(piVar1,&local_70,1);
  }
  FUN_80255a54();
  return;
}



// ===== 8018d4f0 FUN_8018d4f0 =====

undefined4 FUN_8018d4f0(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uStack_cc;
  undefined4 local_c8 [48];
  
  puVar5 = &uStack_cc;
  puVar4 = (undefined4 *)0x8033aa4c;
  iVar6 = 0x18;
  do {
    puVar1 = puVar4 + 1;
    puVar4 = puVar4 + 2;
    uVar2 = *puVar4;
    puVar5[1] = *puVar1;
    puVar5 = puVar5 + 2;
    *puVar5 = uVar2;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  iVar6 = param_3 + param_2 * 4;
  uVar3 = FUN_8018d1b0(param_1);
  if (uVar3 != 0) {
    iVar6 = (param_2 + 1) * 4 + -1;
  }
  if ((iVar6 < 0) || (0x2f < iVar6)) {
    iVar6 = 0;
  }
  return local_c8[iVar6];
}



// ===== 8018d58c FUN_8018d58c =====

undefined4 FUN_8018d58c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uStack_9c;
  undefined4 local_98 [38];
  
  puVar4 = &uStack_9c;
  puVar3 = (undefined4 *)0x8033ab0c;
  iVar5 = 0x12;
  do {
    puVar1 = puVar3 + 1;
    puVar3 = puVar3 + 2;
    uVar2 = *puVar3;
    puVar4[1] = *puVar1;
    puVar4 = puVar4 + 2;
    *puVar4 = uVar2;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar5 = param_3 + param_2 * 3;
  if ((iVar5 < 0) || (0x23 < iVar5)) {
    iVar5 = 0;
  }
  return local_98[iVar5];
}



// ===== 8018d5ec FUN_8018d5ec =====

void FUN_8018d5ec(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = DAT_805706e8;
  puVar4 = DAT_8046adec;
  while (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    piVar2 = (int *)puVar4[2];
    puVar4 = puVar3;
    if (iVar1 == piVar2[0x1f]) {
      if (param_2 == piVar2[0x3d]) {
        piVar2[0x1d] = piVar2[0x1d] | 0x80000000;
        (**(code **)(*piVar2 + 0x88))(piVar2,1);
      }
      else {
        piVar2[0x1d] = piVar2[0x1d] & 0x7fffffff;
        (**(code **)(*piVar2 + 0x88))(piVar2,0);
      }
    }
  }
  return;
}



// ===== 8018d6a4 FUN_8018d6a4 =====

void FUN_8018d6a4(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = DAT_8046adec;
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return;
    }
    puVar3 = (undefined4 *)*puVar2;
    piVar1 = (int *)puVar2[2];
    puVar2 = puVar3;
  } while ((DAT_805706e8 != piVar1[0x1f]) || (param_2 != piVar1[0x3d]));
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x28))();
  *param_3 = *puVar2;
  param_3[1] = puVar2[1];
  param_3[2] = puVar2[2];
  return;
}



// ===== 8018d734 FUN_8018d734 =====

/* WARNING: Removing unreachable block (ram,0x8018d8ac) */
/* WARNING: Removing unreachable block (ram,0x8018d744) */

void FUN_8018d734(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  double dVar3;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  local_24 = FLOAT_805752d8;
  local_28 = FLOAT_805752d8;
  local_2c = FLOAT_805752d8;
  local_30 = FLOAT_805752d8;
  local_34 = FLOAT_805752d8;
  local_38 = FLOAT_805752d8;
  FUN_8018d6a4(param_1,1,&local_2c);
  if (param_2 == 0) {
    local_38 = FLOAT_80575320;
    dVar3 = (double)FLOAT_80575324;
    if (*(float *)(param_1 + 0x74) < FLOAT_805752d8) {
      local_38 = (float)((double)FLOAT_80575320 * (double)FLOAT_805752e8);
      dVar3 = (double)(float)(dVar3 * (double)FLOAT_805752e8);
    }
  }
  else if (param_2 == 1) {
    local_38 = FLOAT_80575328;
    dVar3 = (double)FLOAT_80575324;
    if (*(float *)(param_1 + 0x74) < FLOAT_805752d8) {
      local_38 = (float)((double)FLOAT_80575328 * (double)FLOAT_805752e8);
      dVar3 = (double)(float)(dVar3 * (double)FLOAT_805752e8);
    }
  }
  else {
    local_38 = FLOAT_8057532c;
    local_30 = local_30 - FLOAT_8057532c;
    if (*(float *)(param_1 + 0x74) < FLOAT_805752d8) {
      local_38 = FLOAT_8057532c * FLOAT_805752e8;
    }
    dVar3 = (double)FLOAT_805752ec;
    iVar2 = FUN_8018d008(param_1);
    if (iVar2 == 0) {
      local_38 = FLOAT_805752d8;
    }
    else if (iVar2 == 1) {
      local_38 = local_38 * FLOAT_805752e8;
    }
  }
  FUN_80234380(&local_2c,&local_38,&local_2c);
  piVar1 = DAT_804863d8;
  DAT_804863d8[0x21] = (int)local_2c;
  piVar1[0x22] = (int)local_28;
  piVar1[0x23] = (int)local_24;
  piVar1[1] = (int)local_2c;
  piVar1[2] = (int)local_28;
  piVar1[3] = (int)local_24;
  (**(code **)(*DAT_804863d8 + 0x24))(dVar3);
  return;
}



// ===== 8018d8cc FUN_8018d8cc =====

undefined4 FUN_8018d8cc(undefined4 param_1,int param_2)

{
  if (param_2 < 0) {
    return 0;
  }
  if (param_2 < 0xc) {
    return 1;
  }
  return 0;
}



// ===== 8018d8e8 FUN_8018d8e8 =====

void FUN_8018d8e8(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  
  iVar4 = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x98) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x9c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xac) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xb0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xb4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xb8) = 0xffffffff;
  iVar3 = ((*(int *)(param_1 + 0x88) / *(int *)(param_1 + 0x8c)) / *(int *)(param_1 + 0x90)) *
          *(int *)(param_1 + 0x8c);
  if (0 < iVar3) {
    if (8 < iVar3) {
      bVar1 = false;
      if ((-1 < iVar3) && (iVar3 < 0x7fffffff)) {
        bVar1 = true;
      }
      if ((bVar1) && (uVar13 = iVar3 - 1U >> 3, iVar2 = param_1, 0 < iVar3 + -8)) {
        do {
          iVar11 = iVar4 + 1;
          iVar12 = iVar4 + 2;
          iVar10 = iVar4 + 3;
          iVar9 = iVar4 + 4;
          iVar8 = iVar4 + 5;
          iVar7 = iVar4 + 6;
          iVar6 = iVar4 + 7;
          iVar5 = iVar4 - (iVar4 / *(int *)(param_1 + 0x8c)) * *(int *)(param_1 + 0x8c);
          iVar4 = iVar4 + 8;
          *(int *)(iVar2 + 0x94) = iVar5 + 1;
          *(int *)(iVar2 + 0x98) =
               (iVar11 - (iVar11 / *(int *)(param_1 + 0x8c)) * *(int *)(param_1 + 0x8c)) + 1;
          *(int *)(iVar2 + 0x9c) =
               (iVar12 - (iVar12 / *(int *)(param_1 + 0x8c)) * *(int *)(param_1 + 0x8c)) + 1;
          *(int *)(iVar2 + 0xa0) =
               (iVar10 - (iVar10 / *(int *)(param_1 + 0x8c)) * *(int *)(param_1 + 0x8c)) + 1;
          *(int *)(iVar2 + 0xa4) =
               (iVar9 - (iVar9 / *(int *)(param_1 + 0x8c)) * *(int *)(param_1 + 0x8c)) + 1;
          *(int *)(iVar2 + 0xa8) =
               (iVar8 - (iVar8 / *(int *)(param_1 + 0x8c)) * *(int *)(param_1 + 0x8c)) + 1;
          *(int *)(iVar2 + 0xac) =
               (iVar7 - (iVar7 / *(int *)(param_1 + 0x8c)) * *(int *)(param_1 + 0x8c)) + 1;
          *(int *)(iVar2 + 0xb0) =
               (iVar6 - (iVar6 / *(int *)(param_1 + 0x8c)) * *(int *)(param_1 + 0x8c)) + 1;
          iVar2 = iVar2 + 0x20;
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
      }
    }
    iVar2 = iVar3 - iVar4;
    iVar5 = param_1 + iVar4 * 4;
    if (iVar4 < iVar3) {
      do {
        iVar3 = iVar4 - (iVar4 / *(int *)(param_1 + 0x8c)) * *(int *)(param_1 + 0x8c);
        iVar4 = iVar4 + 1;
        *(int *)(iVar5 + 0x94) = iVar3 + 1;
        iVar5 = iVar5 + 4;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  return;
}



// ===== 8018dad8 FUN_8018dad8 =====

undefined4 * FUN_8018dad8(undefined4 *param_1)

{
  FUN_801a0d1c(param_1);
  *param_1 = &DAT_80370064;
  FUN_80255624((int)(param_1 + 0x32),FUN_80157d94,FUN_80157e18,0x54,4);
  FUN_80255624((int)(param_1 + 0x93),FUN_8018dbd0,FUN_8018db78,0x94,4);
  param_1[0x20] = 0;
  param_1[0x14] = 0;
  param_1[0x24] = 0;
  param_1[0x22] = 0;
  param_1[0x140] = 0;
  param_1[0x91] = 0;
  param_1[0x13f] = 0xffffffff;
  return param_1;
}



// ===== 8018db78 FUN_8018db78 =====

int FUN_8018db78(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_80079f14(param_1,-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8018dbd0 FUN_8018dbd0 =====

undefined4 * FUN_8018dbd0(undefined4 *param_1)

{
  float fVar1;
  
  FUN_80079efc(param_1);
  fVar1 = FLOAT_80575330;
  param_1[0x1f] = FLOAT_80575330;
  param_1[0x1e] = fVar1;
  param_1[0x1d] = fVar1;
  return param_1;
}



// ===== 8018dc10 FUN_8018dc10 =====

bool FUN_8018dc10(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  undefined4 *puVar1;
  uint uVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 in_r10;
  double dVar9;
  double dVar10;
  undefined8 uVar11;
  double dVar12;
  int local_18;
  undefined4 local_14;
  undefined *local_10;
  
  uVar8 = 0;
  dVar9 = (double)FLOAT_80575334;
  dVar12 = (double)FLOAT_80575338;
  param_9[0x20] = 0;
  param_9[0x22] = 0;
  iVar5 = DAT_8033caa4;
  puVar7 = &DAT_8033caa0;
  param_9[0x11] = DAT_8033caa0;
  param_9[0x12] = iVar5;
  param_9[0x13] = DAT_8033caa8;
  param_9[0x1f] = 0;
  dVar10 = (double)FUN_80089fc8(dVar9,dVar12,&DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
  dVar9 = (double)FLOAT_8057533c;
  param_9[0xc] = 1;
  param_9[0x141] = (int)(float)(dVar9 + dVar10);
  DAT_8057118c = DAT_8057118c & 0xffffffdf;
  puVar1 = (undefined4 *)FUN_80097da4();
  uVar2 = FUN_800a3168(*puVar1,0x36);
  param_9[0xd] = uVar2;
  puVar1 = (undefined4 *)FUN_80097da4();
  FUN_800a31c0(*puVar1,0x36,0);
  uVar2 = countLeadingZeros(DAT_80571100 + -1);
  param_9[0xb] = uVar2 >> 5;
  (**(code **)(*param_9 + 0x1c))(param_9);
  (**(code **)(*param_9 + 0x40))(param_9,0);
  puVar6 = &DAT_8036ff38;
  local_18 = DAT_8036ff38;
  local_14 = DAT_8036ff3c;
  local_10 = PTR_FUN_8036ff40;
  uVar4 = DAT_8036ff3c;
  iVar5 = DAT_8036ff38;
  FUN_8018f058((int)param_9,&local_18);
  puVar1 = (undefined4 *)FUN_80097da4();
  uVar11 = FUN_800a2d2c((undefined4 *)*puVar1,0x53);
  bVar3 = FUN_800a6d5c(uVar11,dVar12,param_3,param_4,param_5,param_6,param_7,param_8,2,0x24,uVar4,
                       iVar5,puVar6,puVar7,uVar8,in_r10);
  return bVar3;
}



// ===== 8018dd58 FUN_8018dd58 =====

undefined4 FUN_8018dd58(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  DAT_8057118c = DAT_8057118c & 0xffffffdf;
  iVar1 = FUN_80255850((int *)(param_1 + 0x38));
  if (iVar1 != 0) {
    uVar2 = FUN_802558bc(param_1);
  }
  return uVar2;
}



// ===== 8018ddc0 FUN_8018ddc0 =====

void FUN_8018ddc0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar4;
  
  (**(code **)(*param_9 + 0x20))();
  uVar1 = DAT_8057118c & 0xffffffdf;
  if (param_9[0xc] != 0) {
    uVar1 = DAT_8057118c | 0x20;
  }
  DAT_8057118c = uVar1;
  puVar2 = (undefined4 *)FUN_80097da4();
  FUN_800a31c0(*puVar2,0x36,param_9[0xd]);
  FUN_8018f750((int)param_9,0);
  iVar3 = DAT_804863d8;
  uVar1 = param_9[0x86];
  *(uint *)(DAT_804863d8 + 0x9c) = (uVar1 & 1) << 0x1b | *(uint *)(DAT_804863d8 + 0x9c) & 0xf7ffffff
  ;
  uVar4 = (**(code **)(*param_9 + 0x40))(param_9,1);
  FUN_800a6d5c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x27,iVar3,uVar1,
               in_r7,in_r8,in_r9,in_r10);
  puVar2 = (undefined4 *)FUN_80097da4();
  FUN_800a2d2c((undefined4 *)*puVar2,4);
  *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) & 0xbfffffff;
  return;
}



// ===== 8018de98 FUN_8018de98 =====

bool FUN_8018de98(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar7;
  undefined8 extraout_f1;
  
  uVar7 = (**(code **)(*param_9 + 0x3c))(param_9,1);
  piVar1 = (int *)FUN_800545e4();
  uVar4 = 1;
  piVar5 = (int *)0x0;
  uVar6 = 0xffffffff;
  uVar7 = FUN_80050dd4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x6c1,1,
                       0,0xffffffff);
  uVar2 = (uint)((ulonglong)uVar7 >> 0x20);
  uVar7 = FUN_80050b14(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,
                       (int)uVar7,uVar4,piVar5,uVar6,in_r8,in_r9,in_r10);
  if (uVar2 != 0) {
    iVar3 = FUN_800510bc(uVar2,(undefined4 *)0x0);
    param_9[0x92] = iVar3;
    param_9[0x91] = uVar2;
    FUN_8019016c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return uVar2 != 0;
}



// ===== 8018df30 FUN_8018df30 =====

undefined4 FUN_8018df30(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x244);
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar2);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar2);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar2);
    }
    *(undefined4 *)(param_1 + 0x244) = 0;
  }
  FUN_8019028c(param_1);
  return 1;
}



// ===== 8018dfdc FUN_8018dfdc =====

undefined4 FUN_8018dfdc(int *param_1)

{
  int iVar1;
  
  if (DAT_804bb79c == 0) {
    (**(code **)(*param_1 + 0x3c))(param_1,0);
    param_1[0xe] = param_1[0x11];
    param_1[0xf] = param_1[0x12];
    param_1[0x10] = param_1[0x13];
    iVar1 = DAT_8033caa4;
    param_1[0x11] = DAT_8033caa0;
    param_1[0x12] = iVar1;
    param_1[0x13] = DAT_8033caa8;
  }
  return 1;
}



// ===== 8018e064 FUN_8018e064 =====

undefined4 FUN_8018e064(uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  int local_28;
  undefined4 local_24;
  undefined *local_20;
  
  FUN_801a0d34(param_1);
  puVar6 = param_1 + 0x87;
  puVar5 = param_1 + 0x32;
  iVar4 = 0;
  puVar7 = param_1;
  do {
    uVar3 = puVar7[1];
    iVar1 = FUN_80190050(param_1,uVar3);
    if ((iVar1 != 0) && ((int)uVar3 < (int)param_1[0x92])) {
      FUN_80004338((uint)puVar6,param_1[0x91] + uVar3 * 10,10);
    }
    FUN_80157e6c((int *)puVar5);
    iVar4 = iVar4 + 1;
    puVar6 = (uint *)((int)puVar6 + 10);
    puVar5 = puVar5 + 0x15;
    puVar7 = puVar7 + 1;
  } while (iVar4 < 4);
  uVar3 = FUN_800a7934(9);
  param_1[0x140] = uVar3;
  FUN_8018ece4();
  param_1[0x86] =
       (int)(*(uint *)(DAT_804863d8 + 0x9c) << 4 | *(uint *)(DAT_804863d8 + 0x9c) >> 0x1c) >> 0x1f;
  FUN_8011f6bc(&DAT_804b9e80,1);
  uVar2 = FUN_8010a628(-0x7fb46260);
  local_28 = DAT_8036ff44;
  local_24 = DAT_8036ff48;
  local_20 = PTR_FUN_8036ff4c;
  FUN_8018efdc((int)param_1,&local_28,uVar2);
  return 1;
}



// ===== 8018e174 FUN_8018e174 =====

undefined4 FUN_8018e174(int param_1)

{
  int local_18;
  undefined4 local_14;
  undefined *local_10;
  
  local_18 = DAT_8036ff50;
  local_14 = DAT_8036ff54;
  local_10 = PTR_FUN_8036ff58;
  FUN_8018f0e4(param_1,&local_18,1);
  return 1;
}



// ===== 8018e260 FUN_8018e260 =====

undefined4
FUN_8018e260(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined8 uVar1;
  int local_18;
  undefined4 local_14;
  undefined *local_10;
  
  FUN_800a7ae0();
  uVar1 = FUN_800a796c(1,1);
  FUN_800a6d5c(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x50,param_11,
               param_12,param_13,param_14,param_15,param_16);
  local_18 = DAT_8036ff5c;
  local_14 = DAT_8036ff60;
  local_10 = PTR_FUN_8036ff64;
  FUN_8018f058(param_9,&local_18);
  return 1;
}



// ===== 8018e2d0 FUN_8018e2d0 =====

undefined4
FUN_8018e2d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  int local_28;
  undefined4 local_24;
  undefined *local_20;
  int local_1c [3];
  
  iVar5 = *(int *)(param_9 + 0x80);
  if (iVar5 < 10) {
    iVar7 = *(int *)(param_9 + iVar5 * 4 + 0x54);
    *(int *)(param_9 + 0x80) = iVar5 + 1;
    iVar5 = thunk_FUN_80118c38(6);
    iVar5 = FUN_802592d8(*(int *)(iVar5 + (iVar7 + 3) * 8),-0x7fa8f750,2);
    *(undefined4 *)(param_9 + 0x88) = 3;
    local_1c[0] = 0;
    local_1c[1] = 0;
    local_1c[2] = 0;
    if (iVar5 == 0) {
      local_1c[2] = 0xffffffff;
      *(undefined4 *)(param_9 + 0x88) = 2;
    }
    uVar6 = *(uint *)(param_9 + 0x88);
    uVar3 = FUN_80040b64();
    iVar5 = uVar3 - (uVar3 / uVar6) * uVar6;
    *(int *)(param_9 + 0x8c) = iVar5;
    local_1c[iVar5] = iVar7 + 1;
    uVar3 = FUN_80040b64();
    iVar5 = uVar3 - (uVar3 / (uVar6 - 1)) * (uVar6 - 1);
    if (iVar5 == *(int *)(param_9 + 0x8c)) {
      iVar5 = (iVar5 + 1) - ((iVar5 + 1) / (int)uVar6) * uVar6;
    }
    local_1c[iVar5] = iVar7 + 2;
    if (uVar6 != 2) {
      iVar1 = *(int *)(param_9 + 0x88);
      iVar4 = 0;
      if (0 < iVar1) {
        do {
          if ((iVar4 != *(int *)(param_9 + 0x8c)) && (iVar4 != iVar5)) {
            local_1c[iVar4] = iVar7 + 3;
            break;
          }
          iVar4 = iVar4 + 1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
    }
    iVar1 = FUN_8018f644(param_9,iVar7);
    *(int *)(param_9 + 0x84) = iVar1;
    FUN_800a7ae0();
    uVar2 = 0xffffffff;
    if (iVar1 == 7) {
      uVar2 = FUN_8018f7f4(param_9,iVar7);
    }
    FUN_800a796c(*(int *)(param_9 + 0x8c) + 1,2);
    FUN_800a796c(local_1c[*(int *)(param_9 + 0x8c)],3);
    FUN_800a796c(uVar2,4);
    FUN_800a796c(iVar7,5);
    FUN_800a796c(local_1c[0],6);
    FUN_800a796c(local_1c[1],7);
    FUN_800a796c(local_1c[2],8);
    uVar8 = FUN_800a796c(iVar1,9);
    FUN_800a6d5c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x25,iVar5,param_12
                 ,param_13,param_14,param_15,param_16);
    *(undefined4 *)(param_9 + 0x90) = 0x96;
    local_28 = DAT_8036ff68;
    local_24 = DAT_8036ff6c;
    local_20 = PTR_FUN_8036ff70;
    FUN_8018f058(param_9,&local_28);
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 8018e530 FUN_8018e530 =====

undefined4
FUN_8018e530(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  int local_38;
  undefined4 local_34;
  undefined *local_30;
  
  iVar7 = 1;
  iVar1 = param_9;
  iVar8 = param_9;
  do {
    iVar8 = iVar8 + 10;
    uVar6 = (uint)*(byte *)(iVar8 + *(int *)(param_9 + 0x84) + 0x21c);
    if (uVar6 == 0) {
      iVar3 = FUN_8018f700(param_9);
    }
    else if (uVar6 == 100) {
      iVar3 = *(int *)(param_9 + 0x8c);
    }
    else {
      uVar4 = FUN_80040b64();
      if (uVar6 < uVar4 % 100) {
        iVar3 = FUN_8018f700(param_9);
      }
      else {
        iVar3 = *(int *)(param_9 + 0x8c);
      }
    }
    iVar5 = FUN_8018f7d0(param_9,uVar6);
    iVar7 = iVar7 + 1;
    iVar2 = countLeadingZeros(iVar5 - 1U ^ 1);
    *(uint *)(iVar1 + 0x9c) = (iVar5 - 1U << iVar2) >> 0x1f;
    *(int *)(iVar1 + 0xac) = iVar3;
    iVar1 = iVar1 + 4;
  } while (iVar7 < 4);
  *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) | 0x40000000;
  FUN_8018f750(param_9,1);
  *(undefined4 *)(param_9 + 0x94) = 0xf;
  local_38 = DAT_8036ff74;
  local_34 = DAT_8036ff78;
  local_30 = PTR_FUN_8036ff7c;
  uVar9 = FUN_8018f18c(param_9,&local_38,0x1e);
  iVar8 = 1;
  iVar1 = param_9;
  do {
    iVar7 = -1;
    if (*(int *)(iVar1 + 0x9c) == 1) {
      iVar7 = 1;
    }
    else if (*(int *)(iVar1 + 0x9c) == 2) {
      iVar7 = 2;
    }
    if (iVar7 != -1) {
      uVar9 = FUN_8018fb18(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           iVar8,iVar7,1,1);
    }
    iVar8 = iVar8 + 1;
    iVar1 = iVar1 + 4;
  } while (iVar8 < 4);
  return 1;
}



// ===== 8018e6bc FUN_8018e6bc =====

undefined4
FUN_8018e6bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  undefined4 uVar1;
  int iVar2;
  double dVar3;
  
  if (*(int *)(param_9 + 0x94) == 0xf) {
    FUN_8018f8c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0);
  }
  iVar2 = *(int *)(param_9 + 0x94) + -1;
  *(int *)(param_9 + 0x94) = iVar2;
  uVar1 = DAT_8036ff84;
  if (iVar2 == 0) {
    *(undefined4 *)(param_9 + 0x38) = DAT_8036ff80;
    *(undefined4 *)(param_9 + 0x3c) = uVar1;
    *(undefined **)(param_9 + 0x40) = PTR_FUN_8036ff88;
    FUN_8010a74c(-0x7fb46260,0x113b);
    dVar3 = (double)(FLOAT_80575330 * DAT_804b9e00);
    if (DAT_804b9dfc != 0) {
      dVar3 = (double)FUN_802f7194(dVar3,DAT_804b9dfc,2);
    }
    *(undefined4 *)(param_9 + 0x94) = 0x3c;
    *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) & 0xbfffffff;
    FUN_8018fb18(dVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,5,1,0);
  }
  FUN_8018fd04(param_9);
  return 1;
}



// ===== 8018e7a0 FUN_8018e7a0 =====

undefined4
FUN_8018e7a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  undefined8 uVar10;
  int local_28;
  undefined4 local_24;
  undefined *local_20;
  
  iVar8 = 0;
  iVar7 = param_9;
  do {
    iVar1 = FUN_80190050(param_9,*(int *)(iVar7 + 4));
    if (iVar1 != 0) {
      uVar2 = FUN_8018f4a8();
      *(undefined4 *)(iVar7 + 0xa8) = uVar2;
    }
    iVar8 = iVar8 + 1;
    iVar7 = iVar7 + 4;
  } while (iVar8 < 4);
  FUN_800a7ae0();
  puVar9 = &DAT_8033aba0;
  iVar8 = 0;
  iVar7 = param_9;
  do {
    puVar3 = (undefined4 *)FUN_80097da4();
    uVar4 = FUN_800a3168(*puVar3,*puVar9);
    uVar6 = *(uint *)(param_9 + 0x8c);
    uVar5 = FUN_8018f608(param_9,*(int *)(iVar7 + 0xa8));
    if (uVar5 == 1) {
      puVar3 = (undefined4 *)FUN_80097da4();
      uVar6 = uVar4 + 1;
      FUN_800a31c0(*puVar3,*puVar9,uVar6);
    }
    uVar10 = FUN_800a796c(uVar5,iVar8 + 5);
    iVar8 = iVar8 + 1;
    iVar7 = iVar7 + 4;
    puVar9 = puVar9 + 1;
  } while (iVar8 < 4);
  FUN_800a6d5c(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x26,uVar6,param_12,
               param_13,param_14,param_15,param_16);
  local_28 = DAT_8036ff8c;
  local_24 = DAT_8036ff90;
  local_20 = PTR_FUN_8036ff94;
  FUN_8018f058(param_9,&local_28);
  return 1;
}



// ===== 8018e8b8 FUN_8018e8b8 =====

undefined4
FUN_8018e8b8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            )

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_801a0d9c(param_9);
  iVar1 = param_9[0x25];
  param_9[0x25] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    FUN_8018f8c0(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,1);
  }
  iVar1 = param_9[0x24];
  param_9[0x24] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    if (DAT_804b9dfc != 0) {
      FUN_802f7194((double)(FLOAT_80575340 * DAT_804b9e00),DAT_804b9dfc,2);
    }
    FUN_8018f404((int)param_9);
    uVar2 = FUN_8018fe40((int)param_9);
    *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) & 0xbfffffff;
    param_9[0x24] = -0x3c;
    FUN_8018f980(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9);
  }
  FUN_8018fe9c();
  FUN_801902e8(param_9);
  FUN_8018fd04((int)param_9);
  return 1;
}



// ===== 8018e988 FUN_8018e988 =====

undefined4 FUN_8018e988(int *param_1)

{
  int iVar1;
  int iVar2;
  
  *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) | 0x40000000;
  FUN_801a0d9c(param_1);
  FUN_801902e8(param_1);
  FUN_8018fd04((int)param_1);
  iVar2 = param_1[0x24];
  param_1[0x24] = iVar2 + 1;
  iVar1 = DAT_8036ff9c;
  if (-1 < iVar2 + 1) {
    param_1[0xe] = DAT_8036ff98;
    param_1[0xf] = iVar1;
    param_1[0x10] = (int)PTR_FUN_8036ffa0;
    FUN_8018fe40((int)param_1);
    FUN_8018f404((int)param_1);
  }
  return 1;
}



// ===== 8018ea18 FUN_8018ea18 =====

undefined4 FUN_8018ea18(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = FUN_800a7934(9);
  uVar1 = DAT_8036ffa8;
  if (iVar2 == 1) {
    *(undefined4 *)(param_1 + 0x38) = DAT_8036ffa4;
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *(undefined **)(param_1 + 0x40) = PTR_FUN_8036ffac;
  }
  else {
    if (iVar2 == 2) {
      uVar3 = FUN_80040b64();
      *(uint *)(param_1 + *(int *)(param_1 + 0x80) * 4 + 0x54) = (uVar3 % 0xd) * 4 + 0xec;
      iVar2 = param_1 + *(int *)(param_1 + 0x80) * 4;
      *(int *)(iVar2 + 0x54) = *(int *)(iVar2 + 0x54) + *(int *)(param_1 + 0x500);
    }
    else if (iVar2 == 3) {
      FUN_80040b64();
      *(undefined4 *)(param_1 + *(int *)(param_1 + 0x80) * 4 + 0x54) = 0x120;
      iVar2 = param_1 + *(int *)(param_1 + 0x80) * 4;
      *(int *)(iVar2 + 0x54) = *(int *)(iVar2 + 0x54) + *(int *)(param_1 + 0x500);
    }
    uVar1 = DAT_8036ffb4;
    *(undefined4 *)(param_1 + 0x38) = DAT_8036ffb0;
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *(undefined **)(param_1 + 0x40) = PTR_FUN_8036ffb8;
  }
  return 1;
}



// ===== 8018eb40 FUN_8018eb40 =====

undefined4 FUN_8018eb40(int *param_1)

{
  int local_18;
  undefined4 local_14;
  undefined *local_10;
  
  (**(code **)(*param_1 + 0x3c))(param_1,1);
  FUN_8011f6bc(&DAT_804b9e80,0);
  FUN_8010a6d8(-0x7fb46260);
  local_18 = DAT_8036ffbc;
  local_14 = DAT_8036ffc0;
  local_10 = PTR_LAB_8036ffc4;
  FUN_8018efdc((int)param_1,&local_18,0x68);
  return 1;
}



// ===== 8018ebec FUN_8018ebec =====

undefined4 FUN_8018ebec(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)FUN_80097da4();
  uVar3 = FUN_800a3168(*puVar2,0x9f);
  if (uVar3 != 0) {
    puVar2 = (undefined4 *)FUN_80097da4();
    FUN_800a31c0(*puVar2,0x9f,0);
    iVar4 = FUN_80255850(param_1 + 0x11);
    iVar1 = DAT_8036ffcc;
    if (iVar4 == 0) {
      param_1[0xe] = DAT_8036ffc8;
      param_1[0xf] = iVar1;
      param_1[0x10] = (int)PTR_FUN_8036ffd0;
    }
    else {
      param_1[0xe] = param_1[0x11];
      param_1[0xf] = param_1[0x12];
      param_1[0x10] = param_1[0x13];
      iVar1 = DAT_8033caa4;
      param_1[0x11] = DAT_8033caa0;
      param_1[0x12] = iVar1;
      param_1[0x13] = DAT_8033caa8;
    }
    FUN_800c4b50(DAT_804863d8);
    DAT_804863d8[0x27] = DAT_804863d8[0x27] | 0x40000000;
    (**(code **)(*param_1 + 0x40))(param_1,0);
  }
  return 1;
}



// ===== 8018ece4 FUN_8018ece4 =====

/* WARNING: Removing unreachable block (ram,0x8018efbc) */
/* WARNING: Removing unreachable block (ram,0x8018efb4) */
/* WARNING: Removing unreachable block (ram,0x8018efac) */
/* WARNING: Removing unreachable block (ram,0x8018efa4) */
/* WARNING: Removing unreachable block (ram,0x8018ed0c) */
/* WARNING: Removing unreachable block (ram,0x8018ed04) */
/* WARNING: Removing unreachable block (ram,0x8018ecfc) */
/* WARNING: Removing unreachable block (ram,0x8018ecf4) */
/* WARNING: Removing unreachable block (ram,0x8018ed5c) */

void FUN_8018ece4(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  iVar2 = FUN_80255a0c();
  *(undefined4 *)(iVar2 + 0x50) = 0x3b;
  piVar3 = (int *)FUN_800545e4();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      piVar3 = (int *)FUN_80040cd8(*piVar3,0xec,piVar3[3],piVar3 + 6);
    }
    else {
      piVar3 = (int *)FUN_80094e80((int)(piVar3 + 9),0x20,0xec);
    }
  }
  else {
    piVar3 = (int *)FUN_80040db8(*piVar3,0xec,piVar3[3],piVar3 + 6);
  }
  piVar5 = piVar3;
  for (iVar6 = 0; iVar6 < *(int *)(iVar2 + 0x50); iVar6 = iVar6 + 1) {
    *piVar5 = iVar6;
    piVar5 = piVar5 + 1;
  }
  dVar10 = (double)FLOAT_80575340;
  dVar11 = (double)FLOAT_80575344;
  piVar5 = piVar3;
  dVar8 = DOUBLE_80575348;
  dVar9 = DOUBLE_80575350;
  for (iVar6 = 0; iVar6 < *(int *)(iVar2 + 0x50) + -2; iVar6 = iVar6 + 1) {
    uVar4 = FUN_80040b64();
    iVar7 = *piVar5;
    iVar1 = iVar6 + (int)((double)((float)(dVar10 + (double)(float)((double)CONCAT44(0x43300000,
                                                                                     (*(int *)(iVar2
                                                                                              + 0x50
                                                  ) + -1) - iVar6 ^ 0x80000000) - dVar9)) *
                                  (float)((double)CONCAT44(0x43300000,uVar4) - dVar8)) / dVar11);
    *piVar5 = piVar3[iVar1];
    piVar5 = piVar5 + 1;
    piVar3[iVar1] = iVar7;
  }
  *(int *)(iVar2 + 0x54) = *(int *)(iVar2 + 0x500) + *piVar3 * 4;
  *(int *)(iVar2 + 0x58) = *(int *)(iVar2 + 0x500) + piVar3[1] * 4;
  *(int *)(iVar2 + 0x5c) = *(int *)(iVar2 + 0x500) + piVar3[2] * 4;
  *(int *)(iVar2 + 0x60) = *(int *)(iVar2 + 0x500) + piVar3[3] * 4;
  *(int *)(iVar2 + 100) = *(int *)(iVar2 + 0x500) + piVar3[4] * 4;
  *(int *)(iVar2 + 0x68) = *(int *)(iVar2 + 0x500) + piVar3[5] * 4;
  *(int *)(iVar2 + 0x6c) = *(int *)(iVar2 + 0x500) + piVar3[6] * 4;
  *(int *)(iVar2 + 0x70) = *(int *)(iVar2 + 0x500) + piVar3[7] * 4;
  *(int *)(iVar2 + 0x74) = *(int *)(iVar2 + 0x500) + piVar3[8] * 4;
  *(int *)(iVar2 + 0x78) = *(int *)(iVar2 + 0x500) + piVar3[9] * 4;
  piVar5 = (int *)FUN_800545e4();
  if (piVar5[4] == 0) {
    if (piVar5[8] == 0) {
      FUN_80040e98(*piVar5,(int)piVar3);
    }
    else {
      FUN_80094ec0((int)(piVar5 + 9),(int)piVar3);
    }
  }
  else {
    FUN_80040e98(*piVar5,(int)piVar3);
  }
  FUN_80255a58();
  return;
}



// ===== 8018efdc FUN_8018efdc =====

void FUN_8018efdc(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x508) = param_3;
  iVar2 = FUN_80255850(param_2);
  if (iVar2 != 0) {
    iVar2 = param_2[1];
    *(int *)(param_1 + 0x44) = *param_2;
    *(int *)(param_1 + 0x48) = iVar2;
    *(int *)(param_1 + 0x4c) = param_2[2];
  }
  uVar1 = DAT_8036ffd8;
  *(undefined4 *)(param_1 + 0x38) = DAT_8036ffd4;
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  *(undefined **)(param_1 + 0x40) = PTR_FUN_8036ffdc;
  return;
}



// ===== 8018f058 FUN_8018f058 =====

void FUN_8018f058(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)FUN_80097da4();
  FUN_800a31c0(*puVar2,0x9f,0);
  iVar3 = FUN_80255850(param_2);
  if (iVar3 != 0) {
    iVar3 = param_2[1];
    *(int *)(param_1 + 0x44) = *param_2;
    *(int *)(param_1 + 0x48) = iVar3;
    *(int *)(param_1 + 0x4c) = param_2[2];
  }
  uVar1 = DAT_8036ffe4;
  *(undefined4 *)(param_1 + 0x38) = DAT_8036ffe0;
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  *(undefined **)(param_1 + 0x40) = PTR_FUN_8036ffe8;
  return;
}



// ===== 8018f0e4 FUN_8018f0e4 =====

void FUN_8018f0e4(int param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = FUN_80255850(param_2);
  if (iVar2 != 0) {
    iVar2 = param_2[1];
    *(int *)(param_1 + 0x44) = *param_2;
    *(int *)(param_1 + 0x48) = iVar2;
    *(int *)(param_1 + 0x4c) = param_2[2];
  }
  if (param_3 == 0) {
    FUN_800b872c(-0x7fb79258);
  }
  else {
    FUN_800b8708(-0x7fb79258);
  }
  uVar1 = DAT_8036fff0;
  *(undefined4 *)(param_1 + 0x38) = DAT_8036ffec;
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  *(undefined **)(param_1 + 0x40) = PTR_LAB_8036fff4;
  return;
}



// ===== 8018f18c FUN_8018f18c =====

void FUN_8018f18c(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = FUN_80255850(param_2);
  if (iVar2 != 0) {
    iVar2 = param_2[1];
    *(int *)(param_1 + 0x44) = *param_2;
    *(int *)(param_1 + 0x48) = iVar2;
    *(int *)(param_1 + 0x4c) = param_2[2];
  }
  *(undefined4 *)(param_1 + 0x7c) = param_3;
  uVar1 = DAT_8036fffc;
  *(undefined4 *)(param_1 + 0x38) = DAT_8036fff8;
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  *(undefined **)(param_1 + 0x40) = PTR_LAB_80370000;
  return;
}



// ===== 8018f214 FUN_8018f214 =====

void FUN_8018f214(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  char cVar4;
  undefined4 *puVar3;
  double dVar5;
  undefined8 uVar6;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_30;
  uint uStack_2c;
  undefined4 local_28;
  uint uStack_24;
  undefined4 local_20;
  uint uStack_1c;
  
  uVar6 = FUN_80255a08();
  if (param_3 != 3) {
    piVar1 = (int *)FUN_80190000((int)((ulonglong)uVar6 >> 0x20),(int)uVar6);
    if (piVar1 != (int *)0x0) {
      iVar2 = FUN_80097da4();
      cVar4 = FUN_800ed39c(*(int *)(iVar2 + 0xc),(int)uVar6,0xe7);
      local_68 = (int)cVar4;
      local_64 = DAT_8033abb4;
      local_60 = DAT_8033abb8;
      local_5c = DAT_8033abbc;
      local_58 = DAT_8033abc0;
      local_54 = DAT_8033abc4;
      local_50 = (float)DAT_8033abc8;
      local_4c = (float)DAT_8033abcc;
      local_48 = (float)DAT_8033abd0;
      local_44 = (float)DAT_8033abd4;
      local_40 = (float)DAT_8033abd8;
      local_3c = DAT_8033abdc;
      local_38 = DAT_8033abe0;
      puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x28))(piVar1);
      local_5c = *puVar3;
      iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1);
      local_58 = *(undefined4 *)(iVar2 + 4);
      iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1);
      local_54 = *(undefined4 *)(iVar2 + 8);
      uStack_2c = (&DAT_80370004)[param_3 * 3] ^ 0x80000000;
      uStack_24 = (&DAT_80370004)[param_3 * 3 + 1] ^ 0x80000000;
      uStack_1c = (&DAT_80370004)[param_3 * 3 + 2] ^ 0x80000000;
      local_30 = 0x43300000;
      local_50 = (float)((double)CONCAT44(0x43300000,uStack_2c) - DOUBLE_80575350);
      local_28 = 0x43300000;
      local_4c = (float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80575350);
      local_20 = 0x43300000;
      local_48 = (float)((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_80575350);
      dVar5 = (double)(**(code **)(*piVar1 + 0x2c))(piVar1);
      local_44 = (float)dVar5;
      dVar5 = (double)(**(code **)(*piVar1 + 0x2c))(piVar1);
      local_40 = (float)dVar5;
      (**(code **)(*piVar1 + 0x9c))(piVar1,&local_68,1);
    }
  }
  FUN_80255a54();
  return;
}



// ===== 8018f404 FUN_8018f404 =====

void FUN_8018f404(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 1;
  iVar1 = param_1;
  do {
    piVar2 = (int *)FUN_80190000(param_1,*(int *)(iVar1 + 8));
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x98))();
      (**(code **)(*piVar2 + 0x54))((double)FLOAT_80575358,piVar2,0,1,0);
    }
    iVar3 = iVar3 + 1;
    iVar1 = iVar1 + 4;
  } while (iVar3 < 4);
  return;
}



// ===== 8018f4a8 FUN_8018f4a8 =====

/* WARNING: Removing unreachable block (ram,0x8018f5e8) */
/* WARNING: Removing unreachable block (ram,0x8018f5e0) */
/* WARNING: Removing unreachable block (ram,0x8018f4c0) */
/* WARNING: Removing unreachable block (ram,0x8018f4b8) */

void FUN_8018f4a8(void)

{
  int *piVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  double in_f30;
  double dVar6;
  double in_f31;
  double dVar7;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar8;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar8 = FUN_80255a08();
  piVar1 = (int *)FUN_80190000((int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
  if (piVar1 != (int *)0x0) {
    pfVar2 = (float *)(**(code **)(*piVar1 + 0x28))();
    local_5c = *pfVar2;
    local_58 = pfVar2[1];
    iVar3 = 0;
    iVar4 = 0;
    dVar7 = (double)FLOAT_8057535c;
    local_54 = pfVar2[2];
    dVar6 = DOUBLE_80575350;
    do {
      uStack_3c = *(uint *)((int)&DAT_80370004 + iVar4) ^ 0x80000000;
      uStack_4c = *(uint *)((int)&DAT_8037000c + iVar4) ^ 0x80000000;
      local_50 = 0x43300000;
      uStack_44 = *(uint *)((int)&DAT_80370008 + iVar4) ^ 0x80000000;
      local_60 = (float)((double)CONCAT44(0x43300000,uStack_4c) - dVar6);
      local_48 = 0x43300000;
      local_64 = (float)((double)CONCAT44(0x43300000,uStack_44) - dVar6);
      local_40 = 0x43300000;
      local_68 = (float)((double)CONCAT44(0x43300000,uStack_3c) - dVar6);
      dVar5 = FUN_802344e8(&local_68,&local_5c);
      if (dVar5 <= dVar7) break;
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar3 < 3);
  }
  FUN_80255a54();
  return;
}



// ===== 8018f608 FUN_8018f608 =====

uint FUN_8018f608(int param_1,int param_2)

{
  if (param_2 == *(int *)(param_1 + 0x8c)) {
    return 1;
  }
  if (param_2 == 3) {
    return 2;
  }
  return (int)~(param_2 - 4U | 4U - param_2) >> 0x1f & 3;
}



// ===== 8018f644 FUN_8018f644 =====

undefined4 FUN_8018f644(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x500);
  if (param_2 < iVar1 + 0x28) {
    return 0;
  }
  if (param_2 < iVar1 + 0x50) {
    return 1;
  }
  if (param_2 < iVar1 + 0x78) {
    return 2;
  }
  if (param_2 < iVar1 + 0xa0) {
    return 3;
  }
  if (param_2 < iVar1 + 200) {
    return 4;
  }
  if (param_2 < iVar1 + 0xd4) {
    return 5;
  }
  if (param_2 < iVar1 + 0xec) {
    return 6;
  }
  if (param_2 < iVar1 + 0x120) {
    return 7;
  }
  if (param_2 < iVar1 + 0x124) {
    return 8;
  }
  return 0xffffffff;
}



// ===== 8018f700 FUN_8018f700 =====

int FUN_8018f700(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = FUN_80040b64();
  uVar3 = *(int *)(param_1 + 0x88) - 1;
  iVar2 = uVar1 - (uVar1 / uVar3) * uVar3;
  if (iVar2 == *(int *)(param_1 + 0x8c)) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}



// ===== 8018f750 FUN_8018f750 =====

void FUN_8018f750(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = countLeadingZeros(param_2);
  iVar4 = 1;
  iVar1 = param_1;
  do {
    iVar3 = FUN_80190000(param_1,*(int *)(iVar1 + 8));
    if (iVar3 != 0) {
      *(uint *)(iVar3 + 0x9c) = (uVar2 >> 5 & 1) << 0x1b | *(uint *)(iVar3 + 0x9c) & 0xf7ffffff;
    }
    iVar4 = iVar4 + 1;
    iVar1 = iVar1 + 4;
  } while (iVar4 < 4);
  return;
}



// ===== 8018f7d0 FUN_8018f7d0 =====

undefined4 FUN_8018f7d0(undefined4 param_1,int param_2)

{
  if (param_2 < 0x1a) {
    return 2;
  }
  if (param_2 < 0x50) {
    return 0;
  }
  return 1;
}



// ===== 8018f7f4 FUN_8018f7f4 =====

undefined4 FUN_8018f7f4(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 local_48 [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  uVar1 = param_2 - (*(int *)(param_1 + 0x500) + 0xec);
  uVar1 = ((int)uVar1 >> 2) + (uint)((int)uVar1 < 0 && (uVar1 & 3) != 0);
  local_48[0] = DAT_8033abe4;
  local_48[1] = DAT_8033abe8;
  local_48[2] = DAT_8033abec;
  local_48[3] = DAT_8033abf0;
  local_38 = DAT_8033abf4;
  local_34 = DAT_8033abf8;
  local_30 = DAT_8033abfc;
  local_2c = DAT_8033ac00;
  local_28 = DAT_8033ac04;
  local_24 = DAT_8033ac08;
  local_20 = DAT_8033ac0c;
  local_1c = DAT_8033ac10;
  local_18 = DAT_8033ac14;
  if (((int)uVar1 < 0) && (0xc < uVar1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = local_48[uVar1];
  }
  return uVar2;
}



// ===== 8018f8c0 FUN_8018f8c0 =====

void FUN_8018f8c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 1;
  iVar1 = param_9;
  do {
    if (param_10 == *(int *)(iVar1 + 0x9c)) {
      iVar2 = FUN_80190050(param_9,*(int *)(iVar1 + 8));
      if (iVar2 != 0) {
        param_1 = FUN_8018f214(param_9,*(undefined4 *)(iVar1 + 8),*(int *)(iVar1 + 0xac));
      }
      iVar2 = ((int)~(*(int *)(iVar1 + 0x9c) - 1U | 1U - *(int *)(iVar1 + 0x9c)) >> 0x1f) + 4;
      if (iVar2 != -1) {
        param_1 = FUN_8018fb18(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               param_9,iVar3,iVar2,1,0);
      }
    }
    iVar3 = iVar3 + 1;
    iVar1 = iVar1 + 4;
  } while (iVar3 < 4);
  return;
}



// ===== 8018f980 FUN_8018f980 =====

/* WARNING: Removing unreachable block (ram,0x8018fa58) */

void FUN_8018f980(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined8 extraout_f1;
  undefined8 uVar8;
  int local_28;
  undefined4 local_24;
  undefined *local_20;
  
  iVar5 = 1;
  iVar7 = 3;
  iVar1 = param_9;
  do {
    if (*(int *)(iVar1 + 8) == 1) {
      iVar1 = FUN_8018f4a8();
      if (iVar1 == 3) {
        iVar1 = param_9 + iVar5 * 4;
        iVar7 = 2;
        *(undefined4 *)(iVar1 + 0xa8) = 3;
        piVar6 = (int *)(iVar1 + 0xa8);
      }
      else {
        iVar7 = param_9 + iVar5 * 4;
        piVar6 = (int *)(iVar7 + 0xa8);
        if (iVar1 == *(int *)(iVar7 + 0xa8)) {
          iVar7 = 0;
          *piVar6 = (iVar1 + 1) -
                    ((iVar1 + 1) / *(int *)(param_9 + 0x88)) * *(int *)(param_9 + 0x88);
        }
        else {
          iVar7 = 1;
          *piVar6 = iVar1;
        }
      }
      iVar1 = FUN_8018f4a8();
      if (iVar1 == 4) {
        iVar7 = 3;
        *piVar6 = 3;
      }
      uVar2 = 8;
      if (iVar7 == 1) {
        uVar2 = 7;
      }
      else if (iVar7 == 0) {
        uVar2 = 6;
      }
      uVar3 = 1;
      uVar4 = 1;
      FUN_8018fb18(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,iVar5
                   ,uVar2,1,1);
      iVar1 = *piVar6;
      FUN_8018f214(param_9,*(undefined4 *)(param_9 + iVar5 * 4 + 4),iVar1);
      FUN_800a7ae0();
      uVar8 = FUN_800a796c(iVar7,5);
      FUN_800a6d5c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x50,iVar1,uVar3,
                   uVar4,in_r8,in_r9,in_r10);
      local_28 = DAT_80370028;
      local_24 = DAT_8037002c;
      local_20 = PTR_FUN_80370030;
      FUN_8018f058(param_9,&local_28);
      return;
    }
    iVar5 = iVar5 + 1;
    iVar7 = iVar7 + -1;
    iVar1 = iVar1 + 4;
  } while (iVar7 != 0);
  *(undefined4 *)(param_9 + 0x90) = 0;
  uVar2 = DAT_80370038;
  *(undefined4 *)(param_9 + 0x38) = DAT_80370034;
  *(undefined4 *)(param_9 + 0x3c) = uVar2;
  *(undefined **)(param_9 + 0x40) = PTR_FUN_8037003c;
  return;
}



// ===== 8018fb18 FUN_8018fb18 =====

void FUN_8018fb18(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,int param_12,
                 int param_13)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  double dVar5;
  undefined8 uVar6;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  uVar6 = FUN_80255a08();
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  piVar4 = (int *)(iVar2 + (int)uVar6 * 0x54 + 200);
  uVar1 = FUN_80320fe4(piVar4);
  if (uVar1 != 0) {
    FUN_80157e6c(piVar4);
  }
  if (param_12 != 0) {
    iVar3 = -1;
    switch(param_11) {
    case 1:
      iVar3 = 0xa5;
      break;
    case 2:
      iVar3 = 0xa4;
      break;
    case 3:
      iVar3 = 0x33;
      break;
    case 4:
      iVar3 = 0x3e;
      break;
    case 5:
      iVar3 = 0x3e;
      break;
    case 6:
      iVar3 = 0xa2;
      break;
    case 7:
      iVar3 = 0x32;
      break;
    case 8:
      iVar3 = 0xa3;
    }
    if (((iVar3 != -1) &&
        (iVar2 = FUN_80190000(iVar2,*(int *)(iVar2 + (int)uVar6 * 4 + 4)), iVar2 != 0)) &&
       (*(int *)(iVar2 + 0x70) != 0)) {
      dVar5 = (double)FLOAT_80575330;
      local_24 = FLOAT_80575330;
      local_20 = FLOAT_8057533c;
      local_1c = FLOAT_80575330;
      iVar2 = FUN_80031cf8(*(int *)(iVar2 + 0x70),0xd);
      iVar2 = *(int *)(iVar2 + 0x50);
      local_30 = *(undefined4 *)(iVar2 + 0xc);
      local_2c = *(undefined4 *)(iVar2 + 0x1c);
      local_28 = *(undefined4 *)(iVar2 + 0x2c);
      if ((&DAT_8035616c)[iVar3] == 0) {
        iVar2 = FUN_800d7900(dVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,
                             &local_30,piVar4);
        if (iVar2 != 0) {
          local_48 = local_24;
          local_44 = local_20;
          local_40 = local_1c;
          FUN_801581cc(piVar4,&local_48);
        }
      }
      else {
        iVar2 = FUN_800d7908(dVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,
                             &local_30,piVar4);
        if (iVar2 != 0) {
          local_3c = local_24;
          local_38 = local_20;
          local_34 = local_1c;
          FUN_801581cc(piVar4,&local_3c);
        }
      }
      if (param_13 != 0) {
        FUN_80157f70((int)piVar4,0x3c);
      }
    }
  }
  FUN_80255a54();
  return;
}



// ===== 8018fd04 FUN_8018fd04 =====

/* WARNING: Removing unreachable block (ram,0x8018fe18) */
/* WARNING: Removing unreachable block (ram,0x8018fd14) */

void FUN_8018fd04(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  piVar6 = (int *)(param_1 + 200);
  iVar4 = 0;
  iVar5 = param_1;
  do {
    uVar2 = FUN_80320fe4(piVar6);
    if (uVar2 == 0) {
LAB_8018fdfc:
      FUN_80157e6c(piVar6);
    }
    else {
      iVar3 = FUN_80321010(piVar6);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(iVar3 + 0xc);
      }
      bVar1 = false;
      if ((iVar3 == 1) || (iVar3 == 2)) {
        bVar1 = true;
      }
      if (!bVar1) goto LAB_8018fdfc;
      iVar3 = FUN_80190000(param_1,*(int *)(iVar5 + 4));
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x70) != 0)) {
        iVar3 = FUN_80031cf8(*(int *)(iVar3 + 0x70),0xd);
        iVar3 = *(int *)(iVar3 + 0x50);
        local_30 = *(undefined4 *)(iVar3 + 0x2c);
        local_34 = *(undefined4 *)(iVar3 + 0x1c);
        local_38 = *(undefined4 *)(iVar3 + 0xc);
        local_2c = local_38;
        local_28 = local_34;
        local_24 = local_30;
        FUN_8015811c(piVar6,&local_38);
      }
    }
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 4;
    piVar6 = piVar6 + 0x15;
    if (3 < iVar4) {
      return;
    }
  } while( true );
}



// ===== 8018fe40 FUN_8018fe40 =====

void FUN_8018fe40(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + 200);
  iVar2 = 0;
  do {
    uVar1 = FUN_80320fe4(piVar3);
    if (uVar1 != 0) {
      FUN_80157e6c(piVar3);
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 0x15;
  } while (iVar2 < 4);
  return;
}



// ===== 8018fe9c FUN_8018fe9c =====

void FUN_8018fe9c(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float local_38;
  float local_34;
  float local_30;
  
  iVar2 = FUN_802559f8();
  iVar6 = 1;
  iVar1 = iVar2;
  do {
    piVar3 = (int *)FUN_80190000(iVar2,*(int *)(iVar1 + 8));
    if (piVar3 != (int *)0x0) {
      iVar4 = (**(code **)(*piVar3 + 0x28))();
      if (*(float *)(iVar2 + 0x504) <= *(float *)(iVar4 + 4)) {
        *(undefined4 *)(iVar1 + 0xbc) = 0;
      }
      else {
        iVar4 = *(int *)(iVar1 + 0xbc) + -1;
        *(int *)(iVar1 + 0xbc) = iVar4;
        if (iVar4 < 1) {
          pfVar5 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
          local_38 = *pfVar5;
          local_34 = pfVar5[1];
          local_30 = pfVar5[2];
          if (DAT_8035629c == 0) {
            piVar3 = FUN_800d783c(0x4c,&local_38,&DAT_804b15c0,(float *)&DAT_804890c8);
          }
          else {
            piVar3 = FUN_800d7768(0x4c,&local_38,&DAT_804b15c0,(float *)&DAT_804890c8);
          }
          if (piVar3 != (int *)0x0) {
            FUN_80157f28((int)piVar3,0x1e);
            iVar4 = FUN_8010b43c(&DAT_804b9da0,-1);
            piVar3[8] = iVar4;
            piVar3[9] = 0;
          }
          FUN_8010a754(-0x7fb46260,0x113c,&local_38);
          *(undefined4 *)(iVar1 + 0xbc) = 0xf;
        }
      }
    }
    iVar6 = iVar6 + 1;
    iVar1 = iVar1 + 4;
  } while (iVar6 < 4);
  FUN_80255a44();
  return;
}



// ===== 80190000 FUN_80190000 =====

undefined4 FUN_80190000(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_80190050(param_1,param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_800a4500(param_2);
  }
  return uVar2;
}



// ===== 80190050 FUN_80190050 =====

undefined4 FUN_80190050(undefined4 param_1,int param_2)

{
  if (param_2 < 0) {
    return 0;
  }
  if (param_2 < 0x21) {
    return 1;
  }
  return 0;
}



// ===== 8019006c FUN_8019006c =====

void FUN_8019006c(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = param_1 + 0x93;
  iVar1 = 0;
  piVar3 = param_1;
  do {
    (**(code **)(*param_1 + 0x2c))((double)(float)piVar3[300],param_1,piVar2,1);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x25;
    piVar3 = piVar3 + 6;
  } while (iVar1 < 4);
  return;
}



// ===== 801900ec FUN_801900ec =====

void FUN_801900ec(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = param_1 + 0x93;
  iVar1 = 0;
  piVar3 = param_1;
  do {
    (**(code **)(*param_1 + 0x2c))((double)(float)piVar3[300],param_1,piVar2,0);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x25;
    piVar3 = piVar3 + 6;
  } while (iVar1 < 4);
  return;
}



// ===== 8019016c FUN_8019016c =====

void FUN_8019016c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  
  piVar2 = (int *)FUN_80255a0c();
  uVar7 = FUN_80190488((int)piVar2);
  piVar3 = (int *)FUN_800545e4();
  iVar4 = FUN_80050dd4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,0x6c0,1,
                       0,0xffffffff);
  iVar5 = FUN_80045be0(iVar4);
  iVar5 = FUN_8004bf2c(iVar5,0);
  piVar2[0x13f] = iVar5;
  piVar3 = (int *)FUN_800545e4();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      FUN_80040e98(*piVar3,iVar4);
    }
    else {
      FUN_80094ec0((int)(piVar3 + 9),iVar4);
    }
  }
  else {
    FUN_80040e98(*piVar3,iVar4);
  }
  iVar5 = piVar2[0x13f];
  piVar6 = piVar2 + 0x93;
  iVar4 = 0;
  piVar3 = piVar2;
  do {
    uVar1 = countLeadingZeros(iVar4);
    (**(code **)(*piVar2 + 0x28))
              ((double)(float)piVar3[0x127],(double)(float)piVar3[0x128],
               (double)(float)piVar3[0x129],(double)(float)piVar3[0x12a],(double)(float)piVar3[299],
               (double)(float)piVar3[300],piVar2,piVar6,iVar5,uVar1 >> 5,1);
    iVar4 = iVar4 + 1;
    piVar6 = piVar6 + 0x25;
    piVar3 = piVar3 + 6;
  } while (iVar4 < 4);
  FUN_80255a58();
  return;
}



// ===== 8019028c FUN_8019028c =====

void FUN_8019028c(int param_1)

{
  *(undefined4 *)(param_1 + 0x274) = 0;
  *(undefined4 *)(param_1 + 0x308) = 0;
  *(undefined4 *)(param_1 + 0x39c) = 0;
  *(undefined4 *)(param_1 + 0x430) = 0;
  if (*(int *)(param_1 + 0x4fc) != -1) {
    FUN_8004bc54(*(int *)(param_1 + 0x4fc));
  }
  *(undefined4 *)(param_1 + 0x4fc) = 0xffffffff;
  return;
}



// ===== 801902e8 FUN_801902e8 =====

void FUN_801902e8(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1[0x24] < 0) {
    (**(code **)(*param_1 + 0x24))(param_1,param_1 + 0xb8,0);
    param_1[0x9d] = 1;
    param_1[0xc2] = 0;
    param_1[0xe7] = 0;
    param_1[0x10c] = 0;
  }
  else {
    iVar1 = (int)((float)((double)CONCAT44(0x43300000,param_1[0x24] ^ 0x80000000) - DOUBLE_80575350)
                 / FLOAT_80575360);
    iVar2 = iVar1 / 10 + (iVar1 >> 0x1f);
    iVar4 = iVar2 - (iVar2 >> 0x1f);
    iVar3 = iVar1 / 100 + (iVar1 >> 0x1f);
    (**(code **)(*param_1 + 0x24))(param_1,param_1 + 0xb8,iVar1 + (iVar2 - (iVar2 >> 0x1f)) * -10);
    (**(code **)(*param_1 + 0x24))(param_1,param_1 + 0xdd,iVar4);
    param_1[0x9d] = 1;
    param_1[0xc2] = 1;
    param_1[0xe7] = 1;
    param_1[0x10c] = 1;
    if (iVar4 < 1) {
      param_1[0xe7] = 0;
    }
    if (iVar3 - (iVar3 >> 0x1f) < 1) {
      param_1[0x10c] = 0;
    }
    FUN_80190440((int)param_1);
  }
  return;
}



// ===== 80190440 FUN_80190440 =====

void FUN_80190440(int param_1)

{
  FUN_8005250c(param_1 + 0x24c);
  FUN_8005250c(param_1 + 0x2e0);
  FUN_8005250c(param_1 + 0x374);
  FUN_8005250c(param_1 + 0x408);
  return;
}



// ===== 80190488 FUN_80190488 =====

void FUN_80190488(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar12 = FLOAT_80575390;
  fVar11 = FLOAT_8057538c;
  fVar10 = FLOAT_80575388;
  fVar9 = FLOAT_80575384;
  fVar8 = FLOAT_80575380;
  fVar7 = FLOAT_8057537c;
  fVar6 = FLOAT_80575378;
  fVar5 = FLOAT_80575374;
  fVar4 = FLOAT_80575370;
  fVar3 = FLOAT_8057536c;
  fVar2 = FLOAT_80575368;
  fVar1 = FLOAT_80575364;
  *(float *)(param_1 + 0x49c) = FLOAT_8057533c;
  *(float *)(param_1 + 0x4a0) = fVar1;
  *(float *)(param_1 + 0x4a4) = fVar2;
  *(float *)(param_1 + 0x4a8) = fVar3;
  *(float *)(param_1 + 0x4ac) = fVar4;
  *(float *)(param_1 + 0x4b0) = fVar5;
  *(float *)(param_1 + 0x4b4) = fVar6;
  *(float *)(param_1 + 0x4b8) = fVar7;
  *(float *)(param_1 + 0x4bc) = fVar8;
  *(float *)(param_1 + 0x4c0) = fVar9;
  *(float *)(param_1 + 0x4c4) = fVar10;
  *(float *)(param_1 + 0x4c8) = fVar5;
  *(float *)(param_1 + 0x4cc) = fVar11;
  *(float *)(param_1 + 0x4d0) = fVar7;
  *(float *)(param_1 + 0x4d4) = fVar8;
  *(float *)(param_1 + 0x4d8) = fVar9;
  *(float *)(param_1 + 0x4dc) = fVar10;
  *(float *)(param_1 + 0x4e0) = fVar5;
  *(float *)(param_1 + 0x4e4) = fVar12;
  *(float *)(param_1 + 0x4e8) = fVar7;
  *(float *)(param_1 + 0x4ec) = fVar8;
  *(float *)(param_1 + 0x4f0) = fVar9;
  *(float *)(param_1 + 0x4f4) = fVar10;
  *(float *)(param_1 + 0x4f8) = fVar5;
  return;
}



// ===== 80190528 FUN_80190528 =====

int FUN_80190528(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    FUN_8025571c(param_1 + 0x24c,FUN_8018db78,0x94,4);
    FUN_8025571c(param_1 + 200,FUN_80157e18,0x54,4);
    if ((0 < param_2) && (param_1 != 0)) {
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,param_1);
      }
    }
  }
  return param_1;
}



// ===== 80190604 FUN_80190604 =====

undefined4 * FUN_80190604(undefined4 *param_1)

{
  FUN_80255624((int)(param_1 + 4),FUN_80190668,FUN_8019069c,0x58,2);
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[0x30] = 0;
  *param_1 = 0;
  return param_1;
}



// ===== 80190668 FUN_80190668 =====

int FUN_80190668(int param_1)

{
  FUN_801f0da4(param_1 + 8);
  return param_1;
}



// ===== 8019069c FUN_8019069c =====

int FUN_8019069c(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_801f0de8(param_1 + 8,-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801906f8 FUN_801906f8 =====

void FUN_801906f8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10,int param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  
  *param_9 = param_11;
  uVar1 = FUN_801bfb7c(0xf);
  uVar4 = 0;
  piVar2 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  param_9[3] = (int)piVar2;
  uVar5 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,1,
                       uVar4,param_12,param_13,param_14,param_15,param_16);
  param_9[0x31] = 0;
  iVar3 = FUN_801032a4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       param_10,s_Lnk_lScr1_8033ac18,param_12,param_13,param_14,param_15,param_16);
  param_9[1] = iVar3;
  iVar3 = FUN_801032a4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,param_10,s_Lnk_lScr0_8033ac22,param_12,param_13,param_14,
                       param_15,param_16);
  param_9[2] = iVar3;
  uVar5 = extraout_f1_00;
  uVar1 = FUN_801bfb7c(0x1f);
  uVar4 = 0;
  piVar2 = FUN_800f9458(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  param_9[5] = (int)piVar2;
  uVar5 = FUN_800fef2c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,1,uVar4,
                       param_12,param_13,param_14,param_15,param_16);
  iVar3 = FUN_801032a4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       param_10,s_Lnk_lScrU_8033ac2c,param_12,param_13,param_14,param_15,param_16);
  param_9[4] = iVar3;
  FUN_801f0e3c(param_9 + 6,param_9[5]);
  FUN_801f100c(param_9 + 6,-0x7fcc53ca);
  uVar5 = FUN_801f10b8((int)(param_9 + 6),0);
  uVar1 = FUN_801bfb7c(0x20);
  uVar4 = 0;
  piVar2 = FUN_800f9458(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  param_9[0x1b] = (int)piVar2;
  uVar5 = FUN_800fef2c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,1,uVar4,
                       param_12,param_13,param_14,param_15,param_16);
  iVar3 = FUN_801032a4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       param_10,s_Lnk_lScrD_8033ac3b,param_12,param_13,param_14,param_15,param_16);
  param_9[0x1a] = iVar3;
  FUN_801f0e3c(param_9 + 0x1c,param_9[0x1b]);
  FUN_801f100c(param_9 + 0x1c,-0x7fcc53ca);
  FUN_801f10b8((int)(param_9 + 0x1c),0);
  if ((param_9[1] != 0) && (param_9[2] != 0)) {
    param_9[0x31] = 1;
  }
  param_9[0x30] = 0;
  if (param_9[0x31] != 0) {
    FUN_801909dc(param_9);
  }
  return;
}



// ===== 8019087c FUN_8019087c =====

void FUN_8019087c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined8 uVar2;
  
  if (*(int *)(param_9 + 0xc4) != 0) {
    if (*(int **)(param_9 + 0xc) != (int *)0x0) {
      param_1 = FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             *(int **)(param_9 + 0xc),param_10,param_11,param_12,param_13,param_14,
                             param_15,param_16);
    }
    uVar2 = FUN_801f0fa0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (undefined4 *)(param_9 + 0x18),1,param_11,param_12,param_13,param_14,
                         param_15,param_16);
    FUN_801f0fa0(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (undefined4 *)(param_9 + 0x70),1,param_11,param_12,param_13,param_14,param_15,
                 param_16);
    uVar1 = FUN_801f1144(param_9 + 0x18);
    if (uVar1 != 0) {
      FUN_801f100c((int *)(param_9 + 0x18),-0x7fcc53ca);
      FUN_801f10b8(param_9 + 0x18,0);
    }
    uVar1 = FUN_801f1144(param_9 + 0x70);
    if (uVar1 != 0) {
      FUN_801f100c((int *)(param_9 + 0x70),-0x7fcc53ca);
      FUN_801f10b8(param_9 + 0x70,0);
    }
  }
  return;
}



// ===== 80190938 FUN_80190938 =====

void FUN_80190938(int *param_1)

{
  FUN_801909dc(param_1);
  FUN_800f8f10((int *)param_1[4],(int *)param_1[5],1);
  FUN_800f8f10((int *)param_1[0x1a],(int *)param_1[0x1b],1);
  return;
}



// ===== 80190984 FUN_80190984 =====

void FUN_80190984(int param_1)

{
  if (*(int *)(param_1 + 0xc4) != 0) {
    if (*(int **)(param_1 + 0xc) != (int *)0x0) {
      FUN_800fe9bc(*(int **)(param_1 + 0xc));
    }
    FUN_800fe9bc(*(int **)(param_1 + 0x14));
    FUN_800fe9bc(*(int **)(param_1 + 0x6c));
  }
  return;
}



// ===== 801909d8 FUN_801909d8 =====

void FUN_801909d8(void)

{
  return;
}



// ===== 801909dc FUN_801909dc =====

void FUN_801909dc(int *param_1)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  undefined1 uVar4;
  float local_28;
  float local_24;
  float local_20;
  
  if (param_1[0x31] != 0) {
    pfVar2 = (float *)FUN_80100d88((int *)param_1[1]);
    pfVar3 = (float *)FUN_80100d88((int *)param_1[2]);
    iVar1 = *param_1;
    if (iVar1 < 2) {
      local_28 = *pfVar3;
      local_24 = pfVar3[1];
      local_20 = pfVar3[2];
    }
    else {
      local_20 = pfVar3[2];
      local_28 = ((*pfVar2 - *pfVar3) /
                 ((float)((double)(CONCAT44(0x43300000,iVar1) ^ 0x80000000) - DOUBLE_805753a0) -
                 FLOAT_80575398)) *
                 (float)((double)(CONCAT44(0x43300000,param_1[0x30]) ^ 0x80000000) - DOUBLE_805753a0
                        ) + *pfVar3;
      local_24 = ((pfVar2[1] - pfVar3[1]) /
                 ((float)((double)(CONCAT44(0x43300000,iVar1) ^ 0x80000000) - DOUBLE_805753a0) -
                 FLOAT_80575398)) *
                 (float)((double)(CONCAT44(0x43300000,param_1[0x30]) ^ 0x80000000) - DOUBLE_805753a0
                        ) + pfVar3[1];
    }
    iVar1 = *(int *)(param_1[3] + 0x10);
    *(float *)(iVar1 + 0x2c) = local_28;
    *(float *)(iVar1 + 0x30) = local_24;
    *(float *)(iVar1 + 0x34) = local_20;
    uVar4 = FUN_801010c4((int *)param_1[1]);
    *(byte *)(iVar1 + 0xbb) = *(byte *)(iVar1 + 0xbb) & 0xfd | 2;
    *(undefined1 *)(iVar1 + 0xb8) = uVar4;
    FUN_800fe6e4((int *)param_1[3]);
  }
  return;
}



// ===== 80190b28 FUN_80190b28 =====

void FUN_80190b28(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



// ===== 80190b30 FUN_80190b30 =====

void FUN_80190b30(int param_1,int param_2)

{
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) - param_2;
  FUN_801f100c((int *)(param_1 + 0x18),-0x7fcc53bb);
  FUN_801f10b8(param_1 + 0x18,0);
  return;
}



// ===== 80190b84 FUN_80190b84 =====

void FUN_80190b84(int param_1,int param_2)

{
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + param_2;
  FUN_801f100c((int *)(param_1 + 0x70),-0x7fcc53bb);
  FUN_801f10b8(param_1 + 0x70,0);
  return;
}



// ===== 80190bd8 FUN_80190bd8 =====

void FUN_80190bd8(int param_1)

{
  *(undefined4 *)(param_1 + 0xc0) = 0;
  return;
}



// ===== 80190be4 FUN_80190be4 =====

void FUN_80190be4(int *param_1)

{
  param_1[0x30] = *param_1 + -1;
  return;
}



// ===== 80190bf4 FUN_80190bf4 =====

void FUN_80190bf4(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc0) = param_2;
  return;
}



// ===== 80190bfc FUN_80190bfc =====

void FUN_80190bfc(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + param_2 * 0x58 + 0x18);
  FUN_801f100c(piVar1,-0x7fcc53bb);
  FUN_801f10b8((int)piVar1,0);
  return;
}



// ===== 80190c4c FUN_80190c4c =====

int FUN_80190c4c(int param_1)

{
  *(undefined **)(param_1 + 0x1cc) = &DAT_803700a8;
  FUN_801f0da4(param_1 + 0x10);
  FUN_801e6108((undefined4 *)(param_1 + 0x60));
  FUN_801e6108((undefined4 *)(param_1 + 0xd4));
  return param_1;
}



// ===== 80190c9c FUN_80190c9c =====

int FUN_80190c9c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10)

{
  if (param_9 != 0) {
    *(undefined **)(param_9 + 0x1cc) = &DAT_803700a8;
    thunk_FUN_801ebec0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_801e6158(param_9 + 0xd4,-1);
    FUN_801e6158(param_9 + 0x60,-1);
    FUN_801f0de8(param_9 + 0x10,-1);
    if (0 < param_10) {
      FUN_80040cd4();
    }
  }
  return param_9;
}



// ===== 80190d20 FUN_80190d20 =====

void FUN_80190d20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  char acStackY_5c [4];
  undefined4 in_stack_ffffffa8;
  int local_48 [4];
  undefined4 local_38;
  undefined4 local_34;
  int local_30 [4];
  undefined4 local_20;
  undefined4 local_1c;
  
  uVar1 = FUN_801bfb7c(5);
  uVar6 = 0;
  piVar2 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  *(int **)(param_9 + 8) = piVar2;
  uVar13 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,1,
                        uVar6,param_12,param_13,param_14,param_15,param_16);
  uVar6 = FUN_801032a4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 8),s_Lnk_lTitle_8033ac80,param_12,param_13,param_14,
                       param_15,param_16);
  *(undefined4 *)(param_9 + 4) = uVar6;
  uVar13 = extraout_f1;
  uVar1 = FUN_801bfb7c(6);
  piVar2 = FUN_800f9458(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  *(int **)(param_9 + 0xc) = piVar2;
  FUN_800fe848((int)piVar2,s_ttl_in_8033ac8b,(char *)0x0);
  uVar13 = FUN_800ff574(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  *(undefined4 *)(param_9 + 0x150) = 0xffffffff;
  *(undefined4 *)(param_9 + 0x154) = 0xffffffff;
  *(undefined4 *)(param_9 + 0x15c) = 0;
  *(undefined4 *)(param_9 + 0x158) = 0;
  *(undefined4 *)(param_9 + 0x160) = 0xffffffff;
  *(undefined4 *)(param_9 + 0x164) = 0xffffffff;
  *(undefined4 *)(param_9 + 0x16c) = 0;
  *(undefined4 *)(param_9 + 0x168) = 0;
  *(undefined4 *)(param_9 + 0x170) = 0xffffffff;
  *(undefined4 *)(param_9 + 0x174) = 0xffffffff;
  *(undefined4 *)(param_9 + 0x17c) = 0;
  *(undefined4 *)(param_9 + 0x178) = 0;
  *(undefined4 *)(param_9 + 0x180) = 0xffffffff;
  *(undefined4 *)(param_9 + 0x184) = 0xffffffff;
  *(undefined4 *)(param_9 + 0x18c) = 0;
  *(undefined4 *)(param_9 + 0x188) = 0;
  *(undefined4 *)(param_9 + 400) = 0xffffffff;
  *(undefined4 *)(param_9 + 0x194) = 0xffffffff;
  *(undefined4 *)(param_9 + 0x19c) = 0;
  *(undefined4 *)(param_9 + 0x198) = 0;
  *(undefined4 *)(param_9 + 0x1a0) = 0xffffffff;
  *(undefined4 *)(param_9 + 0x1a4) = 0xffffffff;
  *(undefined4 *)(param_9 + 0x1ac) = 0;
  *(undefined4 *)(param_9 + 0x1a8) = 0;
  *(undefined4 *)(param_9 + 0x1b0) = 0xffffffff;
  *(undefined4 *)(param_9 + 0x1b4) = 0xffffffff;
  *(undefined4 *)(param_9 + 0x1bc) = 0;
  *(undefined4 *)(param_9 + 0x1b8) = 0;
  puVar10 = &DAT_8033ac68;
  local_30[0] = DAT_8033ac50;
  local_30[1] = DAT_8033ac54;
  local_30[2] = DAT_8033ac58;
  local_30[3] = DAT_8033ac5c;
  local_20 = DAT_8033ac60;
  local_1c = DAT_8033ac64;
  local_48[0] = DAT_8033ac68;
  local_48[1] = DAT_8033ac6c;
  local_48[2] = DAT_8033ac70;
  local_48[3] = DAT_8033ac74;
  local_38 = DAT_8033ac78;
  local_34 = DAT_8033ac7c;
  iVar9 = DAT_8033ac68;
  uVar6 = DAT_8033ac64;
  uVar11 = DAT_8033ac60;
  if (param_10 == 0) {
    uVar5 = DAT_8033ac70;
    uVar7 = DAT_8033ac6c;
    uVar3 = FUN_801bfa94(0x4c);
    iVar4 = FUN_801ebd60(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar3,
                         0xffffffff,uVar5,uVar7,iVar9,puVar10,uVar6,uVar11);
    *(int *)(param_9 + 0x14c) = iVar4;
    uVar3 = FUN_801bfa94(0x4b);
    iVar4 = FUN_801ebd60(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar3,
                         0xffffffff,uVar5,uVar7,iVar9,puVar10,uVar6,uVar11);
    *(int *)(param_9 + 0x148) = iVar4;
  }
  else {
    uVar5 = DAT_8033ac70;
    uVar7 = DAT_8033ac6c;
    iVar4 = FUN_801ebc04(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         local_30[param_10],DAT_8033ac74,DAT_8033ac70,DAT_8033ac6c,DAT_8033ac68,
                         &DAT_8033ac68,DAT_8033ac64,DAT_8033ac60);
    *(int *)(param_9 + 0x14c) = iVar4;
    iVar4 = FUN_801ebc04(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         local_48[param_10],local_48,uVar5,uVar7,iVar9,puVar10,uVar6,uVar11);
    *(int *)(param_9 + 0x148) = iVar4;
  }
  iVar12 = 0;
  iVar4 = param_9;
  do {
    iVar8 = iVar12;
    uVar13 = FUN_8025b994(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (int)(acStackY_5c + 4),s__s_02d_8033aca9,s_Icn_cPicon__8033ac92,iVar12,
                          iVar9,puVar10,uVar6,uVar11,in_stack_ffffffa8);
    uVar5 = thunk_FUN_801032a4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               &DAT_80571250,*(int *)(param_9 + 0xc),acStackY_5c + 4,iVar8,iVar9,
                               puVar10,uVar6,uVar11);
    *(undefined4 *)(iVar4 + 0x158) = uVar5;
    iVar8 = iVar12;
    uVar13 = FUN_8025b994(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (int)(acStackY_5c + 4),s__s_02d_8033aca9,s_Icn_cPname_8033ac9e,iVar12,
                          iVar9,puVar10,uVar6,uVar11,in_stack_ffffffa8);
    uVar5 = thunk_FUN_801032a4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               &DAT_80571250,*(int *)(param_9 + 0xc),acStackY_5c + 4,iVar8,iVar9,
                               puVar10,uVar6,uVar11);
    iVar12 = iVar12 + 1;
    *(undefined4 *)(iVar4 + 0x15c) = uVar5;
    iVar4 = iVar4 + 0x10;
    uVar13 = extraout_f1_01;
  } while (iVar12 < 7);
  iVar4 = FUN_801032a4(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,*(int *)(param_9 + 8),s_Lnk_lArwL_8033acb0,iVar8,iVar9,puVar10,
                       uVar6,uVar11);
  FUN_801e6264(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x60),0x16,iVar4,iVar8,iVar9,puVar10,uVar6,uVar11);
  uVar13 = FUN_801e6354(param_9 + 0x60,3);
  iVar4 = FUN_801032a4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 8),s_Lnk_lArwR_8033acba,iVar8,iVar9,puVar10,uVar6,uVar11);
  FUN_801e6264(extraout_f1_03,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0xd4),0x17,iVar4,iVar8,iVar9,puVar10,uVar6,uVar11);
  FUN_801e6354(param_9 + 0xd4,2);
  FUN_801f0e3c((undefined4 *)(param_9 + 0x10),*(undefined4 *)(param_9 + 0xc));
  FUN_801f100c((int *)(param_9 + 0x10),-0x7fcc5375);
  FUN_801f10b8(param_9 + 0x10,0);
  *(undefined4 *)(param_9 + 0x1c0) = 0;
  return;
}



// ===== 80190ff8 FUN_80190ff8 =====

void FUN_80190ff8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined8 uVar3;
  
  if (*(int **)(param_9 + 8) != (int *)0x0) {
    param_1 = FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(int **)(param_9 + 8),param_10,param_11,param_12,param_13,param_14,
                           param_15,param_16);
    param_10 = extraout_r4;
  }
  uVar3 = FUN_801e6364(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       param_9 + 0x60,param_10,param_11,param_12,param_13,param_14,param_15,param_16
                      );
  uVar3 = FUN_801e6364(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xd4,
                       extraout_r4_00,param_11,param_12,param_13,param_14,param_15,param_16);
  iVar1 = *(int *)(param_9 + 0x1c0);
  if (iVar1 == 1) {
    uVar2 = FUN_801f1144(param_9 + 0x10);
    if (uVar2 != 0) {
      *(undefined4 *)(param_9 + 0x1c0) = 0;
      FUN_8010a75c(-0x7fb46260,6);
      param_16 = *(undefined4 *)(param_9 + 0x174);
      param_15 = *(undefined4 *)(param_9 + 0x160);
      param_14 = *(undefined4 *)(param_9 + 0x164);
      param_13 = *(undefined4 *)(param_9 + 0x150);
      param_12 = *(undefined4 *)(param_9 + 0x154);
      param_11 = *(undefined4 *)(param_9 + 0x1c4);
      *(undefined4 *)(param_9 + 0x1b0) = *(undefined4 *)(param_9 + 0x1a0);
      *(undefined4 *)(param_9 + 0x1b4) = *(undefined4 *)(param_9 + 0x1a4);
      *(undefined4 *)(param_9 + 0x1a0) = *(undefined4 *)(param_9 + 400);
      *(undefined4 *)(param_9 + 0x1a4) = *(undefined4 *)(param_9 + 0x194);
      *(undefined4 *)(param_9 + 400) = *(undefined4 *)(param_9 + 0x180);
      *(undefined4 *)(param_9 + 0x194) = *(undefined4 *)(param_9 + 0x184);
      *(undefined4 *)(param_9 + 0x180) = *(undefined4 *)(param_9 + 0x170);
      *(undefined4 *)(param_9 + 0x184) = param_16;
      *(undefined4 *)(param_9 + 0x170) = param_15;
      *(undefined4 *)(param_9 + 0x174) = param_14;
      *(undefined4 *)(param_9 + 0x160) = param_13;
      *(undefined4 *)(param_9 + 0x164) = param_12;
      *(undefined4 *)(param_9 + 0x150) = param_11;
      *(undefined4 *)(param_9 + 0x154) = *(undefined4 *)(param_9 + 0x1c8);
      FUN_801f100c((int *)(param_9 + 0x10),-0x7fcc533c);
      uVar3 = FUN_801f10b8(param_9 + 0x10,0);
      uVar3 = FUN_801e6438(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           param_9 + 0x60);
    }
  }
  else if (((0 < iVar1) && (iVar1 < 3)) && (uVar2 = FUN_801f1144(param_9 + 0x10), uVar2 != 0)) {
    *(undefined4 *)(param_9 + 0x1c0) = 0;
    FUN_8010a75c(-0x7fb46260,6);
    param_16 = *(undefined4 *)(param_9 + 0x194);
    param_15 = *(undefined4 *)(param_9 + 0x1a0);
    param_14 = *(undefined4 *)(param_9 + 0x1a4);
    param_13 = *(undefined4 *)(param_9 + 0x1b0);
    param_12 = *(undefined4 *)(param_9 + 0x1b4);
    param_11 = *(undefined4 *)(param_9 + 0x1c4);
    *(undefined4 *)(param_9 + 0x150) = *(undefined4 *)(param_9 + 0x160);
    *(undefined4 *)(param_9 + 0x154) = *(undefined4 *)(param_9 + 0x164);
    *(undefined4 *)(param_9 + 0x160) = *(undefined4 *)(param_9 + 0x170);
    *(undefined4 *)(param_9 + 0x164) = *(undefined4 *)(param_9 + 0x174);
    *(undefined4 *)(param_9 + 0x170) = *(undefined4 *)(param_9 + 0x180);
    *(undefined4 *)(param_9 + 0x174) = *(undefined4 *)(param_9 + 0x184);
    *(undefined4 *)(param_9 + 0x180) = *(undefined4 *)(param_9 + 400);
    *(undefined4 *)(param_9 + 0x184) = param_16;
    *(undefined4 *)(param_9 + 400) = param_15;
    *(undefined4 *)(param_9 + 0x194) = param_14;
    *(undefined4 *)(param_9 + 0x1a0) = param_13;
    *(undefined4 *)(param_9 + 0x1a4) = param_12;
    *(undefined4 *)(param_9 + 0x1b0) = param_11;
    *(undefined4 *)(param_9 + 0x1b4) = *(undefined4 *)(param_9 + 0x1c8);
    FUN_801f100c((int *)(param_9 + 0x10),-0x7fcc533c);
    uVar3 = FUN_801f10b8(param_9 + 0x10,0);
    uVar3 = FUN_801e6438(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0xd4);
  }
  FUN_801f0fa0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x10),1,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return;
}



// ===== 801911f4 FUN_801911f4 =====

void FUN_801911f4(undefined4 *param_1)

{
  FUN_800f8f10((int *)*param_1,(int *)param_1[2],1);
  FUN_800f8f10((int *)param_1[1],(int *)param_1[3],1);
  FUN_801e63a4(param_1 + 0x18);
  FUN_801e63a4(param_1 + 0x35);
  return;
}



// ===== 8019124c FUN_8019124c =====

void FUN_8019124c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 uVar3;
  undefined4 extraout_r4_04;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  if (*(int **)(param_9 + 8) != (int *)0x0) {
    FUN_800fe9bc(*(int **)(param_9 + 8));
  }
  uVar8 = FUN_801f10a4((undefined4 *)(param_9 + 0x10));
  iVar5 = 0;
  iVar4 = 0;
  uVar3 = extraout_r4;
  iVar7 = param_9;
  do {
    iVar6 = *(int *)(iVar7 + 0x154);
    if ((-1 < iVar6) && (*(int *)(iVar7 + 0x158) != 0)) {
      iVar1 = FUN_801ebe1c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(uint *)(param_9 + 0x14c),uVar3,param_11,param_12,param_13,param_14,
                           param_15,param_16);
      uVar8 = FUN_801ed110(iVar1,iVar6);
      piVar2 = (int *)FUN_801ebe1c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   *(uint *)(param_9 + 0x14c),extraout_r4_00,param_11,param_12,
                                   param_13,param_14,param_15,param_16);
      uVar8 = FUN_801ec6bc(piVar2,*(int **)(iVar7 + 0x158));
      iVar5 = iVar5 + 1;
      uVar3 = extraout_r4_01;
    }
    iVar4 = iVar4 + 1;
    iVar7 = iVar7 + 0x10;
  } while (iVar4 < 7);
  iVar4 = 0;
  iVar7 = param_9;
  do {
    iVar6 = *(int *)(iVar7 + 0x150);
    if ((-1 < iVar6) && (*(int *)(iVar7 + 0x15c) != 0)) {
      iVar1 = FUN_801ebe1c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(uint *)(param_9 + 0x148),uVar3,param_11,param_12,param_13,param_14,
                           param_15,param_16);
      uVar8 = FUN_801ed110(iVar1,iVar6);
      piVar2 = (int *)FUN_801ebe1c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   *(uint *)(param_9 + 0x148),extraout_r4_02,param_11,param_12,
                                   param_13,param_14,param_15,param_16);
      uVar8 = FUN_801ec6bc(piVar2,*(int **)(iVar7 + 0x15c));
      uVar3 = extraout_r4_03;
    }
    iVar4 = iVar4 + 1;
    iVar7 = iVar7 + 0x10;
  } while (iVar4 < 7);
  if (1 < iVar5) {
    uVar8 = FUN_801e64d0(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x60,uVar3,param_11,param_12,param_13,param_14,param_15,param_16)
    ;
    FUN_801e64d0(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xd4,
                 extraout_r4_04,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}



// ===== 80191350 FUN_80191350 =====

undefined4 FUN_80191350(int param_1)

{
  if (*(int *)(param_1 + 0x1c0) == 0) {
    return 1;
  }
  return 0;
}



// ===== 80191368 thunk_FUN_801ebec0 =====

void thunk_FUN_801ebec0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                       undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 unaff_r22;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = DAT_804de0f8;
  while ((int **)piVar3 != &DAT_804de0f8) {
    if (piVar3 == (int *)0x0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_8037615c,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80376138
                             ,in_r6,in_r7,in_r8,in_r9,in_r10,unaff_r22);
    }
    piVar1 = piVar3 + -1;
    if (piVar1 == (int *)0x0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_8037612c,0x193,
                             s_<NW4R:Pointer_must_not_be_NULL_(_80376107 + 1,in_r6,in_r7,in_r8,in_r9
                             ,in_r10,unaff_r22);
    }
    piVar2 = (int *)*piVar3;
    if (piVar1 == (int *)0x0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_8037618c,0x233,s_NW4R_Pointer_must_not_be_NULL__p_80376168
                             ,in_r6,in_r7,in_r8,in_r9,in_r10,unaff_r22);
    }
    FUN_802debd0(&DAT_804de0f4,piVar3);
    if (piVar1 != (int *)0x0) {
      param_1 = (**(code **)(piVar3[2] + 8))(piVar1,1);
    }
    DAT_805713d0 = DAT_805713d0 + -1;
    piVar3 = piVar2;
  }
  DAT_805713d0 = 0;
  return;
}



// ===== 8019136c FUN_8019136c =====

void FUN_8019136c(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



// ===== 80191374 FUN_80191374 =====

void FUN_80191374(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *(undefined4 *)(param_1 + 0x150) = *param_2;
  *(undefined4 *)(param_1 + 0x154) = *param_3;
  *(undefined4 *)(param_1 + 0x160) = param_2[1];
  *(undefined4 *)(param_1 + 0x164) = param_3[1];
  *(undefined4 *)(param_1 + 0x170) = param_2[2];
  *(undefined4 *)(param_1 + 0x174) = param_3[2];
  *(undefined4 *)(param_1 + 0x180) = param_2[3];
  *(undefined4 *)(param_1 + 0x184) = param_3[3];
  *(undefined4 *)(param_1 + 400) = param_2[4];
  *(undefined4 *)(param_1 + 0x194) = param_3[4];
  *(undefined4 *)(param_1 + 0x1a0) = param_2[5];
  *(undefined4 *)(param_1 + 0x1a4) = param_3[5];
  *(undefined4 *)(param_1 + 0x1b0) = param_2[6];
  *(undefined4 *)(param_1 + 0x1b4) = param_3[6];
  return;
}



// ===== 801913e8 FUN_801913e8 =====

void FUN_801913e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_9 + 0x1c4) = param_10;
  *(undefined4 *)(param_9 + 0x1c0) = 2;
  *(undefined4 *)(param_9 + 0x1c8) = param_11;
  FUN_801f100c((int *)(param_9 + 0x10),-0x7fcc5337);
  uVar1 = FUN_801f10b8(param_9 + 0x10,0);
  FUN_801e63e8(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xd4);
  return;
}



// ===== 80191448 FUN_80191448 =====

void FUN_80191448(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_9 + 0x1c4) = param_10;
  *(undefined4 *)(param_9 + 0x1c0) = 1;
  *(undefined4 *)(param_9 + 0x1c8) = param_11;
  FUN_801f100c((int *)(param_9 + 0x10),-0x7fcc532f);
  uVar1 = FUN_801f10b8(param_9 + 0x10,0);
  FUN_801e63e8(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x60);
  return;
}



// ===== 801914a8 FUN_801914a8 =====

void FUN_801914a8(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x180) = param_2;
  *(undefined4 *)(param_1 + 0x184) = param_3;
  return;
}



// ===== 801914b4 FUN_801914b4 =====

undefined4 FUN_801914b4(undefined4 *param_1)

{
  short *psVar1;
  
  psVar1 = (short *)FUN_800cd694((uint)*(ushort *)(*(int *)(DAT_80571398 + 0x38) + 0x20c));
  FUN_801006a4(param_1,psVar1,0);
  return 1;
}



// ===== 80191500 FUN_80191500 =====

undefined4 FUN_80191500(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_800cd6b4((uint)*(ushort *)(*(int *)(DAT_80571398 + 0x38) + 0x20c),
                       (uint)*(byte *)(*(int *)(DAT_80571398 + 0x38) + 0x20f));
  FUN_80100bb4(param_1,0,uVar1 & 0xffff);
  return 1;
}



// ===== 80191550 FUN_80191550 =====

undefined4 FUN_80191550(undefined4 *param_1)

{
  ushort *puVar1;
  uint uVar2;
  byte bVar4;
  wchar_t *pwVar3;
  
  puVar1 = (ushort *)(*(int *)(DAT_80571398 + 0x38) + 0x20c);
  if ((puVar1 != (ushort *)0x0) && (uVar2 = (uint)*puVar1, uVar2 != 0x2e8)) {
    bVar4 = FUN_800cd6e4(uVar2);
    pwVar3 = FUN_801412f8(0xd,(uint)bVar4,(int *)0x0);
    FUN_801006a4(param_1,pwVar3,0);
  }
  return 1;
}



// ===== 801915bc FUN_801915bc =====

undefined4 FUN_801915bc(int *param_1)

{
  FUN_80100bb4(param_1,0,(uint)*(ushort *)(*(int *)(DAT_80571398 + 0x38) + 0x20c));
  return 1;
}



// ===== 801915f0 FUN_801915f0 =====

undefined4 FUN_801915f0(int *param_1)

{
  FUN_80100bb4(param_1,0,*(uint *)(*(int *)(DAT_80571398 + 0x38) + 0x114));
  return 1;
}



// ===== 80191624 FUN_80191624 =====

undefined4 FUN_80191624(int *param_1)

{
  FUN_80100bb4(param_1,0,*(uint *)(*(int *)(DAT_80571398 + 0x38) + 0x118));
  return 1;
}



// ===== 80191658 FUN_80191658 =====

undefined4 FUN_80191658(int *param_1)

{
  FUN_80100bb4(param_1,0,*(uint *)(*(int *)(DAT_80571398 + 0x38) + 0x11c));
  return 1;
}



// ===== 8019168c FUN_8019168c =====

undefined4 FUN_8019168c(int *param_1)

{
  FUN_80100bb4(param_1,0,*(uint *)(*(int *)(DAT_80571398 + 0x38) + 0x16c));
  return 1;
}



// ===== 801916c0 FUN_801916c0 =====

undefined4 FUN_801916c0(int *param_1)

{
  FUN_80100bb4(param_1,0,*(uint *)(*(int *)(DAT_80571398 + 0x38) + 0x170));
  return 1;
}



// ===== 801916f4 FUN_801916f4 =====

/* WARNING: Removing unreachable block (ram,0x801919e8) */

undefined4 FUN_801916f4(undefined4 *param_1)

{
  sbyte sVar5;
  wchar_t *pwVar1;
  wchar_t *pwVar2;
  short *psVar3;
  int iVar4;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  wchar_t local_58 [36];
  
  uVar7 = 0xffffffff;
  uVar6 = 0;
  local_58[0] = L'\0';
  local_58[1] = 0;
  local_58[2] = 0;
  local_58[3] = 0;
  local_58[4] = 0;
  local_58[5] = 0;
  local_58[6] = 0;
  local_58[7] = 0;
  local_58[8] = 0;
  local_58[9] = 0;
  local_58[10] = 0;
  local_58[0xb] = 0;
  local_58[0xc] = 0;
  local_58[0xd] = 0;
  local_58[0xe] = 0;
  local_58[0xf] = 0;
  local_58[0x10] = 0;
  local_58[0x11] = 0;
  local_58[0x12] = 0;
  local_58[0x13] = 0;
  local_58[0x14] = 0;
  local_58[0x15] = 0;
  local_58[0x16] = 0;
  local_58[0x17] = 0;
  local_58[0x18] = 0;
  local_58[0x19] = 0;
  local_58[0x1a] = 0;
  local_58[0x1b] = 0;
  local_58[0x1c] = 0;
  local_58[0x1d] = 0;
  local_58[0x1e] = 0;
  local_58[0x1f] = 0;
  uVar9 = (uint)*(ushort *)(*(int *)(DAT_80571398 + 0x38) + 0x20c);
  sVar5 = FUN_8015f2b0(-0x7fb60e50,uVar9);
  if ((1 << sVar5 & 0x1fU) == 0) {
    sVar5 = FUN_8015f2b0(-0x7fb60e50,uVar9);
    if ((1 << sVar5 & 0x1ffe0U) == 0) {
      sVar5 = FUN_8015f2b0(-0x7fb60e50,uVar9);
      if ((1 << sVar5 & 0x180000U) != 0) {
        if ((uVar9 < 0x25) || (0x54 < uVar9)) {
          if ((uVar9 < 0x73) || (0x85 < uVar9)) {
            if ((uVar9 < 0x86) || (0x150 < uVar9)) {
              if ((0x150 < uVar9) && (uVar9 < 0x161)) {
                uVar6 = uVar9 - 0x43;
              }
            }
            else {
              uVar6 = uVar9 - 0x43;
            }
          }
          else {
            uVar6 = uVar9 - 0x43;
          }
        }
        else {
          uVar6 = uVar9 - 0x25;
        }
        uVar7 = (uint)(char)(&DAT_804a045f)[uVar6 * 0x10];
        if ((uVar9 < 0x25) || (0x54 < uVar9)) {
          if ((uVar9 < 0x73) || (0x85 < uVar9)) {
            if ((uVar9 < 0x86) || (0x150 < uVar9)) {
              if ((0x150 < uVar9) && (uVar9 < 0x161)) {
                uVar9 = uVar9 - 0x43;
              }
            }
            else {
              uVar9 = uVar9 - 0x43;
            }
          }
          else {
            uVar9 = uVar9 - 0x43;
          }
        }
        else {
          uVar9 = uVar9 - 0x25;
        }
        uVar6 = (uint)(char)(&DAT_804a0460)[uVar9 * 0x10];
      }
    }
    else {
      iVar8 = (uVar9 - 0x1f8) * 0x14;
      uVar7 = (uint)(char)(&DAT_8049f7d0)[iVar8];
      uVar6 = (uint)(char)(&DAT_8049f7d1)[iVar8];
    }
  }
  else {
    iVar8 = (uVar9 - 0x287) * 0x10;
    uVar7 = (uint)(char)(&DAT_8049f1bc)[iVar8];
    uVar6 = (uint)(char)(&DAT_8049f1bd)[iVar8];
  }
  if (-1 < (int)uVar7) {
    pwVar1 = FUN_801412f8(0xe,uVar7,(int *)0x0);
    uVar7 = FUN_801a8f54((char)uVar7);
    uVar7 = uVar7 & 0xff;
    pwVar2 = local_58;
    iVar8 = 0;
    for (; *pwVar1 != L'\0'; pwVar1 = pwVar1 + 1) {
      *pwVar2 = *pwVar1;
      pwVar2 = pwVar2 + 1;
      iVar8 = iVar8 + 1;
    }
    if (uVar7 == 2) {
      iVar4 = FUN_800f8d6c(uVar6,(uint)(local_58 + iVar8));
      FUN_800f8ebc((short *)0x805708c0,local_58 + iVar8 + iVar4 + -1,1);
    }
    else if (uVar7 < 2) {
      if (uVar7 != 0) {
        if ((int)uVar6 < 1) {
          uVar6 = -uVar6;
          psVar3 = (short *)0x805708bc;
        }
        else {
          psVar3 = (short *)&DAT_805708b8;
        }
        FUN_800f8ebc(psVar3,local_58 + iVar8,1);
        FUN_800f8d6c(uVar6,(uint)(local_58 + iVar8 + 1));
      }
    }
    else if (uVar7 == 4) {
      FUN_800f8ebc((short *)0x805708c8,local_58 + iVar8,1);
      FUN_800f8d6c(uVar6,(uint)(local_58 + iVar8 + 1));
    }
    else if (uVar7 < 4) {
      FUN_800f8ebc((short *)0x805708c4,local_58 + iVar8,1);
      FUN_800f8d6c(uVar6,(uint)(local_58 + iVar8 + 1));
    }
    thunk_FUN_801006a4(param_1,local_58,0);
  }
  return 1;
}



// ===== 80191b44 FUN_80191b44 =====

/* WARNING: Removing unreachable block (ram,0x80191e38) */

undefined4 FUN_80191b44(undefined4 *param_1)

{
  sbyte sVar5;
  wchar_t *pwVar1;
  wchar_t *pwVar2;
  short *psVar3;
  int iVar4;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  wchar_t local_58 [36];
  
  uVar7 = 0xffffffff;
  uVar6 = 0;
  local_58[0] = L'\0';
  local_58[1] = 0;
  local_58[2] = 0;
  local_58[3] = 0;
  local_58[4] = 0;
  local_58[5] = 0;
  local_58[6] = 0;
  local_58[7] = 0;
  local_58[8] = 0;
  local_58[9] = 0;
  local_58[10] = 0;
  local_58[0xb] = 0;
  local_58[0xc] = 0;
  local_58[0xd] = 0;
  local_58[0xe] = 0;
  local_58[0xf] = 0;
  local_58[0x10] = 0;
  local_58[0x11] = 0;
  local_58[0x12] = 0;
  local_58[0x13] = 0;
  local_58[0x14] = 0;
  local_58[0x15] = 0;
  local_58[0x16] = 0;
  local_58[0x17] = 0;
  local_58[0x18] = 0;
  local_58[0x19] = 0;
  local_58[0x1a] = 0;
  local_58[0x1b] = 0;
  local_58[0x1c] = 0;
  local_58[0x1d] = 0;
  local_58[0x1e] = 0;
  local_58[0x1f] = 0;
  uVar9 = (uint)*(ushort *)(*(int *)(DAT_80571398 + 0x38) + 0x20c);
  sVar5 = FUN_8015f2b0(-0x7fb60e50,uVar9);
  if ((1 << sVar5 & 0x1fU) == 0) {
    sVar5 = FUN_8015f2b0(-0x7fb60e50,uVar9);
    if ((1 << sVar5 & 0x1ffe0U) == 0) {
      sVar5 = FUN_8015f2b0(-0x7fb60e50,uVar9);
      if ((1 << sVar5 & 0x180000U) != 0) {
        if ((uVar9 < 0x25) || (0x54 < uVar9)) {
          if ((uVar9 < 0x73) || (0x85 < uVar9)) {
            if ((uVar9 < 0x86) || (0x150 < uVar9)) {
              if ((0x150 < uVar9) && (uVar9 < 0x161)) {
                uVar6 = uVar9 - 0x43;
              }
            }
            else {
              uVar6 = uVar9 - 0x43;
            }
          }
          else {
            uVar6 = uVar9 - 0x43;
          }
        }
        else {
          uVar6 = uVar9 - 0x25;
        }
        uVar7 = (uint)(char)(&DAT_804a0461)[uVar6 * 0x10];
        if ((uVar9 < 0x25) || (0x54 < uVar9)) {
          if ((uVar9 < 0x73) || (0x85 < uVar9)) {
            if ((uVar9 < 0x86) || (0x150 < uVar9)) {
              if ((0x150 < uVar9) && (uVar9 < 0x161)) {
                uVar9 = uVar9 - 0x43;
              }
            }
            else {
              uVar9 = uVar9 - 0x43;
            }
          }
          else {
            uVar9 = uVar9 - 0x43;
          }
        }
        else {
          uVar9 = uVar9 - 0x25;
        }
        uVar6 = (uint)(char)(&DAT_804a0462)[uVar9 * 0x10];
      }
    }
    else {
      iVar8 = (uVar9 - 0x1f8) * 0x14;
      uVar7 = (uint)(char)(&DAT_8049f7d2)[iVar8];
      uVar6 = (uint)(char)(&DAT_8049f7d3)[iVar8];
    }
  }
  else {
    iVar8 = (uVar9 - 0x287) * 0x10;
    uVar7 = (uint)(char)(&DAT_8049f1be)[iVar8];
    uVar6 = (uint)(char)(&DAT_8049f1bf)[iVar8];
  }
  if (-1 < (int)uVar7) {
    pwVar1 = FUN_801412f8(0xe,uVar7,(int *)0x0);
    uVar7 = FUN_801a8f54((char)uVar7);
    uVar7 = uVar7 & 0xff;
    pwVar2 = local_58;
    iVar8 = 0;
    for (; *pwVar1 != L'\0'; pwVar1 = pwVar1 + 1) {
      *pwVar2 = *pwVar1;
      pwVar2 = pwVar2 + 1;
      iVar8 = iVar8 + 1;
    }
    if (uVar7 == 2) {
      iVar4 = FUN_800f8d6c(uVar6,(uint)(local_58 + iVar8));
      FUN_800f8ebc((short *)0x805708c0,local_58 + iVar8 + iVar4 + -1,1);
    }
    else if (uVar7 < 2) {
      if (uVar7 != 0) {
        if ((int)uVar6 < 1) {
          uVar6 = -uVar6;
          psVar3 = (short *)0x805708bc;
        }
        else {
          psVar3 = (short *)&DAT_805708b8;
        }
        FUN_800f8ebc(psVar3,local_58 + iVar8,1);
        FUN_800f8d6c(uVar6,(uint)(local_58 + iVar8 + 1));
      }
    }
    else if (uVar7 == 4) {
      FUN_800f8ebc((short *)0x805708c8,local_58 + iVar8,1);
      FUN_800f8d6c(uVar6,(uint)(local_58 + iVar8 + 1));
    }
    else if (uVar7 < 4) {
      FUN_800f8ebc((short *)0x805708c4,local_58 + iVar8,1);
      FUN_800f8d6c(uVar6,(uint)(local_58 + iVar8 + 1));
    }
    thunk_FUN_801006a4(param_1,local_58,0);
  }
  return 1;
}



// ===== 80191f94 FUN_80191f94 =====

undefined4 FUN_80191f94(undefined4 *param_1)

{
  short *psVar1;
  
  psVar1 = (short *)FUN_800cd6a4((uint)*(ushort *)(*(int *)(DAT_80571398 + 0x38) + 0x20c));
  FUN_801006a4(param_1,psVar1,0);
  return 1;
}



// ===== 80191fe0 FUN_80191fe0 =====

undefined4 FUN_80191fe0(int *param_1)

{
  sbyte sVar1;
  uint uVar2;
  
  uVar2 = (uint)*(ushort *)(*(int *)(DAT_80571398 + 0x38) + 0x20c);
  sVar1 = FUN_8015f2b0(-0x7fb60e50,uVar2);
  if ((1 << sVar1 & 0x1ffe0U) != 0) {
    FUN_80100bb4(param_1,0,(uint)(byte)(&DAT_8049f7cd)[(uVar2 - 0x1f8) * 0x14]);
  }
  return 1;
}



// ===== 80192078 FUN_80192078 =====

undefined4 FUN_80192078(int *param_1)

{
  sbyte sVar2;
  uint uVar1;
  int iVar3;
  
  iVar3 = *(int *)(DAT_80571398 + 0x38);
  sVar2 = FUN_8015f2b0(-0x7fb60e50,(uint)*(ushort *)(iVar3 + 0x20c));
  if ((1 << sVar2 & 0x1ffe0U) != 0) {
    uVar1 = FUN_80192120(param_1,(ushort *)(iVar3 + 0x20c));
    iVar3 = (int)(uVar1 + 0x13) / 0x14 + ((int)(uVar1 + 0x13) >> 0x1f);
    FUN_80100bb4(param_1,0,iVar3 - (iVar3 >> 0x1f));
  }
  return 1;
}



// ===== 80192120 FUN_80192120 =====

/* WARNING: Removing unreachable block (ram,0x80192370) */
/* WARNING: Removing unreachable block (ram,0x80192368) */
/* WARNING: Removing unreachable block (ram,0x80192138) */
/* WARNING: Removing unreachable block (ram,0x80192130) */

uint FUN_80192120(undefined4 param_1,ushort *param_2)

{
  byte bVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  undefined1 uVar6;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  double dVar9;
  double dVar10;
  
  uVar7 = 0;
  iVar4 = (*param_2 - 0x1f8) * 0x14;
  uVar8 = (uint)*(ushort *)(&DAT_8049f7c8 + iVar4);
  bVar1 = (&DAT_8049f7cd)[iVar4];
  uVar6 = FUN_800cd6e4((uint)*param_2);
  switch(uVar6) {
  case 7:
    uVar7 = (uint)DAT_804990b1;
    break;
  case 8:
    uVar7 = (uint)DAT_804990ae;
    break;
  case 9:
    uVar7 = (uint)DAT_804990ae;
    break;
  case 10:
    uVar7 = (uint)DAT_804990ae;
    break;
  case 0xb:
    uVar7 = (uint)DAT_804990af;
    break;
  case 0xc:
    uVar7 = (uint)DAT_804990b0;
    break;
  case 0xd:
    uVar7 = (uint)DAT_804990ac;
    break;
  case 0xe:
    uVar7 = (uint)DAT_804990ac;
    break;
  case 0xf:
    uVar7 = (uint)DAT_804990ac;
    break;
  case 0x10:
    uVar7 = (uint)DAT_804990ad;
  }
  bVar3 = true;
  dVar9 = -(double)(FLOAT_805753bc *
                    (float)((double)CONCAT44(0x43300000,*(byte *)((int)param_2 + 3) - 1 ^ 0x80000000
                                            ) - DOUBLE_805753c8) - FLOAT_805753b8);
  if (((DAT_80499094 & 8) == 0) && (uVar5 = FUN_801a8f18(-0x7fb61ec0,8), uVar5 == 0)) {
    bVar3 = false;
  }
  if (bVar3) {
    fVar2 = FLOAT_805753c0;
  }
  else {
    fVar2 = FLOAT_805753b8;
  }
  dVar10 = (double)fVar2;
  bVar3 = true;
  if (((DAT_80499094 & 4) == 0) && (uVar5 = FUN_801a8f18(-0x7fb61ec0,4), uVar5 == 0)) {
    bVar3 = false;
  }
  if (bVar3) {
    fVar2 = FLOAT_805753c4;
  }
  else {
    fVar2 = FLOAT_805753b8;
  }
  if (uVar7 <= bVar1) {
    uVar8 = uVar8 + (bVar1 - uVar7) * 0x1e;
    if ((int)uVar8 < 0) {
      uVar8 = 0;
    }
    else if (0xffff < (int)uVar8) {
      uVar8 = 0xffff;
    }
    uVar8 = uVar8 & 0xffff;
  }
  return (int)((float)((double)fVar2 * dVar10) *
              (float)((double)(float)((double)CONCAT44(0x43300000,uVar8) - DOUBLE_805753d0) * dVar9)
              ) & 0xffff;
}



// ===== 801923a0 FUN_801923a0 =====

undefined4 FUN_801923a0(int *param_1)

{
  sbyte sVar1;
  uint uVar2;
  
  uVar2 = (uint)*(ushort *)(*(int *)(DAT_80571398 + 0x38) + 0x20c);
  sVar1 = FUN_8015f2b0(-0x7fb60e50,uVar2);
  if ((1 << sVar1 & 0x1ffe0U) != 0) {
    FUN_80100bb4(param_1,0,(uint)(byte)(&DAT_8049f7cf)[(uVar2 - 0x1f8) * 0x14]);
  }
  return 1;
}



// ===== 80192448 FUN_80192448 =====

undefined4 FUN_80192448(undefined4 *param_1)

{
  sbyte sVar2;
  wchar_t *pwVar1;
  uint uVar3;
  
  uVar3 = (uint)*(ushort *)(*(int *)(DAT_80571398 + 0x38) + 0x20c);
  sVar2 = FUN_8015f2b0(-0x7fb60e50,uVar3);
  if ((1 << sVar2 & 0x60000U) != 0) {
    if (((0x24 < uVar3) && (0x160 < uVar3)) && (uVar3 < 0x169)) {
      uVar3 = uVar3 - 0x13c;
    }
    pwVar1 = FUN_801412f8(0xe,(int)(char)(&DAT_804a02f1)[uVar3 * 8],(int *)0x0);
    FUN_801006a4(param_1,pwVar1,0);
  }
  return 1;
}



// ===== 80192520 FUN_80192520 =====

undefined4 FUN_80192520(int *param_1)

{
  byte bVar1;
  uint uVar2;
  sbyte sVar3;
  uint uVar4;
  
  uVar4 = (uint)*(ushort *)(*(int *)(DAT_80571398 + 0x38) + 0x20c);
  bVar1 = *(byte *)(*(int *)(DAT_80571398 + 0x38) + 0x20f);
  sVar3 = FUN_8015f2b0(-0x7fb60e50,uVar4);
  uVar2 = 1 << sVar3 & 0x180000;
  if (uVar2 != 0) {
    if ((uVar4 < 0x25) || (0x54 < uVar4)) {
      if ((uVar4 < 0x73) || (0x85 < uVar4)) {
        if ((uVar4 < 0x86) || (0x150 < uVar4)) {
          if ((0x150 < uVar4) && (uVar4 < 0x161)) {
            uVar2 = uVar4 - 0x43;
          }
        }
        else {
          uVar2 = uVar4 - 0x43;
        }
      }
      else {
        uVar2 = uVar4 - 0x43;
      }
    }
    else {
      uVar2 = uVar4 - 0x25;
    }
    uVar2 = (uint)*(ushort *)(&DAT_804a0458 + uVar2 * 0x10);
    if (((((0x24 < uVar4) && (uVar4 < 0x55)) || ((0x72 < uVar4 && (uVar4 < 0x86)))) ||
        ((0x85 < uVar4 && (uVar4 < 0x151)))) && (uVar2 != 0)) {
      uVar2 = uVar2 + (bVar1 - 1) * 0x1e & 0xffff;
    }
    FUN_80100bb4(param_1,0,uVar2);
  }
  return 1;
}



// ===== 80192664 FUN_80192664 =====

undefined4 FUN_80192664(int *param_1)

{
  byte bVar1;
  uint uVar2;
  sbyte sVar3;
  uint uVar4;
  
  uVar4 = (uint)*(ushort *)(*(int *)(DAT_80571398 + 0x38) + 0x20c);
  bVar1 = *(byte *)(*(int *)(DAT_80571398 + 0x38) + 0x20f);
  sVar3 = FUN_8015f2b0(-0x7fb60e50,uVar4);
  uVar2 = 1 << sVar3 & 0x180000;
  if (uVar2 != 0) {
    if ((uVar4 < 0x25) || (0x54 < uVar4)) {
      if ((uVar4 < 0x73) || (0x85 < uVar4)) {
        if ((uVar4 < 0x86) || (0x150 < uVar4)) {
          if ((0x150 < uVar4) && (uVar4 < 0x161)) {
            uVar2 = uVar4 - 0x43;
          }
        }
        else {
          uVar2 = uVar4 - 0x43;
        }
      }
      else {
        uVar2 = uVar4 - 0x43;
      }
    }
    else {
      uVar2 = uVar4 - 0x25;
    }
    uVar2 = (uint)*(ushort *)(&DAT_804a045a + uVar2 * 0x10);
    if ((0x150 < uVar4) && (uVar4 < 0x161)) {
      uVar2 = uVar2 + (bVar1 - 1) * 1000 & 0xffff;
    }
    FUN_80100bb4(param_1,0,(uVar2 + 99) / 100);
  }
  return 1;
}



// ===== 8019279c FUN_8019279c =====

undefined4 FUN_8019279c(int *param_1)

{
  byte bVar1;
  uint uVar2;
  sbyte sVar3;
  uint uVar4;
  
  uVar4 = (uint)*(ushort *)(*(int *)(DAT_80571398 + 0x38) + 0x20c);
  bVar1 = *(byte *)(*(int *)(DAT_80571398 + 0x38) + 0x20f);
  sVar3 = FUN_8015f2b0(-0x7fb60e50,uVar4);
  uVar2 = 1 << sVar3 & 0x180000;
  if (uVar2 != 0) {
    if ((uVar4 < 0x25) || (0x54 < uVar4)) {
      if ((uVar4 < 0x73) || (0x85 < uVar4)) {
        if ((uVar4 < 0x86) || (0x150 < uVar4)) {
          if ((0x150 < uVar4) && (uVar4 < 0x161)) {
            uVar2 = uVar4 - 0x43;
          }
        }
        else {
          uVar2 = uVar4 - 0x43;
        }
      }
      else {
        uVar2 = uVar4 - 0x43;
      }
    }
    else {
      uVar2 = uVar4 - 0x25;
    }
    uVar2 = (uint)*(ushort *)(&DAT_804a045c + uVar2 * 0x10);
    if ((((0x24 < uVar4) && (uVar4 < 0x55)) || ((0x72 < uVar4 && (uVar4 < 0x86)))) ||
       ((0x85 < uVar4 && (uVar4 < 0x151)))) {
      uVar2 = uVar2 + (bVar1 - 1) * 500 & 0xffff;
    }
    FUN_80100bb4(param_1,0,(uVar2 + 0x13) / 0x14);
  }
  return 1;
}



// ===== 801928fc FUN_801928fc =====

undefined4 FUN_801928fc(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short asStack_28 [8];
  undefined2 local_18;
  
  iVar1 = FUN_800f89c4((char *)(*param_1 + 0xc6),2);
  if (iVar1 == 99) {
    FUN_80100bb4(param_1,0,*(uint *)(DAT_80571398 + 200));
  }
  else {
    iVar2 = FUN_801c09d4(DAT_80571398,iVar1);
    iVar3 = 0;
    if (iVar2 != 0x2e8) {
      iVar3 = (&DAT_80499880)[iVar2 * 2];
    }
    if (*(int *)(DAT_80571398 + 0xc4) == 8) {
      iVar3 = FUN_801c08e0(DAT_80571398,iVar1 + *(int *)(DAT_80571398 + 0xc0));
    }
    FUN_800f8a84(iVar3,asStack_28,8);
    local_18 = 0;
    thunk_FUN_801006a4(param_1,asStack_28,0);
  }
  return 1;
}



// ===== 801929e0 FUN_801929e0 =====

undefined4 FUN_801929e0(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_800f89c4((char *)(*param_1 + 0xcd),8);
  if (uVar1 != 0) {
    FUN_80100bb4(param_1,1,uVar1);
  }
  return 1;
}



// ===== 80192a34 FUN_80192a34 =====

undefined4 FUN_80192a34(int *param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*(byte *)(*(int *)(DAT_80571398 + 0x38) + 0x20f);
  if (*(short *)(*(int *)(DAT_80571398 + 0x38) + 0x20c) == 0x2e8) {
    uVar1 = 0;
  }
  FUN_80100bb4(param_1,0,uVar1);
  return 1;
}



// ===== 80192a78 FUN_80192a78 =====

undefined4 FUN_80192a78(int *param_1)

{
  short asStack_18 [7];
  undefined2 local_a;
  
  FUN_800f8a4c((char *)(*param_1 + 0xcd),asStack_18,7);
  local_a = 0;
  thunk_FUN_801006a4(param_1,asStack_18,0);
  return 1;
}



// ===== 80192ad0 FUN_80192ad0 =====

undefined4 FUN_80192ad0(int *param_1)

{
  short asStack_18 [10];
  
  FUN_800f8a4c((char *)(*param_1 + 0xcd),asStack_18,1);
  thunk_FUN_801006a4(param_1,asStack_18,0);
  return 1;
}



// ===== 80192b20 FUN_80192b20 =====

undefined4 FUN_80192b20(int *param_1)

{
  int iVar1;
  short *psVar2;
  
  iVar1 = FUN_800f89c4((char *)(*param_1 + 0xcd),8);
  psVar2 = (short *)FUN_800cd694(iVar1);
  FUN_801006a4(param_1,psVar2,0);
  return 1;
}



// ===== 80192b70 FUN_80192b70 =====

undefined4 FUN_80192b70(int *param_1)

{
  int iVar1;
  int iVar2;
  wchar_t *pwVar3;
  
  iVar1 = FUN_800f89c4((char *)(*param_1 + 0xc6),2);
  iVar2 = FUN_801c09d4(DAT_80571398,iVar1);
  if (*(int *)(DAT_80571398 + 0xc4) == 8) {
    pwVar3 = FUN_801412f8(0xd,*(int *)(DAT_80571398 + 0xc0) + iVar1 + 0xc9,(int *)0x0);
  }
  else {
    pwVar3 = (wchar_t *)FUN_800cd694(iVar2);
  }
  FUN_801006a4(param_1,pwVar3,0);
  return 1;
}



// ===== 80192c04 FUN_80192c04 =====

undefined4 FUN_80192c04(int *param_1)

{
  uint uVar1;
  int iVar2;
  short asStack_18 [3];
  undefined2 local_12;
  
  iVar2 = FUN_800f89c4((char *)(*param_1 + 0xc6),2);
  iVar2 = FUN_801c09d4(DAT_80571398,iVar2);
  uVar1 = 0;
  if (iVar2 != 0x2e8) {
    uVar1 = (uint)(byte)(&DAT_80499884)[iVar2 * 8];
  }
  FUN_800f8a84(uVar1,asStack_18,2);
  local_12 = 0;
  thunk_FUN_801006a4(param_1,asStack_18,0);
  return 1;
}



// ===== 80192c94 FUN_80192c94 =====

undefined4 FUN_80192c94(int *param_1)

{
  int iVar1;
  int *piVar2;
  short *psVar3;
  
  iVar1 = FUN_800f89c4((char *)(*param_1 + 0xc6),2);
  piVar2 = *(int **)(DAT_80571398 + iVar1 * 4 + 0xe8);
  if (piVar2 != (int *)0x0) {
    psVar3 = (short *)FUN_800cd694(*piVar2);
    FUN_801006a4(param_1,psVar3,0);
  }
  return 1;
}



// ===== 80192d00 FUN_80192d00 =====

undefined4 FUN_80192d00(int *param_1)

{
  int iVar1;
  short asStack_18 [2];
  undefined2 local_14;
  
  iVar1 = FUN_800f89c4((char *)(*param_1 + 0xc5),2);
  iVar1 = *(int *)(DAT_80571398 + iVar1 * 4 + 0xe8);
  if (iVar1 != 0) {
    FUN_800f8a84(*(int *)(iVar1 + 8),asStack_18,2);
    local_14 = 0;
    thunk_FUN_801006a4(param_1,asStack_18,0);
  }
  return 1;
}



// ===== 80192d7c FUN_80192d7c =====

undefined4 FUN_80192d7c(undefined4 *param_1)

{
  uint uVar1;
  sbyte sVar3;
  wchar_t *pwVar2;
  int iVar4;
  short asStack_48 [20];
  undefined4 local_20;
  uint uStack_1c;
  undefined4 local_18;
  uint uStack_14;
  longlong local_10;
  
  iVar4 = *(int *)(DAT_80571398 + 0x38);
  sVar3 = FUN_8015f2b0(-0x7fb60e50,(uint)*(ushort *)(iVar4 + 0x20c));
  if ((1 << sVar3 & 0x200000U) != 0) {
    local_18 = 0x43300000;
    uStack_14 = *(byte *)(iVar4 + 0x20f) - 1 ^ 0x80000000;
    uStack_1c = (uint)(byte)(&DAT_804a1638)[(*(ushort *)(iVar4 + 0x20c) - 0x55) * 8];
    local_20 = 0x43300000;
    uVar1 = (uint)(((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_805753d0) *
                  (DOUBLE_805753e0 * ((double)CONCAT44(0x43300000,uStack_14) - DOUBLE_805753c8) +
                  DOUBLE_805753d8));
    local_10 = (longlong)(int)uVar1;
    iVar4 = FUN_800f8d6c(uVar1 & 0xffff,(uint)asStack_48);
    pwVar2 = FUN_801412f8(0xd,0x54,(int *)0x0);
    FUN_800f8ebc(pwVar2,asStack_48 + iVar4 + -1,-1);
    thunk_FUN_801006a4(param_1,asStack_48,0);
  }
  return 1;
}



// ===== 80192eb0 FUN_80192eb0 =====

undefined4 FUN_80192eb0(int *param_1)

{
  FUN_80100bb4(param_1,0,*(uint *)(DAT_80571398 + 0x1a4));
  return 1;
}



// ===== 80192ee0 FUN_80192ee0 =====

undefined4 FUN_80192ee0(int *param_1)

{
  FUN_80100bb4(param_1,0,*(uint *)(DAT_80571398 + 0x1a8));
  return 1;
}



// ===== 80192f10 FUN_80192f10 =====

undefined4 FUN_80192f10(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_800cd6cc((uint)*(ushort *)(*(int *)(DAT_80571398 + 0x38) + 0x20c),
                       (uint)*(byte *)(*(int *)(DAT_80571398 + 0x38) + 0x20f));
  FUN_80100bb4(param_1,0,uVar1 & 0xffff);
  return 1;
}



// ===== 80192f60 FUN_80192f60 =====

undefined4 FUN_80192f60(int *param_1)

{
  int iVar1;
  short *psVar2;
  
  iVar1 = FUN_800f89c4((char *)(*param_1 + 0xc6),2);
  if ((*(int *)(DAT_80571398 + 0xfc) != 0) &&
     (iVar1 = *(int *)(*(int *)(DAT_80571398 + 0xfc) + iVar1 * 4 + 0xc), iVar1 != 0x2e8)) {
    psVar2 = (short *)FUN_800cd694(iVar1);
    FUN_801006a4(param_1,psVar2,0);
  }
  return 1;
}



// ===== 80192fd4 FUN_80192fd4 =====

undefined4 FUN_80192fd4(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  
  uVar2 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x114) -
          *(int *)(*(int *)(DAT_80571398 + 0x38) + 400);
  iVar1 = (**(code **)(*(int *)*param_1 + 0x68))();
  local_18 = *(undefined2 *)(iVar1 + 0x18);
  local_16 = *(undefined2 *)(iVar1 + 0x1a);
  local_14 = *(undefined2 *)(iVar1 + 0x1c);
  local_12 = *(undefined2 *)(iVar1 + 0x1e);
  if ((int)uVar2 < 1) {
    if ((int)uVar2 < 0) {
      uVar2 = -uVar2;
      FUN_80004338((uint)&local_18,0x805753a8,8);
    }
  }
  else {
    FUN_80004338((uint)&local_18,0x805753b0,8);
  }
  *(undefined2 *)(iVar1 + 0x18) = local_18;
  *(undefined2 *)(iVar1 + 0x1a) = local_16;
  *(undefined2 *)(iVar1 + 0x1c) = local_14;
  *(undefined2 *)(iVar1 + 0x1e) = local_12;
  if (uVar2 != 0) {
    FUN_80100bb4(param_1,0,uVar2);
  }
  return 1;
}



// ===== 801930cc FUN_801930cc =====

undefined4 FUN_801930cc(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  
  uVar2 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x118) -
          *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x194);
  iVar1 = (**(code **)(*(int *)*param_1 + 0x68))();
  local_18 = *(undefined2 *)(iVar1 + 0x18);
  local_16 = *(undefined2 *)(iVar1 + 0x1a);
  local_14 = *(undefined2 *)(iVar1 + 0x1c);
  local_12 = *(undefined2 *)(iVar1 + 0x1e);
  if ((int)uVar2 < 1) {
    if ((int)uVar2 < 0) {
      uVar2 = -uVar2;
      FUN_80004338((uint)&local_18,0x805753a8,8);
    }
  }
  else {
    FUN_80004338((uint)&local_18,0x805753b0,8);
  }
  *(undefined2 *)(iVar1 + 0x18) = local_18;
  *(undefined2 *)(iVar1 + 0x1a) = local_16;
  *(undefined2 *)(iVar1 + 0x1c) = local_14;
  *(undefined2 *)(iVar1 + 0x1e) = local_12;
  if (uVar2 != 0) {
    FUN_80100bb4(param_1,0,uVar2);
  }
  return 1;
}



// ===== 801931c4 FUN_801931c4 =====

undefined4 FUN_801931c4(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  
  uVar2 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x11c) -
          *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x198);
  iVar1 = (**(code **)(*(int *)*param_1 + 0x68))();
  local_18 = *(undefined2 *)(iVar1 + 0x18);
  local_16 = *(undefined2 *)(iVar1 + 0x1a);
  local_14 = *(undefined2 *)(iVar1 + 0x1c);
  local_12 = *(undefined2 *)(iVar1 + 0x1e);
  if ((int)uVar2 < 1) {
    if ((int)uVar2 < 0) {
      uVar2 = -uVar2;
      FUN_80004338((uint)&local_18,0x805753a8,8);
    }
  }
  else {
    FUN_80004338((uint)&local_18,0x805753b0,8);
  }
  *(undefined2 *)(iVar1 + 0x18) = local_18;
  *(undefined2 *)(iVar1 + 0x1a) = local_16;
  *(undefined2 *)(iVar1 + 0x1c) = local_14;
  *(undefined2 *)(iVar1 + 0x1e) = local_12;
  if (uVar2 != 0) {
    FUN_80100bb4(param_1,0,uVar2);
  }
  return 1;
}



// ===== 801932bc FUN_801932bc =====

undefined4 FUN_801932bc(int *param_1)

{
  int iVar1;
  short *psVar2;
  
  iVar1 = FUN_800f89c4((char *)(*param_1 + 0xc6),2);
  iVar1 = *(int *)(DAT_80571398 + iVar1 * 4 + 0x104);
  if (iVar1 != 0x2e8) {
    psVar2 = (short *)FUN_800cd694(iVar1);
    FUN_801006a4(param_1,psVar2,0);
  }
  return 1;
}



// ===== 80193324 FUN_80193324 =====

void FUN_80193324(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  undefined8 extraout_f1_04;
  
  piVar1 = FUN_800f92e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x621);
  *(int **)(param_9 + 0xc) = piVar1;
  piVar1[0x35] = 0;
  piVar1 = (int *)FUN_8018925c(0x1b0);
  if (piVar1 != (int *)0x0) {
    iVar5 = *(int *)(param_9 + 0xc);
    param_11 = 1;
    param_12 = 1;
    FUN_801970c0(piVar1,1,1,1);
    piVar1[10] = (int)&DAT_803705c8;
    piVar1[0xd] = iVar5;
    FUN_80161490(piVar1 + 0xe);
    piVar1[0x69] = 1;
    piVar1[0x6a] = 1;
    piVar1[0x68] = 0;
  }
  *(int **)(param_9 + 0x14) = piVar1;
  uVar6 = (**(code **)(piVar1[10] + 0x14))(piVar1);
  *(undefined4 *)(param_9 + 0x10) = 0;
  uVar6 = FUN_80103564(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0xc),
                       *(byte *)(*(int *)(*(int *)(param_9 + 0xc) + 0x10) + 0xbb) >> 2 & 1,param_11,
                       param_12,param_13,param_14,param_15,param_16);
  piVar1 = thunk_FUN_80103258(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              &DAT_80571250,*(int *)(param_9 + 0xc),s_Txt_iSum_8033ace0,param_12,
                              param_13,param_14,param_15,param_16);
  *(int **)(param_9 + 0x20) = piVar1;
  *(byte *)(*piVar1 + 0xbb) = *(byte *)(*piVar1 + 0xbb) & 0xfe;
  piVar1 = thunk_FUN_80103258(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              &DAT_80571250,*(int *)(param_9 + 0xc),s_Txt_iCnt_01_8033ace9,param_12,
                              param_13,param_14,param_15,param_16);
  *(int **)(param_9 + 0x18) = piVar1;
  *(byte *)(*piVar1 + 0xbb) = *(byte *)(*piVar1 + 0xbb) & 0xfe;
  piVar1 = thunk_FUN_80103258(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              &DAT_80571250,*(int *)(param_9 + 0xc),s_Txt_iCnt_02_8033acf5,param_12,
                              param_13,param_14,param_15,param_16);
  *(int **)(param_9 + 0x1c) = piVar1;
  *(byte *)(*piVar1 + 0xbb) = *(byte *)(*piVar1 + 0xbb) & 0xfe;
  iVar5 = FUN_801032a4(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0xc),s_Lnk_lBtnB00_8033ad01,param_12,param_13,param_14,
                       param_15,param_16);
  uVar6 = FUN_801e6264(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0xf8),0xe,iVar5,param_12,param_13,param_14,param_15,
                       param_16);
  iVar5 = FUN_801032a4(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0xc),s_Lnk_lBtnA00_8033ad0d,param_12,param_13,param_14,
                       param_15,param_16);
  FUN_801e6264(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x84),0xd,iVar5,param_12,param_13,param_14,param_15,param_16);
  if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    FUN_801e6354(param_9 + 0xf8,9);
    uVar6 = FUN_801e6354(param_9 + 0x84,8);
  }
  else {
    FUN_801e6354(param_9 + 0xf8,1);
    uVar6 = FUN_801e6354(param_9 + 0x84,0);
  }
  uVar2 = FUN_801032a4(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0xc),s_Lnk_lNumU00_8033ad19,param_12,param_13,param_14,
                       param_15,param_16);
  *(undefined4 *)(param_9 + 0x6c) = uVar2;
  uVar2 = FUN_801032a4(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,*(int *)(param_9 + 0xc),s_Lnk_lNumD00_8033ad25,param_12,
                       param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x70) = uVar2;
  uVar2 = FUN_801032a4(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,*(int *)(param_9 + 0xc),s_Lnk_lNumU01_8033ad31,param_12,
                       param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x74) = uVar2;
  uVar2 = FUN_801032a4(extraout_f1_03,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,*(int *)(param_9 + 0xc),s_Lnk_lNumD01_8033ad3d,param_12,
                       param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x78) = uVar2;
  uVar6 = extraout_f1_04;
  uVar3 = FUN_801bfb7c(0x11);
  uVar2 = 0;
  piVar1 = FUN_800f9458(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar3,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  *(int **)(param_9 + 0x7c) = piVar1;
  uVar6 = FUN_800fef2c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,1,uVar2,
                       param_12,param_13,param_14,param_15,param_16);
  uVar3 = FUN_801bfb7c(0x12);
  uVar2 = 0;
  piVar1 = FUN_800f9458(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar3,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  *(int **)(param_9 + 0x80) = piVar1;
  uVar6 = FUN_800fef2c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,1,uVar2,
                       param_12,param_13,param_14,param_15,param_16);
  FUN_80163f48(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)(param_9 + 0x24)
               ,*(int *)(param_9 + 0xc),&DAT_80571250,param_12,param_13,param_14,param_15,param_16);
  puVar4 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar4 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_9 + 0x14);
    FUN_800f8170(puVar4,(uint *)0x0);
    puVar4[7] = param_9;
    puVar4[8] = uVar2;
    *puVar4 = &DAT_803705a4;
  }
  FUN_800f8658(param_9 + 0x30,(int)puVar4);
  puVar4 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar4 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_9 + 0x14);
    FUN_800f8170(puVar4,(uint *)0x0);
    puVar4[7] = param_9;
    puVar4[8] = uVar2;
    *puVar4 = &DAT_80370580;
  }
  FUN_800f8658(param_9 + 0x30,(int)puVar4);
  puVar4 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar4 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_9 + 0x14);
    FUN_800f8170(puVar4,(uint *)0x0);
    puVar4[7] = param_9;
    puVar4[8] = uVar2;
    *puVar4 = &DAT_8037055c;
  }
  FUN_800f8658(param_9 + 0x30,(int)puVar4);
  piVar1 = (int *)FUN_800f80f8(0x24);
  if (piVar1 != (int *)0x0) {
    iVar5 = *(int *)(param_9 + 0x14);
    FUN_800f8170(piVar1,(uint *)0x0);
    piVar1[7] = param_9;
    piVar1[8] = iVar5;
    *piVar1 = (int)&DAT_80370538;
  }
  FUN_800f8658(param_9 + 0x30,(int)piVar1);
  FUN_800f832c((undefined4 *)(param_9 + 0x30),piVar1);
  return;
}



// ===== 801936a8 FUN_801936a8 =====

void FUN_801936a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined8 uVar1;
  
  if (*(int *)(param_9 + 0x10) != 0) {
    FUN_80163f60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)(param_9 + 0x24),param_10,param_11,param_12,param_13,param_14,param_15,
                 param_16);
    if (*(int **)(param_9 + 0x14) != (int *)0x0) {
      FUN_80193cb0(*(int **)(param_9 + 0x14));
    }
    uVar1 = FUN_800f974c();
    uVar1 = FUN_801e64d0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x84,extraout_r4,param_11,param_12,param_13,param_14,param_15,
                         param_16);
    uVar1 = FUN_801e64d0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0xf8,extraout_r4_00,param_11,param_12,param_13,param_14,param_15,
                         param_16);
    uVar1 = FUN_801e64d0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0xf8,extraout_r4_01,param_11,param_12,param_13,param_14,param_15,
                         param_16);
    FUN_801e64d0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x84,
                 extraout_r4_02,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_800fe9bc(*(int **)(param_9 + 0x7c));
    FUN_800fe9bc(*(int **)(param_9 + 0x80));
  }
  return;
}



// ===== 80193728 FUN_80193728 =====

void FUN_80193728(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  
  if (*(int *)(param_9 + 0xc) != 0) {
    FUN_80164328(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (undefined4 *)(param_9 + 0x24),param_10,param_11,param_12,param_13,param_14,
                 param_15,param_16);
    *(undefined4 *)(param_9 + 0xc) = 0;
  }
  iVar1 = *(int *)(param_9 + 0x14);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 0x28) + 8))(iVar1,1);
    *(undefined4 *)(param_9 + 0x14) = 0;
  }
  FUN_800f8388((undefined4 *)(param_9 + 0x30));
  return;
}



// ===== 801937a0 FUN_801937a0 =====

int FUN_801937a0(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x28) = &DAT_803705c8;
    if (*(int *)(param_1 + 0x1a0) != 0) {
      FUN_801972a4(param_1);
      iVar1 = *(int *)(param_1 + 0x1a0);
      *(undefined4 *)(iVar1 + 0x54) = 0;
      FUN_80161ac4(iVar1);
      iVar1 = *(int *)(param_1 + 0x1a0);
      if (iVar1 != 0) {
        (**(code **)(*(int *)(iVar1 + 0xcc) + 8))(iVar1,1);
      }
      *(undefined4 *)(param_1 + 0x1a0) = 0;
    }
    if ((undefined4 *)(param_1 + 0x38) != (undefined4 *)0x0) {
      *(undefined **)(param_1 + 0x19c) = &DAT_80360450;
      FUN_8007ae84((undefined4 *)(param_1 + 0x38));
      if ((undefined4 *)(param_1 + 0x38) != (undefined4 *)0x0) {
        FUN_8007ae30((undefined4 *)(param_1 + 0x38),0);
      }
    }
    FUN_8019720c(param_1,0);
    if (0 < param_2) {
      FUN_80189294(param_1);
    }
  }
  return param_1;
}



// ===== 8019387c FUN_8019387c =====

void FUN_8019387c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar2;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  int iVar3;
  undefined8 uVar4;
  
  if (*(int **)(param_9 + 0xc) != (int *)0x0) {
    FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int **)(param_9 + 0xc),param_10,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  FUN_80193af8(param_9,*(int *)(*(int *)(param_9 + 0x14) + 0x1a8));
  iVar3 = *(int *)(param_9 + 0x14);
  iVar1 = 0;
  if (iVar3 != 0) {
    iVar1 = *(int *)(param_9 + 0x16c) * *(int *)(iVar3 + 0x1a8);
  }
  FUN_80193ba4(param_9,iVar1);
  if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    FUN_801e6354(param_9 + 0xf8,9);
    uVar4 = FUN_801e6354(param_9 + 0x84,8);
    uVar2 = extraout_r4_00;
  }
  else {
    FUN_801e6354(param_9 + 0xf8,1);
    uVar4 = FUN_801e6354(param_9 + 0x84,0);
    uVar2 = extraout_r4;
  }
  uVar4 = FUN_801e6364(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x84,
                       uVar2,iVar3,param_12,param_13,param_14,param_15,param_16);
  uVar4 = FUN_801e6364(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xf8,
                       extraout_r4_01,iVar3,param_12,param_13,param_14,param_15,param_16);
  uVar4 = FUN_800fec80(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int **)(param_9 + 0x7c),extraout_r4_02,iVar3,param_12,param_13,param_14,
                       param_15,param_16);
  FUN_800fec80(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int **)(param_9 + 0x80),extraout_r4_03,iVar3,param_12,param_13,param_14,param_15,
               param_16);
  FUN_800f857c((int *)(param_9 + 0x30),1);
  return;
}



// ===== 8019395c FUN_8019395c =====

void FUN_8019395c(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x1a4);
  uVar2 = (1U - iVar1 | iVar1 - 1U) >> 0x1c & 8;
  FUN_800f8f10(*(int **)(param_1 + uVar2 + 0x6c),*(int **)(param_1 + 0x7c),1);
  FUN_800f8f10(*(int **)(param_1 + uVar2 + 0x70),*(int **)(param_1 + 0x80),1);
  FUN_801e63a4((undefined4 *)(param_1 + 0x84));
  FUN_801e63a4((undefined4 *)(param_1 + 0xf8));
  if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + 0x1a0) + 0x58) != 0) {
    (**(code **)(*(int *)(*(int *)(param_1 + 0x14) + 0x28) + 0x20))();
  }
  return;
}



// ===== 80193a00 FUN_80193a00 =====

void FUN_80193a00(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,char *param_10)

{
  int iVar1;
  
  if ((*(int *)(param_9 + 0xc) != 0) &&
     (iVar1 = FUN_800fe848(*(int *)(param_9 + 0xc),param_10,(char *)0x0), iVar1 != 0)) {
    FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}



// ===== 80193a4c FUN_80193a4c =====

void FUN_80193a4c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,char *param_10,int param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  
  if ((*(int *)(param_9 + 0xc) != 0) &&
     (iVar1 = FUN_800fe848(*(int *)(param_9 + 0xc),param_10,(char *)0x0), iVar1 != 0)) {
    FUN_800fed0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0xc),0,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}



// ===== 80193ab0 FUN_80193ab0 =====

uint FUN_80193ab0(int param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_800fe848(*(int *)(param_1 + 0xc),param_2,(char *)0x0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_800ff744(iVar1);
  }
  return uVar2;
}



// ===== 80193aec FUN_80193aec =====

void FUN_80193aec(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x16c) = param_2;
  *(undefined4 *)(param_1 + 0x170) = param_3;
  return;
}



// ===== 80193af8 FUN_80193af8 =====

void FUN_80193af8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char acStack_28 [8];
  undefined1 local_20;
  
  iVar1 = param_2 / 10 + (param_2 >> 0x1f);
  iVar1 = iVar1 - (iVar1 >> 0x1f);
  iVar2 = **(int **)(param_1 + 0x18);
  FUN_800f8734(param_2 + iVar1 * -10,acStack_28,8);
  local_20 = 0;
  FUN_802e4518(iVar2,(int)acStack_28);
  FUN_800f8734(iVar1,acStack_28,8);
  local_20 = 0;
  FUN_802e4518(**(int **)(param_1 + 0x1c),(int)acStack_28);
  return;
}



// ===== 80193ba4 FUN_80193ba4 =====

void FUN_80193ba4(int param_1,int param_2)

{
  int iVar1;
  char acStack_18 [8];
  undefined1 local_10;
  
  iVar1 = **(int **)(param_1 + 0x20);
  FUN_800f8734(param_2,acStack_18,8);
  local_10 = 0;
  FUN_802e4518(iVar1,(int)acStack_18);
  return;
}



// ===== 80193bf8 FUN_80193bf8 =====

void FUN_80193bf8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar4;
  
  param_9[0x69] = 1;
  param_9[0x6a] = 1;
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  puVar1 = (undefined4 *)FUN_801b39d8(puVar1,0xd0);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_8016172c(puVar1);
  }
  param_9[0x68] = (int)puVar1;
  uVar4 = FUN_801614cc(param_9 + 0xe);
  iVar3 = param_9[0x68];
  *(int *)param_9[0xb] = iVar3;
  *(int **)(param_9[0x68] + 0xa8) = param_9 + 0xe;
  uVar2 = FUN_801033bc(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       param_9[0xd],99,iVar3,in_r7,in_r8,in_r9,in_r10);
  FUN_801894c8((int)param_9,0,uVar2);
  *(undefined4 *)(param_9[0x68] + 0x54) = uVar2;
  FUN_80197454(param_9);
  return;
}



// ===== 80193cb0 FUN_80193cb0 =====

void FUN_80193cb0(int *param_1)

{
  FUN_8007ae84(param_1 + 0xe);
  FUN_801972e0(param_1);
  FUN_800f974c();
  FUN_80161594();
  return;
}



// ===== 80193cfc FUN_80193cfc =====

void FUN_80193cfc(int param_1)

{
  uint uVar1;
  byte bVar4;
  uint uVar2;
  int iVar3;
  int iVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 0x1a4);
  iVar5 = *(int *)(param_1 + 0x1a8);
  bVar4 = FUN_800cd704((uint)*(ushort *)(*(int *)(param_1 + 0x1a0) + 0xbc));
  uVar1 = (uint)bVar4;
  if ((DAT_803541cc & 8) == 0) {
    if ((DAT_803541c8 & 2) == 0) {
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = DAT_80354138;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = DAT_8035416c;
      }
      else {
        uVar2 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = uVar2 & *DAT_803541a4;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = uVar2 & *DAT_803541b4;
      }
      else {
        uVar2 = 0;
      }
      if (uVar2 != 0) goto LAB_80193df4;
    }
    if ((DAT_803541cc & 2) == 0) {
      if ((DAT_803541c8 & 8) == 0) {
        if (DAT_803541bc == 0) {
          uVar2 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar2 = DAT_8035413c;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar2 = DAT_80354170;
        }
        else {
          uVar2 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar2 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar2 = uVar2 & *DAT_803541a4;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar2 = uVar2 & *DAT_803541b4;
        }
        else {
          uVar2 = 0;
        }
        if (uVar2 != 0) goto LAB_80193ecc;
      }
    }
    else {
LAB_80193ecc:
      if (*(int *)(param_1 + 0x1a4) == 1) {
        *(undefined4 *)(param_1 + 0x1a8) = 1;
      }
      *(undefined4 *)(param_1 + 0x1a4) = 1;
    }
  }
  else {
LAB_80193df4:
    if (*(int *)(param_1 + 0x1a4) == 10) {
      *(uint *)(param_1 + 0x1a8) = uVar1;
    }
    *(undefined4 *)(param_1 + 0x1a4) = 10;
  }
  if ((DAT_803541cc & 1) != 0) {
LAB_80193fac:
    if ((*(int *)(param_1 + 0x1a8) < (int)uVar1) &&
       (iVar3 = *(int *)(param_1 + 0x1a8) + *(int *)(param_1 + 0x1a4),
       *(int *)(param_1 + 0x1a8) = iVar3, (int)uVar1 < iVar3)) {
      *(uint *)(param_1 + 0x1a8) = uVar1;
    }
    goto LAB_801940b8;
  }
  if ((DAT_803541c8 & 4) == 0) {
    if (DAT_803541bc == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = DAT_80354130;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = DAT_80354164;
    }
    else {
      uVar2 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = uVar2 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = uVar2 & *DAT_803541b4;
    }
    else {
      uVar2 = 0;
    }
    if (uVar2 != 0) goto LAB_80193fac;
  }
  if ((DAT_803541cc & 4) == 0) {
    if ((DAT_803541c8 & 1) != 0) goto LAB_801940b8;
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354134;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354168;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) goto LAB_801940b8;
  }
  if ((1 < *(int *)(param_1 + 0x1a8)) &&
     (iVar3 = *(int *)(param_1 + 0x1a8) - *(int *)(param_1 + 0x1a4),
     *(int *)(param_1 + 0x1a8) = iVar3, iVar3 < 1)) {
    *(undefined4 *)(param_1 + 0x1a8) = 1;
  }
LAB_801940b8:
  if ((iVar6 != *(int *)(param_1 + 0x1a4)) || (iVar5 != *(int *)(param_1 + 0x1a8))) {
    FUN_8010a75c(-0x7fb46260,1);
  }
  return;
}



// ===== 801940fc FUN_801940fc =====

void FUN_801940fc(int *param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  
  param_1[0x6b] = param_2;
  param_1[0x6a] = 1;
  FUN_80004338(param_1[0x68] + 0xbc,param_3,4);
  FUN_80161a60(param_1[0x68]);
  uVar1 = FUN_801894d8(param_1,0);
  *(undefined4 *)(param_1[0x68] + 0x54) = uVar1;
  return;
}



// ===== 80194164 FUN_80194164 =====

void FUN_80194164(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1a0);
  *(undefined4 *)(iVar1 + 0x54) = 0;
  FUN_80161ac4(iVar1);
  *(undefined2 *)(iVar1 + 0xbc) = 0x2e8;
  *(undefined1 *)(iVar1 + 0xbe) = 0;
  *(undefined1 *)(iVar1 + 0xbf) = 0;
  return;
}



// ===== 801941b4 FUN_801941b4 =====

void FUN_801941b4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined8 uVar1;
  
  *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x10) = 1;
  uVar1 = FUN_80193a00(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x1c),&DAT_8033ad49);
  FUN_80193a4c(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x1c),&DAT_8033ad49,1,param_12,param_13,param_14,param_15,param_16
              );
  FUN_801940fc(*(int **)(param_9 + 0x20),*(int *)(*(int *)(param_9 + 0x1c) + 0x16c),
               *(uint *)(*(int *)(param_9 + 0x1c) + 0x170));
  return;
}



// ===== 8019422c FUN_8019422c =====

undefined4
FUN_8019422c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  uint uVar1;
  
  uVar1 = FUN_80193ab0(*(int *)(param_9 + 0x1c),&DAT_8033ad49);
  if (uVar1 != 0) {
    FUN_80193a00(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x1c),&DAT_8033ad49);
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x30),1);
  }
  return 1;
}



// ===== 801942a0 FUN_801942a0 =====

undefined4 FUN_801942a0(int param_1)

{
  FUN_80193cfc(*(int *)(param_1 + 0x20));
  return 1;
}



// ===== 801942e0 FUN_801942e0 =====

undefined4
FUN_801942e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_80193ab0(*(int *)(param_9 + 0x1c),&DAT_8033ad4d);
  if (uVar1 != 0) {
    FUN_80193a00(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x1c),&DAT_8033ad4d);
    uVar2 = FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x30),3);
    FUN_80193a4c(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x1c),&DAT_8033ad4d,0,param_12,param_13,param_14,param_15,
                 param_16);
    FUN_80194164(*(int *)(param_9 + 0x20));
    *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x10) = 0;
  }
  return 1;
}



// ===== 8019437c FUN_8019437c =====

void FUN_8019437c(int param_1)

{
  FUN_800f8544((int *)(param_1 + 0x30),2);
  return;
}



// ===== 80194388 FUN_80194388 =====

int FUN_80194388(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801943c8 FUN_801943c8 =====

int FUN_801943c8(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 80194408 FUN_80194408 =====

int FUN_80194408(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 80194448 FUN_80194448 =====

int FUN_80194448(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801944a8 FUN_801944a8 =====

void FUN_801944a8(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int iVar4;
  double dVar5;
  
  iVar4 = 0;
  *(undefined1 *)((int)param_1 + 0xab) = 0xff;
  *(undefined1 *)((int)param_1 + 0xaa) = 0xff;
  *(undefined1 *)((int)param_1 + 0xa9) = 0xff;
  *(undefined1 *)(param_1 + 0x2a) = 0xff;
  param_1[0x2d] = 0;
  do {
    uVar1 = FUN_801bfa94(iVar4 + 0x4e);
    param_1[0xb] = uVar1;
    puVar2 = *(uint **)(*(int *)(uVar1 + 8) + 0x18);
    puVar3 = *(undefined4 **)(*(int *)(uVar1 + 8) + 0x14);
    if (puVar2 == (uint *)0x0) {
      FUN_8025213c(param_1,*puVar3,(uint)*(ushort *)(puVar3 + 2),(uint)*(ushort *)((int)puVar3 + 10)
                   ,(uint)*(byte *)(puVar3 + 1),0,0,0);
    }
    else {
      FUN_80252774((int *)(param_1 + 8),*puVar2,(uint)*(byte *)(puVar2 + 1),
                   *(undefined2 *)(puVar2 + 2));
      FUN_80252348((int)param_1,*puVar3,(uint)*(ushort *)(puVar3 + 2),
                   (uint)*(ushort *)((int)puVar3 + 10),(uint)*(byte *)(puVar3 + 1),0,0,0,iVar4);
    }
    dVar5 = (double)FLOAT_805753ec;
    FUN_80252390(dVar5,dVar5,dVar5,param_1,1,1,0,0,0);
    iVar4 = iVar4 + 1;
    param_1 = param_1 + 0xc;
  } while (iVar4 < 3);
  return;
}



// ===== 801945bc FUN_801945bc =====

void FUN_801945bc(int param_1)

{
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  return;
}



// ===== 801945d0 FUN_801945d0 =====

void FUN_801945d0(int param_1,int param_2)

{
  int iVar1;
  
  *(int *)(param_1 + 0xac) = param_2;
  iVar1 = param_1 + param_2 * 0x30;
  if (*(int *)(*(int *)(*(int *)(iVar1 + 0x2c) + 8) + 0x18) != 0) {
    FUN_8025279c((uint *)(iVar1 + 0x20),param_2);
  }
  FUN_80252720((uint *)(param_1 + *(int *)(param_1 + 0xac) * 0x30),0);
  return;
}



// ===== 80194634 FUN_80194634 =====

void FUN_80194634(int param_1,int param_2)

{
  double dVar1;
  char local_18 [5];
  undefined1 local_13;
  
  local_18[0] = DAT_805753f0;
  local_18[1] = DAT_805753f1;
  local_18[2] = DAT_805753f2;
  local_18[3] = DAT_805753f3;
  local_18[4] = DAT_805753f4;
  local_13 = DAT_805753f5;
  if (param_2 == 3) {
    param_2 = *(int *)(param_1 + 0xac);
  }
  dVar1 = (double)CONCAT44(0x43300000,(int)local_18[param_2 * 2 + 1] ^ 0x80000000) - DOUBLE_805753f8
  ;
  *(float *)(param_1 + 0x98) =
       (float)((double)CONCAT44(0x43300000,(int)local_18[param_2 * 2] ^ 0x80000000) -
              DOUBLE_805753f8);
  *(float *)(param_1 + 0x9c) = (float)dVar1;
  return;
}



// ===== 801946d0 FUN_801946d0 =====

void FUN_801946d0(int param_1,uint param_2)

{
  *(int *)(param_1 + 0xb0) =
       (int)((float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - DOUBLE_805753f8) /
            *(float *)(param_1 + 0x98));
  return;
}



// ===== 80194710 FUN_80194710 =====

void FUN_80194710(void)

{
  uint local_48;
  uint local_44;
  uint local_40 [2];
  uint local_38;
  undefined1 uStack_35;
  float afStack_30 [12];
  
  FUN_8025016c(1);
  FUN_80251e90(1);
  FUN_802539bc(2);
  FUN_8025324c(0);
  FUN_80251eb4(4,0,1,1,0,0,2);
  FUN_80253ebc(1,4,5,0);
  local_38 = CONCAT31(CONCAT21(CONCAT11(DAT_80575400,DAT_80575401),DAT_80575402),DAT_80575403);
  local_40[1] = 0;
  FUN_80253524(1,local_40 + 1);
  local_40[0] = local_38;
  FUN_80253524(2,local_40);
  local_44 = local_38;
  FUN_80253524(3,&local_44);
  local_48 = local_38;
  FUN_80253524(0,&local_48);
  FUN_80233740(afStack_30);
  FUN_802544a0(afStack_30,0);
  FUN_80254548(0);
  FUN_80253860(0,0,0,0xff);
  FUN_802533f4(0,2,4,8,0xf);
  FUN_80253434(0,1,2,4,7);
  FUN_80253474(0,0,0,0,1,0);
  FUN_802534cc(0,0,0,0,1,0);
  FUN_80253860(1,0xff,0xff,4);
  FUN_802533f4(1,0xf,0,10,0xf);
  FUN_80253434(1,7,0,5,7);
  FUN_80253474(1,0,0,0,1,0);
  FUN_802534cc(1,0,0,0,1,0);
  FUN_8024f870();
  FUN_8024f27c(9,1);
  FUN_8024f27c(0xb,1);
  FUN_8024f27c(0xd,1);
  FUN_8024f8a4(0,9,0,4,0);
  FUN_8024f8a4(0,0xb,1,5,0);
  FUN_8024f8a4(0,0xd,1,4,0);
  FUN_8024ff44(0,1,4,0x3c,0,0x7d);
  return;
}



// ===== 80194990 FUN_80194990 =====

void FUN_80194990(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  FUN_801945d0(param_1,param_2);
  *(undefined4 *)(param_1 + 0x90) = *param_4;
  *(undefined4 *)(param_1 + 0x94) = param_4[1];
  FUN_80194634(param_1,3);
  FUN_801949fc(param_1,param_3);
  return;
}



// ===== 801949fc FUN_801949fc =====

void FUN_801949fc(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  for (uVar1 = param_2; uVar1 != 0; uVar1 = uVar1 / 10) {
    uVar2 = uVar2 + 1;
  }
  if (uVar2 == 0) {
    uVar2 = 1;
  }
  FUN_80194710();
  for (uVar1 = 0; uVar1 < uVar2; uVar1 = uVar1 + 1) {
    FUN_80250b74(0x98,0,4);
    FUN_80194ab8(param_1,uVar1,uVar2,param_2 % 10);
    param_2 = param_2 / 10;
  }
  return;
}



// ===== 80194ab8 FUN_80194ab8 =====

void FUN_80194ab8(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *(float *)(param_1 + 0x94);
  fVar3 = (float)((double)CONCAT44(0x43300000,(*(int *)(param_1 + 0xb0) - param_2) - 1U ^ 0x80000000
                                  ) - DOUBLE_805753f8) *
          *(float *)(param_1 + 0x98) * *(float *)(param_1 + 0xa0) + *(float *)(param_1 + 0x90);
  fVar4 = -(*(float *)(param_1 + 0x9c) * *(float *)(param_1 + 0xa4) - fVar1);
  fVar2 = *(float *)(param_1 + 0x98) * *(float *)(param_1 + 0xa0) + fVar3;
  DAT_cc008000 = fVar2;
  DAT_cc008000 = fVar4;
  fVar5 = FLOAT_80575404 *
          (float)((double)CONCAT44(0x43300000,param_4 ^ 0x80000000) - DOUBLE_805753f8);
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0xa8);
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0xa9);
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0xaa);
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0xab);
  DAT_cc008000 = FLOAT_80575404 + fVar5;
  DAT_cc008000 = FLOAT_805753e8;
  DAT_cc008000 = fVar2;
  DAT_cc008000 = fVar1;
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0xa8);
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0xa9);
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0xaa);
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0xab);
  DAT_cc008000 = FLOAT_80575404 + fVar5;
  DAT_cc008000 = FLOAT_805753ec;
  DAT_cc008000 = fVar3;
  DAT_cc008000 = fVar4;
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0xa8);
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0xa9);
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0xaa);
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0xab);
  DAT_cc008000 = fVar5;
  DAT_cc008000 = FLOAT_805753e8;
  DAT_cc008000 = fVar3;
  DAT_cc008000 = fVar1;
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0xa8);
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0xa9);
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0xaa);
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0xab);
  DAT_cc008000 = fVar5;
  DAT_cc008000 = FLOAT_805753ec;
  return;
}



// ===== 80194c2c FUN_80194c2c =====

void FUN_80194c2c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  FUN_80194fdc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 80194c3c FUN_80194c3c =====

void FUN_80194c3c(void)

{
  FUN_80195b2c(-0x7fb26ef4);
  return;
}



// ===== 80194c48 FUN_80194c48 =====

void FUN_80194c48(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 extraout_r4;
  
  FUN_801e6900();
  FUN_80195ce8(-0x7fb26ef4,extraout_r4,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 80194c88 FUN_80194c88 =====

void FUN_80194c88(void)

{
  FUN_80195f30();
  return;
}



// ===== 80194c94 FUN_80194c94 =====

undefined1 FUN_80194c94(void)

{
  return DAT_804d989d;
}



// ===== 80194ca4 FUN_80194ca4 =====

void FUN_80194ca4(void)

{
  FUN_80194e8c();
  FUN_802551b8(&DAT_804d910c,FUN_80194cec,(undefined4 *)&DAT_804d9100);
  return;
}



// ===== 80194cec FUN_80194cec =====

int FUN_80194cec(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    FUN_8025571c(param_1 + 0x830,FUN_80194e34,0x94,0x21);
    if (param_1 + 0x79c != 0) {
      FUN_80079f14(param_1 + 0x79c,-1);
    }
    FUN_8025571c(param_1 + 0x5c8,FUN_80194e34,0x94,3);
    if (param_1 + 0x534 != 0) {
      FUN_80079f14(param_1 + 0x534,-1);
    }
    if (param_1 + 0x4a0 != 0) {
      FUN_80079f14(param_1 + 0x4a0,-1);
    }
    FUN_8025571c(param_1 + 0x128,FUN_80194e34,0x94,6);
    if (param_1 + 0x94 != 0) {
      FUN_80079f14(param_1 + 0x94,-1);
    }
    if (param_1 != 0) {
      FUN_80079f14(param_1,-1);
    }
    if ((0 < param_2) && (param_1 != 0)) {
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,param_1);
      }
    }
  }
  return param_1;
}



// ===== 80194e34 FUN_80194e34 =====

int FUN_80194e34(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_80079f14(param_1,-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80194e8c FUN_80194e8c =====

void FUN_80194e8c(void)

{
  float fVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_80255a0c();
  FUN_80079efc(puVar2);
  fVar1 = FLOAT_80575408;
  puVar2[0x20] = FLOAT_80575408;
  puVar2[0x1f] = fVar1;
  puVar2[0x1e] = fVar1;
  FUN_80079efc(puVar2 + 0x25);
  fVar1 = FLOAT_80575408;
  puVar2[0x45] = FLOAT_80575408;
  puVar2[0x44] = fVar1;
  puVar2[0x43] = fVar1;
  FUN_80255624((int)(puVar2 + 0x4a),FUN_80194f9c,FUN_80194e34,0x94,6);
  FUN_80079efc(puVar2 + 0x128);
  fVar1 = FLOAT_80575408;
  puVar2[0x148] = FLOAT_80575408;
  puVar2[0x147] = fVar1;
  puVar2[0x146] = fVar1;
  FUN_80079efc(puVar2 + 0x14d);
  fVar1 = FLOAT_80575408;
  puVar2[0x16d] = FLOAT_80575408;
  puVar2[0x16c] = fVar1;
  puVar2[0x16b] = fVar1;
  FUN_80255624((int)(puVar2 + 0x172),FUN_80194f9c,FUN_80194e34,0x94,3);
  FUN_80079efc(puVar2 + 0x1e7);
  fVar1 = FLOAT_80575408;
  puVar2[0x207] = FLOAT_80575408;
  puVar2[0x206] = fVar1;
  puVar2[0x205] = fVar1;
  FUN_80255624((int)(puVar2 + 0x20c),FUN_80194f9c,FUN_80194e34,0x94,0x21);
  *(undefined1 *)((int)puVar2 + 0x791) = 0;
  FUN_80255a58();
  return;
}



// ===== 80194f9c FUN_80194f9c =====

undefined4 * FUN_80194f9c(undefined4 *param_1)

{
  float fVar1;
  
  FUN_80079efc(param_1);
  fVar1 = FLOAT_80575408;
  param_1[0x20] = FLOAT_80575408;
  param_1[0x1f] = fVar1;
  param_1[0x1e] = fVar1;
  return param_1;
}



// ===== 80194fdc FUN_80194fdc =====

/* WARNING: Removing unreachable block (ram,0x80195b0c) */
/* WARNING: Removing unreachable block (ram,0x80195b04) */
/* WARNING: Removing unreachable block (ram,0x80195afc) */
/* WARNING: Removing unreachable block (ram,0x80195af4) */
/* WARNING: Removing unreachable block (ram,0x80195aec) */
/* WARNING: Removing unreachable block (ram,0x8019500c) */
/* WARNING: Removing unreachable block (ram,0x80195004) */
/* WARNING: Removing unreachable block (ram,0x80194ffc) */
/* WARNING: Removing unreachable block (ram,0x80194ff4) */
/* WARNING: Removing unreachable block (ram,0x80194fec) */

void FUN_80194fdc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  int *piVar26;
  int *piVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int *piVar31;
  uint uVar32;
  int iVar33;
  undefined8 extraout_f1;
  double dVar34;
  undefined8 uVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  undefined8 uVar44;
  
  uVar44 = FUN_80255a00();
  piVar26 = (int *)((ulonglong)uVar44 >> 0x20);
  uVar35 = extraout_f1;
  piVar27 = (int *)FUN_800545e4();
  iVar28 = FUN_80050dd4(uVar35,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar27,0x566
                        ,1,0,0xffffffff);
  iVar29 = FUN_80045be0(iVar28);
  fVar9 = FLOAT_80575428;
  fVar8 = FLOAT_80575410;
  dVar41 = (double)FLOAT_80575410;
  dVar38 = (double)FLOAT_80575418;
  dVar43 = (double)FLOAT_8057540c;
  dVar36 = (double)FLOAT_80575414;
  dVar34 = DOUBLE_80575420 - (double)(float)(dVar41 * dVar38);
  piVar26[0x21] = (int)FLOAT_8057540c;
  piVar26[0x22] = (int)fVar8;
  piVar26[0x1e] = (int)-(float)(dVar43 * dVar38 - dVar36);
  piVar26[0x1f] = (int)(float)dVar34;
  piVar26[0x20] = (int)fVar9;
  iVar29 = FUN_8004bf2c(iVar29,0);
  piVar26[0x1d] = iVar29;
  (**(code **)(*piVar26 + 0xc))(piVar26);
  dVar34 = (double)(float)piVar26[0x1f];
  dVar36 = (double)(float)piVar26[0x21];
  dVar38 = (double)(float)piVar26[0x22];
  (**(code **)(*piVar26 + 0x1c))((double)(float)piVar26[0x1e],piVar26);
  *(undefined1 *)(piVar26 + 0xb) = 0;
  piVar26[6] = piVar26[0x1d];
  piVar27 = (int *)FUN_800545e4();
  if (piVar27[4] == 0) {
    if (piVar27[8] == 0) {
      uVar35 = FUN_80040e98(*piVar27,iVar28);
    }
    else {
      uVar35 = FUN_80094ec0((int)(piVar27 + 9),iVar28);
    }
  }
  else {
    uVar35 = FUN_80040e98(*piVar27,iVar28);
  }
  piVar27 = (int *)FUN_800545e4();
  iVar29 = FUN_80050dd4(uVar35,dVar34,dVar36,dVar38,dVar41,dVar43,param_7,param_8,piVar27,0x565,1,0,
                        0xffffffff);
  piVar26[0x1e1] = iVar29;
  iVar28 = FUN_80045be0(iVar28);
  fVar10 = FLOAT_80575428;
  fVar9 = FLOAT_80575410;
  fVar8 = FLOAT_8057540c;
  dVar42 = (double)FLOAT_8057540c;
  dVar41 = (double)FLOAT_80575410;
  dVar38 = (double)FLOAT_80575418;
  dVar34 = (double)FLOAT_80575414;
  dVar36 = (double)FLOAT_8057542c;
  piVar26[0x1e2] = iVar28;
  piVar26[0x46] = (int)fVar8;
  piVar26[0x47] = (int)fVar9;
  piVar26[0x43] = (int)-(float)(dVar42 * dVar38 - dVar34);
  piVar26[0x44] = (int)-(float)(dVar41 * dVar38 - dVar36);
  piVar26[0x45] = (int)fVar10;
  iVar28 = FUN_8004bf2c(iVar28,0);
  piVar26[0x42] = iVar28;
  (**(code **)(piVar26[0x25] + 0xc))(piVar26 + 0x25);
  dVar34 = (double)(float)piVar26[0x44];
  dVar36 = (double)(float)piVar26[0x46];
  dVar38 = (double)(float)piVar26[0x47];
  uVar35 = (**(code **)(piVar26[0x25] + 0x1c))((double)(float)piVar26[0x43],piVar26 + 0x25);
  *(undefined1 *)(piVar26 + 0x30) = 0x80;
  piVar26[0x2b] = piVar26[0x42];
  piVar27 = (int *)FUN_800545e4();
  iVar28 = FUN_80050dd4(uVar35,dVar34,dVar36,dVar38,dVar42,dVar43,param_7,param_8,piVar27,0x564,1,0,
                        0xffffffff);
  iVar29 = FUN_80045be0(iVar28);
  iVar29 = FUN_8004bf2c(iVar29,0);
  fVar25 = FLOAT_8057546c;
  fVar24 = FLOAT_80575468;
  fVar23 = FLOAT_80575464;
  fVar22 = FLOAT_80575460;
  fVar21 = FLOAT_8057545c;
  fVar20 = FLOAT_80575458;
  fVar19 = FLOAT_80575454;
  fVar18 = FLOAT_80575450;
  fVar17 = FLOAT_8057544c;
  fVar16 = FLOAT_80575448;
  fVar15 = FLOAT_80575444;
  fVar14 = FLOAT_80575440;
  fVar13 = FLOAT_8057543c;
  fVar12 = FLOAT_80575438;
  fVar11 = FLOAT_80575434;
  fVar10 = FLOAT_80575430;
  fVar9 = FLOAT_8057542c;
  fVar8 = FLOAT_80575414;
  piVar31 = piVar26 + 0x4a;
  iVar33 = 0;
  dVar41 = (double)FLOAT_8057544c;
  dVar38 = (double)FLOAT_80575450;
  dVar36 = (double)FLOAT_80575454;
  dVar34 = (double)FLOAT_80575458;
  piVar26[0x67] = iVar29;
  dVar43 = (double)FLOAT_80575428;
  piVar26[0x6b] = (int)fVar10;
  piVar26[0x6c] = (int)fVar11;
  piVar26[0x68] = (int)fVar12;
  piVar26[0x69] = (int)fVar8;
  piVar26[0x90] = (int)fVar13;
  piVar26[0x91] = (int)fVar14;
  piVar26[0x8d] = (int)fVar9;
  piVar26[0x8e] = (int)fVar9;
  piVar26[0xb5] = (int)fVar15;
  piVar26[0xb6] = (int)fVar16;
  piVar26[0xb2] = (int)fVar17;
  piVar26[0xb3] = (int)fVar18;
  piVar26[0xda] = (int)fVar13;
  piVar26[0xdb] = (int)fVar14;
  piVar26[0xd7] = (int)fVar19;
  piVar26[0xd8] = (int)fVar20;
  piVar26[0xff] = (int)fVar21;
  piVar26[0x100] = (int)fVar10;
  piVar26[0xfc] = (int)fVar22;
  piVar26[0xfd] = (int)fVar23;
  piVar26[0x124] = (int)fVar14;
  piVar26[0x125] = (int)fVar14;
  piVar26[0x121] = (int)fVar24;
  piVar26[0x122] = (int)fVar25;
  piVar27 = piVar26;
  do {
    piVar27[0x6a] = (int)(float)dVar43;
    (**(code **)(*piVar31 + 0xc))(piVar31);
    dVar42 = (double)(float)piVar27[0x69];
    dVar37 = (double)(float)piVar27[0x6b];
    dVar39 = (double)(float)piVar27[0x6c];
    (**(code **)(*piVar31 + 0x1c))((double)(float)piVar27[0x68],piVar31);
    iVar29 = piVar26[0x67];
    piVar27[0x50] = iVar29;
    if (iVar29 != 0) {
      iVar30 = FUN_8004c630(iVar29);
      iVar29 = 6;
      if (iVar33 != 5) {
        iVar29 = iVar33;
      }
      if (iVar29 < iVar30) {
        iVar29 = 6;
        if (iVar33 != 5) {
          iVar29 = iVar33;
        }
        piVar27[0x51] = iVar29;
      }
    }
    iVar33 = iVar33 + 1;
    *(undefined1 *)(piVar27 + 0x55) = 0;
    piVar27 = piVar27 + 0x25;
    piVar31 = piVar31 + 0x25;
  } while (iVar33 < 6);
  piVar27 = (int *)FUN_800545e4();
  if (piVar27[4] == 0) {
    if (piVar27[8] == 0) {
      uVar35 = FUN_80040e98(*piVar27,iVar28);
    }
    else {
      uVar35 = FUN_80094ec0((int)(piVar27 + 9),iVar28);
    }
  }
  else {
    uVar35 = FUN_80040e98(*piVar27,iVar28);
  }
  piVar27 = (int *)FUN_800545e4();
  iVar28 = FUN_80050dd4(uVar35,dVar42,dVar37,dVar39,dVar34,dVar36,dVar38,dVar41,piVar27,0x567,1,0,
                        0xffffffff);
  iVar29 = FUN_80045be0(iVar28);
  fVar8 = FLOAT_80575440;
  piVar26[0x149] = (int)FLOAT_80575440;
  piVar26[0x14a] = (int)fVar8;
  FUN_801966e4((int)piVar26,(float *)(piVar26 + 0x146),(char)DAT_805706e8,(int)uVar44);
  fVar8 = (float)piVar26[0x147] + FLOAT_80575474;
  piVar26[0x146] = (int)((float)piVar26[0x146] - FLOAT_80575470);
  piVar26[0x147] = (int)fVar8;
  iVar29 = FUN_8004bf2c(iVar29,0);
  piVar26[0x145] = iVar29;
  (**(code **)(piVar26[0x128] + 0xc))(piVar26 + 0x128);
  dVar42 = (double)(float)piVar26[0x149];
  dVar37 = (double)(float)piVar26[0x14a];
  dVar43 = -(double)(float)(dVar37 * (double)FLOAT_80575418 - (double)(float)piVar26[0x147]);
  (**(code **)(piVar26[0x128] + 0x1c))
            (-(double)(float)(dVar42 * (double)FLOAT_80575418 - (double)(float)piVar26[0x146]),
             piVar26 + 0x128);
  iVar29 = piVar26[0x145];
  piVar26[0x12e] = iVar29;
  if ((iVar29 != 0) && (iVar29 = FUN_8004c630(iVar29), 0 < iVar29)) {
    piVar26[0x12f] = 0;
  }
  *(undefined1 *)(piVar26 + 0x133) = 0;
  piVar27 = (int *)FUN_800545e4();
  if (piVar27[4] == 0) {
    if (piVar27[8] == 0) {
      uVar35 = FUN_80040e98(*piVar27,iVar28);
    }
    else {
      uVar35 = FUN_80094ec0((int)(piVar27 + 9),iVar28);
    }
  }
  else {
    uVar35 = FUN_80040e98(*piVar27,iVar28);
  }
  piVar27 = (int *)FUN_800545e4();
  iVar28 = FUN_80050dd4(uVar35,dVar43,dVar42,dVar37,dVar34,dVar36,dVar38,dVar41,piVar27,0x564,1,0,
                        0xffffffff);
  iVar29 = FUN_80045be0(iVar28);
  fVar8 = FLOAT_80575440;
  piVar26[0x16e] = (int)FLOAT_80575440;
  piVar26[0x16f] = (int)fVar8;
  FUN_801966e4((int)piVar26,(float *)(piVar26 + 0x16b),(char)DAT_805706e8,(int)uVar44);
  piVar26[0x16c] = (int)((float)piVar26[0x16c] - FLOAT_80575470);
  iVar29 = FUN_8004bf2c(iVar29,0);
  piVar26[0x16a] = iVar29;
  (**(code **)(piVar26[0x14d] + 0xc))(piVar26 + 0x14d);
  (**(code **)(piVar26[0x14d] + 0x1c))
            (-(double)((float)piVar26[0x16e] * FLOAT_80575418 - (float)piVar26[0x16b]),
             -(double)((float)piVar26[0x16f] * FLOAT_80575418 - (float)piVar26[0x16c]),
             piVar26 + 0x14d);
  iVar29 = piVar26[0x16a];
  piVar26[0x153] = iVar29;
  if ((iVar29 != 0) && (iVar29 = FUN_8004c630(iVar29), 5 < iVar29)) {
    piVar26[0x154] = 5;
  }
  *(undefined1 *)(piVar26 + 0x158) = 0;
  piVar27 = (int *)FUN_800545e4();
  if (piVar27[4] == 0) {
    if (piVar27[8] == 0) {
      FUN_80040e98(*piVar27,iVar28);
    }
    else {
      FUN_80094ec0((int)(piVar27 + 9),iVar28);
    }
  }
  else {
    FUN_80040e98(*piVar27,iVar28);
  }
  fVar12 = FLOAT_8057547c;
  fVar11 = FLOAT_80575478;
  fVar10 = FLOAT_80575448;
  fVar9 = FLOAT_80575428;
  fVar8 = FLOAT_80575408;
  *(undefined1 *)(piVar26 + 0x1e5) = 0x58;
  *(undefined1 *)((int)piVar26 + 0x795) = 0x28;
  *(undefined1 *)((int)piVar26 + 0x796) = 0xc;
  *(undefined1 *)(piVar26 + 0x1e6) = 0x58;
  *(undefined1 *)((int)piVar26 + 0x799) = 0x28;
  *(undefined1 *)((int)piVar26 + 0x79a) = 0xc;
  *(undefined1 *)((int)piVar26 + 0x797) = 0xa0;
  *(undefined1 *)((int)piVar26 + 0x79b) = 0xc0;
  piVar26[0x193] = (int)fVar11;
  piVar26[0x194] = (int)fVar10;
  piVar26[400] = (int)fVar8;
  piVar26[0x191] = (int)fVar12;
  piVar26[0x192] = (int)fVar9;
  (**(code **)(piVar26[0x172] + 0xc))(piVar26 + 0x172);
  piVar26[0x189] = 1;
  (**(code **)(piVar26[0x172] + 0x1c))
            ((double)(float)piVar26[400],(double)(float)piVar26[0x191],(double)(float)piVar26[0x193]
             ,(double)(float)piVar26[0x194],piVar26 + 0x172);
  uVar1 = *(undefined1 *)(piVar26 + 0x1e5);
  uVar2 = *(undefined1 *)((int)piVar26 + 0x795);
  uVar3 = *(undefined1 *)((int)piVar26 + 0x796);
  piVar31 = piVar26 + 0x197;
  uVar4 = *(undefined1 *)((int)piVar26 + 0x797);
  uVar5 = *(undefined1 *)(piVar26 + 0x1e5);
  iVar28 = 1;
  uVar6 = *(undefined1 *)((int)piVar26 + 0x795);
  uVar7 = *(undefined1 *)((int)piVar26 + 0x796);
  *(undefined1 *)(piVar26 + 0x185) = uVar1;
  dVar42 = (double)FLOAT_80575480;
  *(undefined1 *)((int)piVar26 + 0x615) = uVar2;
  dVar43 = (double)FLOAT_80575428;
  *(undefined1 *)((int)piVar26 + 0x616) = uVar3;
  *(undefined1 *)((int)piVar26 + 0x617) = uVar4;
  *(undefined1 *)(piVar26 + 0x186) = uVar1;
  *(undefined1 *)((int)piVar26 + 0x619) = uVar2;
  *(undefined1 *)((int)piVar26 + 0x61a) = uVar3;
  *(undefined1 *)((int)piVar26 + 0x61b) = uVar4;
  *(undefined1 *)(piVar26 + 0x187) = uVar1;
  *(undefined1 *)((int)piVar26 + 0x61d) = uVar2;
  *(undefined1 *)((int)piVar26 + 0x61e) = uVar3;
  *(undefined1 *)((int)piVar26 + 0x61f) = uVar4;
  *(undefined1 *)(piVar26 + 0x188) = uVar1;
  *(undefined1 *)((int)piVar26 + 0x621) = uVar2;
  *(undefined1 *)((int)piVar26 + 0x622) = uVar3;
  *(undefined1 *)((int)piVar26 + 0x623) = uVar4;
  piVar26[0x178] = -1;
  *(undefined1 *)(piVar26 + 0x17d) = 0;
  piVar26[0x1b5] = (int)((float)piVar26[400] - (float)piVar26[0x1b8]);
  piVar26[0x1da] = (int)((float)piVar26[400] + (float)piVar26[0x193]);
  piVar27 = piVar26;
  do {
    piVar27[0x1b8] = (int)(float)dVar42;
    piVar27[0x1b9] = piVar26[0x194];
    piVar27[0x1b6] = piVar26[0x191];
    piVar27[0x1b7] = (int)(float)dVar43;
    (**(code **)(*piVar31 + 0xc))(piVar31);
    piVar27[0x1ae] = 1;
    dVar37 = (double)(float)piVar27[0x1b6];
    dVar39 = (double)(float)piVar27[0x1b8];
    dVar40 = (double)(float)piVar27[0x1b9];
    uVar35 = (**(code **)(*piVar31 + 0x1c))((double)(float)piVar27[0x1b5],piVar31);
    iVar28 = iVar28 + 1;
    piVar31 = piVar31 + 0x25;
    piVar27 = piVar27 + 0x25;
  } while (iVar28 < 3);
  uVar1 = *(undefined1 *)(piVar26 + 0x1e5);
  uVar2 = *(undefined1 *)((int)piVar26 + 0x795);
  uVar3 = *(undefined1 *)((int)piVar26 + 0x796);
  uVar4 = *(undefined1 *)((int)piVar26 + 0x797);
  *(undefined1 *)(piVar26 + 0x1aa) = uVar5;
  *(undefined1 *)((int)piVar26 + 0x6a9) = uVar6;
  *(undefined1 *)((int)piVar26 + 0x6aa) = uVar7;
  *(undefined1 *)((int)piVar26 + 0x6ab) = 0;
  *(undefined1 *)(piVar26 + 0x1ab) = uVar1;
  *(undefined1 *)((int)piVar26 + 0x6ad) = uVar2;
  *(undefined1 *)((int)piVar26 + 0x6ae) = uVar3;
  *(undefined1 *)((int)piVar26 + 0x6af) = uVar4;
  *(undefined1 *)(piVar26 + 0x1ac) = uVar5;
  *(undefined1 *)((int)piVar26 + 0x6b1) = uVar6;
  *(undefined1 *)((int)piVar26 + 0x6b2) = uVar7;
  *(undefined1 *)((int)piVar26 + 0x6b3) = 0;
  *(undefined1 *)(piVar26 + 0x1ad) = uVar1;
  *(undefined1 *)((int)piVar26 + 0x6b5) = uVar2;
  *(undefined1 *)((int)piVar26 + 0x6b6) = uVar3;
  *(undefined1 *)((int)piVar26 + 0x6b7) = uVar4;
  *(undefined1 *)(piVar26 + 0x1cf) = uVar1;
  *(undefined1 *)((int)piVar26 + 0x73d) = uVar2;
  *(undefined1 *)((int)piVar26 + 0x73e) = uVar3;
  *(undefined1 *)((int)piVar26 + 0x73f) = uVar4;
  *(undefined1 *)(piVar26 + 0x1d0) = uVar5;
  *(undefined1 *)((int)piVar26 + 0x741) = uVar6;
  *(undefined1 *)((int)piVar26 + 0x742) = uVar7;
  *(undefined1 *)((int)piVar26 + 0x743) = 0;
  *(undefined1 *)(piVar26 + 0x1d1) = uVar1;
  *(undefined1 *)((int)piVar26 + 0x745) = uVar2;
  *(undefined1 *)((int)piVar26 + 0x746) = uVar3;
  *(undefined1 *)((int)piVar26 + 0x747) = uVar4;
  *(undefined1 *)(piVar26 + 0x1d2) = uVar5;
  *(undefined1 *)((int)piVar26 + 0x749) = uVar6;
  *(undefined1 *)((int)piVar26 + 0x74a) = uVar7;
  *(undefined1 *)((int)piVar26 + 0x74b) = 0;
  *(undefined1 *)(piVar26 + 0x1e4) = 1;
  piVar26[0x1e3] = 0;
  *(undefined1 *)((int)piVar26 + 0x792) = 0;
  *(undefined1 *)((int)piVar26 + 0x791) = 1;
  *(undefined1 *)((int)piVar26 + 0x793) = 0xff;
  FUN_80141170(uVar35,dVar37,dVar39,dVar40,dVar34,dVar36,dVar38,dVar41,0x15);
  fVar9 = FLOAT_80575464;
  fVar8 = FLOAT_80575408;
  *(undefined1 *)(piVar26 + 0x6d1) = 0;
  piVar26[0x208] = (int)fVar9;
  piVar26[0x209] = (int)fVar8;
  piVar26[0x205] = (int)fVar8;
  piVar26[0x206] = (int)fVar8;
  (**(code **)(piVar26[0x1e7] + 0xc))(piVar26 + 0x1e7);
  piVar26[0x1fe] = 1;
  dVar43 = (double)(float)piVar26[0x206];
  dVar42 = (double)(float)piVar26[0x208];
  dVar37 = (double)(float)piVar26[0x209];
  uVar35 = (**(code **)(piVar26[0x1e7] + 0x1c))((double)(float)piVar26[0x205],piVar26 + 0x1e7);
  *(undefined1 *)(piVar26 + 0x1fa) = 0x58;
  *(undefined1 *)((int)piVar26 + 0x7e9) = 0x28;
  *(undefined1 *)((int)piVar26 + 0x7ea) = 0xc;
  *(undefined1 *)((int)piVar26 + 0x7eb) = 0xc0;
  *(undefined1 *)(piVar26 + 0x1fb) = 0x58;
  *(undefined1 *)((int)piVar26 + 0x7ed) = 0x28;
  *(undefined1 *)((int)piVar26 + 0x7ee) = 0xc;
  *(undefined1 *)((int)piVar26 + 0x7ef) = 0xc0;
  *(undefined1 *)(piVar26 + 0x1fc) = 0x58;
  *(undefined1 *)((int)piVar26 + 0x7f1) = 0x28;
  *(undefined1 *)((int)piVar26 + 0x7f2) = 0xc;
  *(undefined1 *)((int)piVar26 + 0x7f3) = 0xc0;
  *(undefined1 *)(piVar26 + 0x1fd) = 0x58;
  *(undefined1 *)((int)piVar26 + 0x7f5) = 0x28;
  *(undefined1 *)((int)piVar26 + 0x7f6) = 0xc;
  *(undefined1 *)((int)piVar26 + 0x7f7) = 0xc0;
  piVar26[0x1ed] = -1;
  piVar27 = (int *)FUN_800545e4();
  iVar28 = FUN_80050dd4(uVar35,dVar43,dVar42,dVar37,dVar34,dVar36,dVar38,dVar41,piVar27,0x574,1,0,
                        0xffffffff);
  iVar29 = FUN_80045be0(iVar28);
  iVar29 = FUN_8004bf2c(iVar29,0);
  piVar26[0x229] = iVar29;
  piVar27 = (int *)FUN_800545e4();
  if (piVar27[4] == 0) {
    if (piVar27[8] == 0) {
      FUN_80040e98(*piVar27,iVar28);
    }
    else {
      FUN_80094ec0((int)(piVar27 + 9),iVar28);
    }
  }
  else {
    FUN_80040e98(*piVar27,iVar28);
  }
  dVar36 = (double)FLOAT_80575464;
  piVar31 = piVar26 + 0x20c;
  iVar28 = 0;
  dVar38 = (double)FLOAT_80575478;
  uVar32 = 0;
  dVar41 = -(double)(float)(dVar36 * (double)FLOAT_80575418 - (double)FLOAT_80575484);
  dVar43 = (double)FLOAT_80575488;
  piVar27 = piVar26;
  dVar34 = DOUBLE_80575498;
  do {
    piVar27[0x22d] = (int)(float)dVar36;
    piVar27[0x22e] = (int)(float)dVar38;
    piVar27[0x22a] = (int)(float)dVar41;
    piVar27[0x22b] =
         (int)(float)((double)(float)(dVar36 + (double)(float)((double)CONCAT44(0x43300000,
                                                                                uVar32 ^ 0x80000000)
                                                              - dVar34)) - dVar43);
    (**(code **)(*piVar31 + 0xc))(piVar31);
    piVar27[0x223] = 1;
    (**(code **)(*piVar31 + 0x1c))
              ((double)(float)piVar27[0x22a],(double)(float)piVar27[0x22b],
               (double)(float)piVar27[0x22d],(double)(float)piVar27[0x22e],piVar31);
    iVar29 = piVar26[0x229];
    piVar27[0x212] = iVar29;
    if ((iVar29 != 0) && (iVar29 = FUN_8004c630(iVar29), 2 < iVar29)) {
      piVar27[0x213] = 2;
    }
    iVar28 = iVar28 + 1;
    uVar32 = uVar32 + 0x16;
    piVar31 = piVar31 + 0x25;
    piVar27 = piVar27 + 0x25;
  } while (iVar28 < 0x21);
  if (DAT_80571100 == 0) {
    fVar8 = FLOAT_8057548c;
  }
  else {
    fVar8 = FLOAT_80575490;
  }
  piVar26[0x6d2] = (int)fVar8;
  FUN_80255a4c();
  return;
}



// ===== 80195b2c FUN_80195b2c =====

void FUN_80195b2c(int param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_80141274(0x15);
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x1e4) = 0;
  *(undefined4 *)(param_1 + 0x278) = 0;
  *(undefined4 *)(param_1 + 0x30c) = 0;
  *(undefined4 *)(param_1 + 0x3a0) = 0;
  *(undefined4 *)(param_1 + 0x434) = 0;
  FUN_8004bc54(*(int *)(param_1 + 0x19c));
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0xffffffff;
  FUN_8004bc54(*(int *)(param_1 + 0x74));
  *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x4c8) = 0;
  FUN_8004bc54(*(int *)(param_1 + 0x514));
  *(undefined4 *)(param_1 + 0x514) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x55c) = 0;
  FUN_8004bc54(*(int *)(param_1 + 0x5a8));
  *(undefined4 *)(param_1 + 0x5a8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5f0) = 0;
  *(undefined4 *)(param_1 + 0x684) = 0;
  *(undefined4 *)(param_1 + 0x718) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  FUN_8004bc54(*(int *)(param_1 + 0x108));
  *(undefined4 *)(param_1 + 0x108) = 0xffffffff;
  iVar2 = *(int *)(param_1 + 0x784);
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,iVar2);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),iVar2);
    }
  }
  else {
    FUN_80040e98(*piVar1,iVar2);
  }
  *(undefined4 *)(param_1 + 0x858) = 0;
  *(undefined4 *)(param_1 + 0x8ec) = 0;
  *(undefined4 *)(param_1 + 0x980) = 0;
  *(undefined4 *)(param_1 + 0xa14) = 0;
  *(undefined4 *)(param_1 + 0xaa8) = 0;
  *(undefined4 *)(param_1 + 0xb3c) = 0;
  *(undefined4 *)(param_1 + 0xbd0) = 0;
  *(undefined4 *)(param_1 + 0xc64) = 0;
  *(undefined4 *)(param_1 + 0xcf8) = 0;
  *(undefined4 *)(param_1 + 0xd8c) = 0;
  *(undefined4 *)(param_1 + 0xe20) = 0;
  *(undefined4 *)(param_1 + 0xeb4) = 0;
  *(undefined4 *)(param_1 + 0xf48) = 0;
  *(undefined4 *)(param_1 + 0xfdc) = 0;
  *(undefined4 *)(param_1 + 0x1070) = 0;
  *(undefined4 *)(param_1 + 0x1104) = 0;
  *(undefined4 *)(param_1 + 0x1198) = 0;
  *(undefined4 *)(param_1 + 0x122c) = 0;
  *(undefined4 *)(param_1 + 0x12c0) = 0;
  *(undefined4 *)(param_1 + 0x1354) = 0;
  *(undefined4 *)(param_1 + 0x13e8) = 0;
  *(undefined4 *)(param_1 + 0x147c) = 0;
  *(undefined4 *)(param_1 + 0x1510) = 0;
  *(undefined4 *)(param_1 + 0x15a4) = 0;
  *(undefined4 *)(param_1 + 0x1638) = 0;
  *(undefined4 *)(param_1 + 0x16cc) = 0;
  *(undefined4 *)(param_1 + 0x1760) = 0;
  *(undefined4 *)(param_1 + 0x17f4) = 0;
  *(undefined4 *)(param_1 + 0x1888) = 0;
  *(undefined4 *)(param_1 + 0x191c) = 0;
  *(undefined4 *)(param_1 + 0x19b0) = 0;
  *(undefined4 *)(param_1 + 0x1a44) = 0;
  *(undefined4 *)(param_1 + 0x1ad8) = 0;
  FUN_8004bc54(*(int *)(param_1 + 0x8a4));
  *(undefined4 *)(param_1 + 0x8a4) = 0xffffffff;
  return;
}



// ===== 80195ce8 FUN_80195ce8 =====

/* WARNING: Removing unreachable block (ram,0x80195d40) */

undefined4
FUN_80195ce8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  byte bVar1;
  float fVar2;
  int iVar3;
  double dVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  
  iVar3 = DAT_80571100;
  if (DAT_80571100 == 0) {
    fVar2 = FLOAT_8057548c;
  }
  else {
    fVar2 = FLOAT_80575490;
  }
  bVar1 = *(byte *)(param_1 + 0x791);
  *(float *)(param_1 + 0x1b48) = fVar2;
  dVar4 = DOUBLE_805754a8;
  fVar2 = FLOAT_80575470;
  if (bVar1 == 2) {
    FUN_801963a4(param_1,iVar3,param_3,param_4,param_5,param_6,param_7,param_8);
    if (DAT_803541bc == 0) {
      uVar5 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar5 = DAT_80354144;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar5 = DAT_80354178;
    }
    else {
      uVar5 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar5 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar5 = uVar5 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar5 = uVar5 & *DAT_803541a8;
    }
    else {
      uVar5 = 0;
    }
    if (uVar5 != 0) {
      *(undefined1 *)(param_1 + 0x791) = 3;
    }
  }
  else if (bVar1 < 2) {
    if (bVar1 != 0) {
      uVar5 = (uint)((float)((double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x792)) -
                            DOUBLE_805754a8) + FLOAT_80575470);
      uVar7 = uVar5 & 0xff;
      *(char *)(param_1 + 0x792) = (char)uVar5;
      if ((0xfe < uVar7) || ((float)((double)CONCAT44(0x43300000,uVar7) - dVar4) < fVar2)) {
        *(undefined1 *)(param_1 + 0x792) = 0xff;
        *(undefined1 *)(param_1 + 0x791) = 2;
      }
      uVar6 = *(undefined1 *)(param_1 + 0x792);
      *(undefined1 *)(param_1 + 0x560) = uVar6;
      *(undefined1 *)(param_1 + 0x4cc) = uVar6;
      *(undefined1 *)(param_1 + 0x2c) = uVar6;
      *(undefined1 *)(param_1 + 0x154) = uVar6;
      *(undefined1 *)(param_1 + 0x1e8) = uVar6;
      *(undefined1 *)(param_1 + 0x27c) = uVar6;
      *(undefined1 *)(param_1 + 0x310) = uVar6;
      *(undefined1 *)(param_1 + 0x3a4) = uVar6;
      *(undefined1 *)(param_1 + 0x438) = uVar6;
    }
  }
  else if (bVar1 < 4) {
    uVar5 = (uint)((float)((double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x792)) -
                          DOUBLE_805754a8) - FLOAT_80575470);
    uVar7 = uVar5 & 0xff;
    uVar6 = (undefined1)uVar5;
    *(undefined1 *)(param_1 + 0x792) = uVar6;
    if ((uVar7 == 0) || (FLOAT_805754a0 < (float)((double)CONCAT44(0x43300000,uVar7) - dVar4))) {
      *(undefined1 *)(param_1 + 0x791) = 0;
      return 0;
    }
    *(undefined1 *)(param_1 + 0x560) = uVar6;
    *(undefined1 *)(param_1 + 0x4cc) = uVar6;
    *(undefined1 *)(param_1 + 0x2c) = uVar6;
    *(undefined1 *)(param_1 + 0x154) = uVar6;
    *(undefined1 *)(param_1 + 0x1e8) = uVar6;
    *(undefined1 *)(param_1 + 0x27c) = uVar6;
    *(undefined1 *)(param_1 + 0x310) = uVar6;
    *(undefined1 *)(param_1 + 0x3a4) = uVar6;
    *(undefined1 *)(param_1 + 0x438) = uVar6;
  }
  return 1;
}



// ===== 80195f30 FUN_80195f30 =====

void FUN_80195f30(void)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  byte bVar10;
  wchar_t *pwVar8;
  undefined4 *puVar9;
  int iVar11;
  uint uVar12;
  int iVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined8 in_f4;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  byte local_48 [4];
  undefined1 local_44;
  undefined1 local_43;
  undefined1 local_42;
  undefined1 local_41;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int iStack_24;
  
  iVar6 = FUN_80255a08();
  FUN_8005250c(iVar6);
  *(undefined4 *)(iVar6 + 0x28) = 1;
  iVar7 = FUN_8014d9a4(0x2b);
  if (iVar7 != 0) {
    FUN_8005250c(iVar6 + 0x128);
    *(undefined4 *)(iVar6 + 0x150) = 1;
  }
  iVar7 = FUN_8014d9a4(0x202d);
  if (iVar7 != 0) {
    FUN_8005250c(iVar6 + 0x1bc);
    *(undefined4 *)(iVar6 + 0x1e4) = 1;
  }
  iVar7 = FUN_8014d9a4(0x2c);
  if (iVar7 != 0) {
    FUN_8005250c(iVar6 + 0x250);
    *(undefined4 *)(iVar6 + 0x278) = 1;
  }
  if (DAT_80492833 != '\0') {
    FUN_8005250c(iVar6 + 0x2e4);
    *(undefined4 *)(iVar6 + 0x30c) = 1;
  }
  FUN_8005250c(iVar6 + 0x378);
  *(undefined4 *)(iVar6 + 0x3a0) = 1;
  iVar7 = FUN_8014d9a4(0x2a);
  if (iVar7 != 0) {
    FUN_8005250c(iVar6 + 0x40c);
    *(undefined4 *)(iVar6 + 0x434) = 1;
  }
  if ((((DAT_805706e8 < 0x40) && (DAT_805706e8 != 0x35)) && (DAT_805706e8 != 0x36)) &&
     (DAT_805706e8 != 0x37)) {
    FUN_8005250c(iVar6 + 0x534);
    *(undefined4 *)(iVar6 + 0x55c) = 1;
  }
  local_48[0] = 0xff;
  dVar15 = (double)FLOAT_80575418;
  cVar1 = *(char *)(iVar6 + 0x793);
  uVar12 = 0xffffffff;
  local_2c = *(undefined4 *)(iVar6 + 0x520);
  dVar16 = (double)*(float *)(iVar6 + 0x524);
  local_34 = (float)(dVar16 * dVar15 + (double)*(float *)(iVar6 + 0x518));
  local_30 = -(float)((double)*(float *)(iVar6 + 0x528) * dVar15 - (double)*(float *)(iVar6 + 0x51c)
                     );
  iVar7 = FUN_80196a3c(iVar6,&local_34,local_48);
  if (iVar7 == 0) {
    iVar7 = FUN_80196c9c(iVar6,&local_34,local_48);
    if (iVar7 == 0) {
      if ((*(int *)(iVar6 + 0x4b8) != 0) &&
         (iVar7 = FUN_8004c630(*(int *)(iVar6 + 0x4b8)), 0 < iVar7)) {
        *(undefined4 *)(iVar6 + 0x4bc) = 0;
      }
      bVar10 = FUN_801965dc(iVar6);
      if (bVar10 != 0xf) {
        local_48[0] = FUN_801965dc(iVar6);
        uVar12 = 9;
      }
      *(undefined1 *)(iVar6 + 0x793) = 0;
    }
    else {
      if ((*(int *)(iVar6 + 0x4bc) == 0) || (*(char *)(iVar6 + 0x793) != cVar1)) {
        if (*(int *)(iVar6 + 0x4b8) != 0) {
          iVar7 = FUN_8004c630(*(int *)(iVar6 + 0x4b8));
          if (1 < iVar7) {
            *(undefined4 *)(iVar6 + 0x4bc) = 1;
          }
        }
        if (-1 < cVar1) {
          FUN_8010a74c(-0x7fb46260,0xd51);
        }
      }
      uVar12 = 0x15;
    }
  }
  else {
    if (*(int *)(iVar6 + 0x4bc) == 0) {
      if (*(int *)(iVar6 + 0x4b8) != 0) {
        iVar7 = FUN_8004c630(*(int *)(iVar6 + 0x4b8));
        if (1 < iVar7) {
          *(undefined4 *)(iVar6 + 0x4bc) = 1;
        }
      }
      if (-1 < cVar1) {
        FUN_8010a74c(-0x7fb46260,0xd51);
      }
    }
    uVar12 = 0x15;
  }
  dVar14 = (double)FUN_8005250c(iVar6 + 0x4a0);
  *(undefined4 *)(iVar6 + 0x4c8) = 1;
  pwVar8 = FUN_801412f8(uVar12,(int)(char)local_48[0],(int *)0x0);
  if (((pwVar8 != (wchar_t *)0x0) && (*(char *)(iVar6 + 0x791) == '\x02')) && (local_48[0] != 0xff))
  {
    puVar9 = (undefined4 *)FUN_80052c30();
    dVar15 = FUN_80079bf8(dVar14,dVar15,dVar16,in_f4,in_f5,in_f6,in_f7,in_f8,puVar9,pwVar8);
    iVar7 = FUN_802558e4(dVar15);
    FUN_80196908(iVar6,iVar7);
    uVar2 = *(undefined1 *)(iVar6 + 0x794);
    iVar13 = 0;
    uVar3 = *(undefined1 *)(iVar6 + 0x795);
    iVar11 = 0;
    uVar4 = *(undefined1 *)(iVar6 + 0x796);
    uVar5 = *(undefined1 *)(iVar6 + 0x797);
    local_44 = *(undefined1 *)(iVar6 + 0x794);
    local_43 = *(undefined1 *)(iVar6 + 0x795);
    local_42 = *(undefined1 *)(iVar6 + 0x796);
    *(undefined1 *)(iVar6 + 0x614) = uVar2;
    *(undefined1 *)(iVar6 + 0x615) = uVar3;
    *(undefined1 *)(iVar6 + 0x616) = uVar4;
    *(undefined1 *)(iVar6 + 0x617) = uVar5;
    *(undefined1 *)(iVar6 + 0x618) = uVar2;
    *(undefined1 *)(iVar6 + 0x619) = uVar3;
    *(undefined1 *)(iVar6 + 0x61a) = uVar4;
    *(undefined1 *)(iVar6 + 0x61b) = uVar5;
    *(undefined1 *)(iVar6 + 0x61c) = uVar2;
    *(undefined1 *)(iVar6 + 0x61d) = uVar3;
    *(undefined1 *)(iVar6 + 0x61e) = uVar4;
    *(undefined1 *)(iVar6 + 0x61f) = uVar5;
    *(undefined1 *)(iVar6 + 0x620) = uVar2;
    *(undefined1 *)(iVar6 + 0x621) = uVar3;
    *(undefined1 *)(iVar6 + 0x622) = uVar4;
    *(undefined1 *)(iVar6 + 0x623) = uVar5;
    local_41 = 0;
    *(undefined1 *)(iVar6 + 0x6a8) = local_44;
    *(undefined1 *)(iVar6 + 0x6a9) = local_43;
    *(undefined1 *)(iVar6 + 0x6aa) = local_42;
    *(undefined1 *)(iVar6 + 0x6ab) = 0;
    *(undefined1 *)(iVar6 + 0x6ac) = uVar2;
    *(undefined1 *)(iVar6 + 0x6ad) = uVar3;
    *(undefined1 *)(iVar6 + 0x6ae) = uVar4;
    *(undefined1 *)(iVar6 + 0x6af) = uVar5;
    *(undefined1 *)(iVar6 + 0x6b0) = local_44;
    *(undefined1 *)(iVar6 + 0x6b1) = local_43;
    *(undefined1 *)(iVar6 + 0x6b2) = local_42;
    *(undefined1 *)(iVar6 + 0x6b3) = 0;
    *(undefined1 *)(iVar6 + 0x6b4) = uVar2;
    *(undefined1 *)(iVar6 + 0x6b5) = uVar3;
    *(undefined1 *)(iVar6 + 0x6b6) = uVar4;
    *(undefined1 *)(iVar6 + 0x6b7) = uVar5;
    *(undefined1 *)(iVar6 + 0x73c) = uVar2;
    *(undefined1 *)(iVar6 + 0x73d) = uVar3;
    *(undefined1 *)(iVar6 + 0x73e) = uVar4;
    *(undefined1 *)(iVar6 + 0x73f) = uVar5;
    *(undefined1 *)(iVar6 + 0x740) = local_44;
    *(undefined1 *)(iVar6 + 0x741) = local_43;
    *(undefined1 *)(iVar6 + 0x742) = local_42;
    *(undefined1 *)(iVar6 + 0x743) = 0;
    *(undefined1 *)(iVar6 + 0x744) = uVar2;
    *(undefined1 *)(iVar6 + 0x745) = uVar3;
    *(undefined1 *)(iVar6 + 0x746) = uVar4;
    *(undefined1 *)(iVar6 + 0x747) = uVar5;
    *(undefined1 *)(iVar6 + 0x748) = local_44;
    *(undefined1 *)(iVar6 + 0x749) = local_43;
    *(undefined1 *)(iVar6 + 0x74a) = local_42;
    *(undefined1 *)(iVar6 + 0x74b) = 0;
    do {
      FUN_8005250c(iVar6 + iVar13 + 0x5c8);
      iVar11 = iVar11 + 1;
      *(undefined4 *)(iVar6 + iVar13 + 0x5f0) = 1;
      iVar13 = iVar13 + 0x94;
    } while (iVar11 < 3);
    local_28 = 0x43300000;
    local_3c = FLOAT_80575470 + *(float *)(iVar6 + 0x644);
    local_38 = FLOAT_80575408;
    dVar15 = -(double)((float)((double)CONCAT44(0x43300000,iVar7) - DOUBLE_805754a8) *
                       FLOAT_80575418 -
                      (*(float *)(iVar6 + 0x64c) * FLOAT_80575418 + *(float *)(iVar6 + 0x640)));
    local_40 = (float)dVar15;
    iStack_24 = iVar7;
    FUN_80052a08(dVar15,(double)local_3c,(double)FLOAT_80575428,(double)FLOAT_805754b0,(int)pwVar8,0
                );
  }
  FUN_80255a54();
  return;
}



// ===== 801963a4 FUN_801963a4 =====

void FUN_801963a4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  double dVar9;
  undefined8 in_f4;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  undefined4 in_stack_ffffffe8;
  
  dVar9 = (double)FLOAT_80575470;
  *(float *)(param_1 + 0x518) =
       (float)(dVar9 * (double)*(float *)(DAT_805711cc + 0x58) + (double)*(float *)(param_1 + 0x518)
              );
  *(float *)(param_1 + 0x51c) =
       -(float)(dVar9 * (double)*(float *)(DAT_805711cc + 0x5c) -
               (double)*(float *)(param_1 + 0x51c));
  if (DAT_803541bc == 0) {
    uVar7 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar7 = DAT_80354160;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar7 = DAT_80354194;
  }
  else {
    uVar7 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar5 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar5 = uVar7 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar5 = uVar7 & *DAT_803541a8;
  }
  else {
    uVar5 = 0;
  }
  if (uVar5 != 0) {
    FUN_80228554((double)*(float *)(param_1 + 0x518),(double)*(float *)(param_1 + 0x51c),dVar9,in_f4
                 ,in_f5,in_f6,in_f7,in_f8,s_>>_X____f_>>_Y____f_8033ada0,uVar7,DAT_803541bc,param_4,
                 param_5,param_6,param_7,param_8,in_stack_ffffffe8);
  }
  if (FLOAT_80575440 <= *(float *)(param_1 + 0x518)) {
    fVar2 = *(float *)(param_1 + 0x524);
    if (-(fVar2 * FLOAT_80575418 - FLOAT_8057540c) <
        fVar2 * FLOAT_80575418 + *(float *)(param_1 + 0x518)) {
      *(float *)(param_1 + 0x518) = FLOAT_8057540c - fVar2;
    }
  }
  else {
    *(float *)(param_1 + 0x518) = FLOAT_80575440;
  }
  if (FLOAT_805754b4 <= *(float *)(param_1 + 0x51c)) {
    fVar2 = *(float *)(param_1 + 0x528);
    if (FLOAT_805754b8 - fVar2 < fVar2 * FLOAT_80575418 + *(float *)(param_1 + 0x51c)) {
      *(float *)(param_1 + 0x51c) = -(fVar2 * FLOAT_80575418 - (FLOAT_805754b8 - fVar2));
    }
  }
  else {
    *(float *)(param_1 + 0x51c) = FLOAT_805754b4;
  }
  fVar4 = FLOAT_80575418;
  bVar1 = *(byte *)(param_1 + 0x790);
  iVar8 = *(uint *)(param_1 + 0x78c) + (int)(char)bVar1;
  dVar9 = (double)CONCAT44(0x43300000,*(uint *)(param_1 + 0x78c) ^ 0x80000000) - DOUBLE_80575498;
  fVar2 = *(float *)(param_1 + 0x528) * FLOAT_80575418;
  iVar6 = iVar8 / 5 + (iVar8 >> 0x1f);
  fVar3 = *(float *)(param_1 + 0x5bc) * FLOAT_80575418;
  *(float *)(param_1 + 0x4a4) =
       -(*(float *)(param_1 + 0x524) * FLOAT_80575418 - *(float *)(param_1 + 0x518));
  *(float *)(param_1 + 0x4a8) = (float)dVar9 + -(fVar2 - *(float *)(param_1 + 0x51c));
  *(float *)(param_1 + 0x538) = -(*(float *)(param_1 + 0x5b8) * fVar4 - *(float *)(param_1 + 0x5ac))
  ;
  *(float *)(param_1 + 0x53c) = -(fVar3 - *(float *)(param_1 + 0x5b0));
  *(int *)(param_1 + 0x78c) = iVar8;
  if (iVar8 == (iVar6 - (iVar6 >> 0x1f)) * 5) {
    *(byte *)(param_1 + 0x790) = bVar1 + (bVar1 & 0x7f) * -2;
  }
  return;
}



// ===== 801965dc FUN_801965dc =====

byte FUN_801965dc(int param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  uVar1 = (uint)((FLOAT_805754bc * *(float *)(param_1 + 0x524) + *(float *)(param_1 + 0x518)) *
                FLOAT_805754c0);
  uVar2 = (uint)(-(FLOAT_805754bc * *(float *)(param_1 + 0x528) - *(float *)(param_1 + 0x51c)) *
                FLOAT_805754c0);
  iVar4 = (int)uVar1 >> 0x1f;
  uVar6 = (iVar4 * 8 | uVar1 * 0x20000000 + iVar4 >> 0x1d) - iVar4;
  iVar4 = (int)uVar2 >> 0x1f;
  iVar4 = uVar6 + ((iVar4 * 8 | uVar2 * 0x20000000 + iVar4 >> 0x1d) - iVar4) * 8;
  iVar5 = **(int **)(*(int *)(*(int *)(param_1 + 0x788) + 8) + 0x14) +
          (int)((float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - DOUBLE_80575498) *
                *(float *)(param_1 + 0x118) * FLOAT_805754c0 +
               (float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - DOUBLE_80575498)) * 0x20;
  if ((uVar6 & 1 ^ uVar6 >> 0x1f) == uVar6 >> 0x1f) {
    bVar3 = *(byte *)(iVar5 + iVar4);
  }
  else {
    bVar3 = *(byte *)(iVar5 + iVar4) >> 4;
  }
  return bVar3 & 0xf;
}



// ===== 801966e4 FUN_801966e4 =====

/* WARNING: Removing unreachable block (ram,0x801968f0) */
/* WARNING: Removing unreachable block (ram,0x801968e8) */
/* WARNING: Removing unreachable block (ram,0x801968e0) */
/* WARNING: Removing unreachable block (ram,0x801968d8) */
/* WARNING: Removing unreachable block (ram,0x801968d0) */
/* WARNING: Removing unreachable block (ram,0x801968c8) */
/* WARNING: Removing unreachable block (ram,0x8019671c) */
/* WARNING: Removing unreachable block (ram,0x80196714) */
/* WARNING: Removing unreachable block (ram,0x8019670c) */
/* WARNING: Removing unreachable block (ram,0x80196704) */
/* WARNING: Removing unreachable block (ram,0x801966fc) */
/* WARNING: Removing unreachable block (ram,0x801966f4) */

void FUN_801966e4(int param_1,float *param_2,char param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  double in_f26;
  double in_f27;
  double in_f28;
  double in_f29;
  double in_f30;
  double in_f31;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float afStack_6d8 [370];
  float local_d8 [4];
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
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  fVar4 = FLOAT_80575504;
  fVar3 = FLOAT_8057542c;
  fVar2 = FLOAT_80575428;
  fVar1 = FLOAT_80575414;
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  local_d8[0] = FLOAT_805754c4;
  local_d8[1] = FLOAT_805754c8;
  local_d8[2] = FLOAT_80575428;
  local_d8[3] = FLOAT_805754cc;
  local_c8 = FLOAT_805754d0;
  local_c4 = FLOAT_80575428;
  local_c0 = FLOAT_805754d4;
  local_bc = FLOAT_805754d8;
  local_b8 = FLOAT_80575428;
  local_b4 = FLOAT_805754dc;
  local_b0 = FLOAT_80575460;
  local_ac = FLOAT_80575428;
  local_a8 = FLOAT_805754dc;
  local_a4 = FLOAT_805754e0;
  local_a0 = FLOAT_80575428;
  local_9c = FLOAT_805754e4;
  local_98 = FLOAT_805754e8;
  local_94 = FLOAT_80575428;
  local_90 = FLOAT_805754ec;
  local_8c = FLOAT_805754f0;
  local_88 = FLOAT_80575428;
  local_84 = FLOAT_805754dc;
  local_80 = FLOAT_805754f4;
  local_7c = FLOAT_80575428;
  local_78 = FLOAT_805754f8;
  local_74 = FLOAT_805754fc;
  local_70 = FLOAT_80575428;
  if (param_4 == 0) {
    if (DAT_805706e8 < 9) {
      iVar5 = (int)param_3;
      fVar1 = local_d8[iVar5 * 3 + 1];
      fVar2 = local_d8[iVar5 * 3 + 2];
      *param_2 = local_d8[iVar5 * 3];
      param_2[1] = fVar1;
      param_2[2] = fVar2;
    }
    else if (DAT_805706e8 - 0x35U < 3) {
      *param_2 = FLOAT_80575414;
      param_2[1] = fVar3;
      param_2[2] = fVar2;
    }
    else if (DAT_805706e8 < 0x40) {
      FUN_80196aac(param_1,param_2,param_3);
    }
    else {
      *param_2 = FLOAT_80575414;
      param_2[1] = fVar3;
      param_2[2] = fVar2;
    }
  }
  else if (DAT_805706e8 == 0) {
    *param_2 = FLOAT_80575500;
    param_2[1] = fVar1;
    param_2[2] = fVar2;
  }
  else if (DAT_805706e8 == 2) {
    *param_2 = FLOAT_805754e0;
    param_2[1] = fVar4;
    param_2[2] = fVar2;
  }
  return;
}



// ===== 80196908 FUN_80196908 =====

void FUN_80196908(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  byte bVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uStack_5c;
  float local_58 [18];
  undefined4 local_10;
  undefined4 uStack_c;
  
  puVar8 = &uStack_5c;
  puVar7 = (undefined4 *)0x8033ad54;
  iVar9 = 9;
  do {
    puVar1 = puVar7 + 1;
    puVar7 = puVar7 + 2;
    uVar5 = *puVar7;
    puVar8[1] = *puVar1;
    puVar8 = puVar8 + 2;
    *puVar8 = uVar5;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  bVar6 = FUN_801965dc(param_1);
  iVar9 = (int)(char)bVar6;
  uStack_c = param_2;
  local_10 = 0x43300000;
  fVar2 = FLOAT_80575508 * (float)((double)CONCAT44(0x43300000,param_2) - DOUBLE_805754a8);
  *(float *)(param_1 + 0x64c) = fVar2;
  if (iVar9 == 0xf) {
    fVar3 = *(float *)(param_1 + 0x3fc) * FLOAT_80575418;
    fVar2 = fVar2 * FLOAT_80575418;
    *(float *)(param_1 + 0x644) = *(float *)(param_1 + 0x3f4) + *(float *)(param_1 + 0x400);
    *(float *)(param_1 + 0x640) = -(fVar2 - (fVar3 + *(float *)(param_1 + 0x3f0)));
  }
  else {
    *(float *)(param_1 + 0x640) = -(fVar2 * FLOAT_80575418 - local_58[iVar9 * 2]);
    *(float *)(param_1 + 0x644) = local_58[iVar9 * 2 + 1];
  }
  fVar2 = *(float *)(param_1 + 0x640);
  uVar5 = *(undefined4 *)(param_1 + 0x644);
  fVar3 = fVar2 + *(float *)(param_1 + 0x64c);
  fVar4 = fVar2 - *(float *)(param_1 + 0x6e0);
  *(float *)(param_1 + 0x5dc) = *(float *)(param_1 + 0x64c);
  *(undefined4 *)(param_1 + 0x5d8) = *(undefined4 *)(param_1 + 0x650);
  *(float *)(param_1 + 0x6d4) = fVar4;
  *(undefined4 *)(param_1 + 0x6d8) = uVar5;
  *(float *)(param_1 + 0x768) = fVar3;
  *(undefined4 *)(param_1 + 0x76c) = uVar5;
  *(float *)(param_1 + 0x5cc) = fVar2;
  *(undefined4 *)(param_1 + 0x5d0) = uVar5;
  *(float *)(param_1 + 0x660) = fVar4;
  *(undefined4 *)(param_1 + 0x664) = uVar5;
  *(float *)(param_1 + 0x6f4) = fVar3;
  *(undefined4 *)(param_1 + 0x6f8) = uVar5;
  return;
}



// ===== 80196a3c FUN_80196a3c =====

undefined4 FUN_80196a3c(int param_1,float *param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  
  if ((((*param_2 <= *(float *)(param_1 + 0x3f0)) ||
       (*(float *)(param_1 + 0x3f0) + *(float *)(param_1 + 0x3fc) <= *param_2)) ||
      (param_2[1] <= *(float *)(param_1 + 0x3f4))) ||
     (*(float *)(param_1 + 0x3f4) + *(float *)(param_1 + 0x400) <= param_2[1])) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
    *param_3 = 0x15;
  }
  return uVar1;
}



// ===== 80196aac FUN_80196aac =====

void FUN_80196aac(int param_1,float *param_2,char param_3)

{
  float fVar1;
  int iVar2;
  float local_18;
  float local_14;
  
  fVar1 = FLOAT_80575428;
  if (param_3 == '?') {
    local_18 = (DAT_803706b0 + DAT_803706b8) * FLOAT_80575418;
    local_14 = (DAT_803706b4 + DAT_803706bc) * FLOAT_80575418;
  }
  else if (((param_3 < '\x18') || ('#' < param_3)) && ((param_3 < '8' || ('>' < param_3)))) {
    if ((param_3 < '$') || ('\'' < param_3)) {
      if ((param_3 < '(') || ('-' < param_3)) {
        if ((param_3 < '.') || ('4' < param_3)) {
          iVar2 = (int)(char)(param_3 + -9);
          local_18 = ((float)(&DAT_803705f0)[iVar2 * 4] + (float)(&DAT_803705f8)[iVar2 * 4]) *
                     FLOAT_80575418;
          local_14 = ((float)(&DAT_803705f4)[iVar2 * 4] + (float)(&DAT_803705fc)[iVar2 * 4]) *
                     FLOAT_80575418;
        }
        else {
          local_18 = (DAT_80370780 + DAT_80370788) * FLOAT_80575418;
          local_14 = (DAT_80370784 + DAT_8037078c) * FLOAT_80575418;
        }
      }
      else {
        local_18 = (DAT_80370750 + DAT_80370758) * FLOAT_80575418;
        local_14 = (DAT_80370754 + DAT_8037075c) * FLOAT_80575418;
      }
    }
    else {
      local_18 = (DAT_80370710 + DAT_80370718) * FLOAT_80575418;
      local_14 = (DAT_80370714 + DAT_8037071c) * FLOAT_80575418;
    }
  }
  else {
    local_18 = *(float *)(param_1 + 0x3fc) * FLOAT_80575418 + *(float *)(param_1 + 0x3f0);
    local_14 = *(float *)(param_1 + 0x400) * FLOAT_80575418 + *(float *)(param_1 + 0x3f4);
  }
  *param_2 = local_18;
  param_2[1] = local_14;
  param_2[2] = fVar1;
  return;
}



// ===== 80196c9c FUN_80196c9c =====

undefined4 FUN_80196c9c(int param_1,float *param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar1 = 0;
  iVar3 = 0x1f;
  while ((((*param_2 <= *(float *)((int)&DAT_803705f0 + iVar1) ||
           (*(float *)((int)&DAT_803705f8 + iVar1) <= *param_2)) ||
          (param_2[1] <= *(float *)((int)&DAT_803705f4 + iVar1))) ||
         (*(float *)((int)&DAT_803705fc + iVar1) <= param_2[1]))) {
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0x10;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return 0;
    }
  }
  *param_3 = (char)(&DAT_803707e0)[iVar2];
  *(char *)(param_1 + 0x793) = (char)(&DAT_803707e0)[iVar2];
  switch((&DAT_803707e0)[iVar2]) {
  case 0xc:
    iVar1 = FUN_8014d9a4(0x58);
    if (iVar1 == 0) {
      return 0;
    }
    break;
  case 0x11:
    iVar1 = FUN_8014d9a4(0x57);
    if (iVar1 == 0) {
      return 0;
    }
    break;
  case 0x16:
    iVar1 = FUN_8014d9a4(0x48);
    if (iVar1 != 0) {
      *param_3 = 0x19;
    }
    break;
  case 0x17:
    iVar1 = FUN_8014d9a4(0x2049);
    if (iVar1 == 3) {
      *param_3 = 0x1a;
    }
    break;
  case 0x18:
    iVar1 = FUN_8014d9a4(0x4b);
    if (iVar1 != 0) {
      *param_3 = 0x1b;
    }
    break;
  case 0x28:
    if (DAT_80492833 == '\0') {
      return 0;
    }
    break;
  case 0x36:
    iVar1 = FUN_8014d9a4(0x2c);
    if (iVar1 == 0) {
      return 0;
    }
    break;
  case 0x3a:
    iVar1 = FUN_8014d9a4(0x202d);
    if (iVar1 == 0) {
      return 0;
    }
    break;
  case 0x3d:
    iVar1 = FUN_8014d9a4(0x2a);
    if (iVar1 == 0) {
      return 0;
    }
    break;
  case 0x3e:
    iVar1 = FUN_8014d9a4(0x2b);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}



// ===== 80196e74 FUN_80196e74 =====

undefined4 FUN_80196e74(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  if ((((param_2 != 5) && (param_2 < 5)) && (param_2 == 1)) &&
     (uVar1 = FUN_80081034(), (uVar1 & 0xff) == 3)) {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 80196ecc FUN_80196ecc =====

int FUN_80196ecc(char *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined **ppuVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = 0xffff;
  iVar8 = 3;
  pcVar3 = param_1;
  do {
    if (*pcVar3 == '\0') {
      return 0xffff;
    }
    pcVar3 = pcVar3 + 1;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  if (param_1[3] == '_') {
    if (param_1[4] == 'l') {
      ppuVar6 = &PTR_DAT_80370928;
      iVar8 = 0;
      do {
        pcVar5 = *ppuVar6;
        iVar2 = FUN_802550d4((int)pcVar5);
        iVar1 = iVar2 + -1;
        iVar4 = 0;
        pcVar3 = param_1 + 5;
        if (0 < iVar2) {
          do {
            if (*pcVar5 != *pcVar3) break;
            if (iVar4 == iVar1) {
              iVar7 = iVar8;
              break;
            }
            if (*pcVar5 == '\0') break;
            iVar4 = iVar4 + 1;
            pcVar3 = pcVar3 + 1;
            pcVar5 = pcVar5 + 1;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        if (iVar7 != 0xffff) break;
        iVar8 = iVar8 + 1;
        ppuVar6 = ppuVar6 + 1;
      } while (iVar8 < 0x28);
    }
    else {
      iVar7 = 0xffff;
    }
  }
  else {
    iVar7 = 0xffff;
  }
  return iVar7;
}



// ===== 80196fe8 FUN_80196fe8 =====

undefined4 FUN_80196fe8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_80196ecc((char *)(param_2 + 0xbc));
  if (iVar1 != 0xffff) {
    uVar2 = (*(code *)(&PTR_FUN_803709c8)[iVar1])(param_1,param_2);
  }
  return uVar2;
}



// ===== 80197064 FUN_80197064 =====

undefined4 * FUN_80197064(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_8010057c(0x40);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_801005ec((int)puVar1);
    puVar1[0xd] = &DAT_80370a68;
  }
  *puVar1 = param_2;
  return puVar1;
}



// ===== 801970c0 FUN_801970c0 =====

int * FUN_801970c0(int *param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  FUN_801892cc(param_1,param_2,param_3,param_4);
  param_1[10] = (int)&DAT_80370a80;
  puVar2 = (undefined4 *)FUN_801b3a7c(0);
  iVar3 = FUN_801b39d8(puVar2,param_4 << 2);
  param_1[0xb] = iVar3;
  iVar3 = 0;
  if (0 < param_4) {
    if (8 < param_4) {
      bVar1 = false;
      if ((-1 < param_4) && (param_4 < 0x7fffffff)) {
        bVar1 = true;
      }
      if (bVar1) {
        iVar5 = 0;
        uVar6 = param_4 - 1U >> 3;
        if (0 < param_4 + -8) {
          do {
            iVar3 = iVar3 + 8;
            *(undefined4 *)(param_1[0xb] + iVar5) = 0;
            *(undefined4 *)(param_1[0xb] + iVar5 + 4) = 0;
            *(undefined4 *)(param_1[0xb] + iVar5 + 8) = 0;
            *(undefined4 *)(param_1[0xb] + iVar5 + 0xc) = 0;
            *(undefined4 *)(param_1[0xb] + iVar5 + 0x10) = 0;
            *(undefined4 *)(param_1[0xb] + iVar5 + 0x14) = 0;
            *(undefined4 *)(param_1[0xb] + iVar5 + 0x18) = 0;
            iVar4 = param_1[0xb] + iVar5;
            iVar5 = iVar5 + 0x20;
            *(undefined4 *)(iVar4 + 0x1c) = 0;
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
      }
    }
    iVar4 = param_4 - iVar3;
    iVar5 = iVar3 << 2;
    if (iVar3 < param_4) {
      do {
        *(undefined4 *)(param_1[0xb] + iVar5) = 0;
        iVar5 = iVar5 + 4;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  param_1[0xc] = 0;
  return param_1;
}



// ===== 8019720c FUN_8019720c =====

int FUN_8019720c(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x28) = &DAT_80370a80;
    FUN_801972a4(param_1);
    iVar2 = *(int *)(param_1 + 0x2c);
    if (iVar2 != 0) {
      puVar1 = (undefined4 *)FUN_801b3a7c(0);
      FUN_801b3a38(puVar1,iVar2);
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    FUN_80189440(param_1,0);
    if (0 < param_2) {
      FUN_80189294(param_1);
    }
  }
  return param_1;
}



// ===== 801972a4 FUN_801972a4 =====

void FUN_801972a4(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  for (iVar2 = 0; iVar2 < *(int *)(param_1 + 0xc); iVar2 = iVar2 + 1) {
    if (*(int *)(*(int *)(param_1 + 0x2c) + iVar1) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x2c) + iVar1) = 0;
    }
    iVar1 = iVar1 + 4;
  }
  return;
}



// ===== 801972e0 FUN_801972e0 =====

void FUN_801972e0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1[4];
  iVar3 = iVar2 << 2;
  for (; iVar2 < param_1[4] + *param_1; iVar2 = iVar2 + 1) {
    iVar1 = *(int *)(param_1[0xb] + iVar3);
    if ((iVar1 != 0) && (*(short *)(iVar1 + 0xbc) != 0x2e8)) {
      (**(code **)(*(int *)(iVar1 + 0xcc) + 0xc))();
    }
    iVar3 = iVar3 + 4;
  }
  return;
}



// ===== 8019736c FUN_8019736c =====

void FUN_8019736c(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[4];
  iVar2 = iVar1 << 2;
  for (; iVar1 < param_1[4] + *param_1; iVar1 = iVar1 + 1) {
    if (*(undefined4 **)(param_1[0xb] + iVar2) != (undefined4 *)0x0) {
      FUN_80161e18(*(undefined4 **)(param_1[0xb] + iVar2));
    }
    iVar2 = iVar2 + 4;
  }
  return;
}



// ===== 801973e0 FUN_801973e0 =====

void FUN_801973e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  int iVar1;
  int iVar2;
  
  iVar1 = param_9[4];
  iVar2 = iVar1 << 2;
  for (; iVar1 < param_9[4] + *param_9; iVar1 = iVar1 + 1) {
    if (*(int **)(param_9[0xb] + iVar2) != (int *)0x0) {
      param_1 = FUN_80161c7c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             *(int **)(param_9[0xb] + iVar2),param_10,param_11,param_12,param_13,
                             param_14,param_15,param_16);
      param_10 = extraout_r4;
    }
    iVar2 = iVar2 + 4;
  }
  return;
}



// ===== 80197454 FUN_80197454 =====

void FUN_80197454(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = 0;
  iVar5 = param_1[4];
  for (iVar6 = 0; iVar6 < param_1[3]; iVar6 = iVar6 + 1) {
    piVar1 = (int *)(param_1[0xb] + iVar4);
    iVar4 = iVar4 + 4;
    *(undefined4 *)(*piVar1 + 0x54) = 0;
  }
  iVar6 = 0;
  for (iVar4 = 0; iVar4 < *param_1; iVar4 = iVar4 + 1) {
    uVar3 = FUN_801894d8(param_1,iVar4);
    iVar2 = iVar6 + iVar5 * 4;
    iVar6 = iVar6 + 4;
    *(undefined4 *)(*(int *)(param_1[0xb] + iVar2) + 0x54) = uVar3;
  }
  return;
}



// ===== 80197508 FUN_80197508 =====

undefined4 FUN_80197508(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xc);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x2c) + iVar2) == param_2) {
        return 1;
      }
      iVar2 = iVar2 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return 0;
}



// ===== 80197548 FUN_80197548 =====

int FUN_80197548(int param_1,int param_2)

{
  byte bVar2;
  int iVar1;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 != 0) {
    bVar2 = FUN_800cd704((uint)*(ushort *)(param_2 + 0xbc));
    iVar4 = 0;
    for (iVar3 = 0; iVar3 < *(int *)(param_1 + 0xc); iVar3 = iVar3 + 1) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x2c) + iVar4);
      iVar5 = (**(code **)(*(int *)(iVar1 + 0xcc) + 0x10))(iVar1,*(undefined2 *)(param_2 + 0xbc));
      if ((((iVar5 != 0) && (*(short *)(iVar1 + 0xbc) == *(short *)(param_2 + 0xbc))) &&
          (*(char *)(iVar1 + 0xbf) == *(char *)(param_2 + 0xbf))) &&
         ((uint)*(byte *)(param_2 + 0xbe) + (uint)*(byte *)(iVar1 + 0xbe) <= (uint)bVar2)) {
        return iVar1;
      }
      iVar4 = iVar4 + 4;
    }
  }
  iVar3 = 0;
  iVar4 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0xc) <= iVar3) {
      return 0;
    }
    iVar5 = *(int *)(*(int *)(param_1 + 0x2c) + iVar4);
    if ((*(short *)(iVar5 + 0xbc) == 0x2e8) &&
       ((param_2 == 0 ||
        (iVar1 = (**(code **)(*(int *)(iVar5 + 0xcc) + 0x10))(iVar5,*(undefined2 *)(param_2 + 0xbc))
        , iVar1 != 0)))) break;
    iVar4 = iVar4 + 4;
    iVar3 = iVar3 + 1;
  }
  return iVar5;
}



// ===== 80197674 FUN_80197674 =====

void FUN_80197674(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  int iVar1;
  int iVar2;
  
  iVar1 = param_9[4];
  iVar2 = iVar1 << 2;
  for (; iVar1 < *param_9 + param_9[4]; iVar1 = iVar1 + 1) {
    param_1 = FUN_80161b8c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(int *)(param_9[0xb] + iVar2),param_10,param_11,param_12,param_13,
                           param_14,param_15,param_16);
    iVar2 = iVar2 + 4;
    param_10 = extraout_r4;
  }
  return;
}



// ===== 801976e0 FUN_801976e0 =====

void FUN_801976e0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[4];
  iVar2 = iVar1 << 2;
  for (; iVar1 < *param_1 + param_1[4]; iVar1 = iVar1 + 1) {
    FUN_80161d1c(*(undefined4 **)(param_1[0xb] + iVar2));
    iVar2 = iVar2 + 4;
  }
  return;
}



// ===== 8019774c FUN_8019774c =====

int FUN_8019774c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0xc);
  iVar3 = 0;
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x2c) + iVar2) == param_2) {
        return iVar3;
      }
      iVar2 = iVar2 + 4;
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return -1;
}



// ===== 80197794 FUN_80197794 =====

void FUN_80197794(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  ushort uVar4;
  byte bVar6;
  byte bVar7;
  ushort uVar5;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  undefined8 uVar17;
  int iStackY_1bc;
  int *in_stack_fffffe48;
  int *piVar18;
  int *local_1b4;
  int *local_1b0;
  int *local_1ac;
  undefined4 ****local_1a8;
  int local_1a4;
  undefined4 ****local_1a0;
  undefined4 ****local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined *local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined *local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined *local_178;
  int aiStack_174 [77];
  
  uVar15 = *(uint *)(param_9 + 0xc);
  piVar2 = (int *)FUN_80197f9c(uVar15 * 0xdc + 0x10);
  piVar3 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar3 = FUN_80255464(piVar2,FUN_8019800c,FUN_80198074,0xdc,uVar15);
  }
  uVar9 = 0xc;
  uVar10 = 0x19;
  FUN_80255624((int)aiStack_174,&LAB_80197c7c,FUN_80197c9c,0xc,0x19);
  local_1a0 = &local_1a0;
  local_1a4 = 0;
  iVar14 = 0;
  local_19c = local_1a0;
  for (iVar11 = 0; iVar11 < *(int *)(param_9 + 0xc) + -1; iVar11 = iVar11 + 1) {
    if (*(short *)(*(int *)(*(int *)(param_9 + 0x2c) + iVar14) + 0xbc) != 0x2e8) {
      iVar12 = iVar11 + 1;
      iVar8 = iVar12 * 4;
      for (; iVar12 < *(int *)(param_9 + 0xc); iVar12 = iVar12 + 1) {
        FUN_801621e4(*(int *)(iVar14 + *(int *)(param_9 + 0x2c)),
                     *(int *)(*(int *)(param_9 + 0x2c) + iVar8),0xffffffff);
        iVar8 = iVar8 + 4;
      }
    }
    iVar14 = iVar14 + 4;
  }
  iVar14 = 0;
  iVar11 = 0;
  piVar2 = piVar3;
  do {
    if (*(int *)(param_9 + 0xc) <= iVar14) {
      piVar2 = aiStack_174;
      iVar11 = 0;
      do {
        FUN_802deb3c(piVar2);
        iVar11 = iVar11 + 1;
        piVar2 = piVar2 + 3;
      } while (iVar11 < 0x19);
      iVar11 = 0;
      local_198 = DAT_8033adb8;
      local_194 = DAT_8033adbc;
      local_190 = PTR_FUN_8033adc0;
      local_18c = DAT_8033adc4;
      local_188 = DAT_8033adc8;
      local_184 = PTR_FUN_8033adcc;
      local_180 = DAT_8033add0;
      local_17c = DAT_8033add4;
      local_178 = PTR_FUN_8033add8;
      do {
        FUN_802558bc(param_9);
        iVar11 = iVar11 + 1;
      } while (iVar11 < 3);
      piVar2 = aiStack_174;
      iVar11 = 0;
      *(int *)(param_9 + 0x30) = (*(int *)(param_9 + 0x30) + 4) % 3;
      do {
        FUN_802deaf8(piVar2);
        iVar11 = iVar11 + 1;
        piVar2 = piVar2 + 3;
      } while (iVar11 < 0x19);
      FUN_802deaf8(&local_1a4);
      FUN_80255794((int)piVar3,FUN_80198074,FUN_80197fd4,0);
      FUN_802dea2c(&local_1a4,0);
      FUN_8025571c((int)aiStack_174,FUN_80197c9c,0xc,0x19);
      return;
    }
    iVar8 = *(int *)(*(int *)(param_9 + 0x2c) + iVar11);
    uVar15 = (uint)*(ushort *)(iVar8 + 0xbc);
    uVar17 = FUN_801980cc((int)piVar2,iVar8);
    if (uVar15 == 0x2e8) {
      if (piVar2 == (int *)0x0) {
        FUN_802e41c0(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s_LinkList_h_80370ad8,0x233,s_tNW4R_Pointer_must_not_be_NULL___80370ab3 + 1,
                     uVar9,uVar10,in_r8,in_r9,in_r10,in_stack_fffffe48);
      }
      local_1a8 = &local_1a0;
      FUN_802deba4(&local_1a4,(int *)&local_1a8,piVar2 + 0x35);
    }
    else {
      uVar4 = FUN_801980dc((int)piVar2);
      bVar6 = FUN_80198110((int)piVar2);
      bVar7 = FUN_800cd6e4(uVar15);
      uVar1 = (uint)bVar7;
      piVar13 = aiStack_174 + uVar1 * 3;
      piVar18 = aiStack_174 + uVar1 * 3 + 1;
      for (piVar16 = (int *)aiStack_174[uVar1 * 3 + 1]; piVar16 != piVar18;
          piVar16 = (int *)*piVar16) {
        if (piVar16 == (int *)0x0) {
          uVar17 = FUN_802e41c0(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                s_LinkList_h_80370b08,0x23d,
                                s_NW4R_Pointer_must_not_be_NULL__p_80370ae4,uVar9,uVar10,in_r8,in_r9
                                ,in_r10,in_stack_fffffe48);
        }
        uVar5 = FUN_801980dc((int)(piVar16 + -0x35));
        if (uVar4 < uVar5) {
          if (piVar2 == (int *)0x0) {
            uVar17 = FUN_802e41c0(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  s_LinkList_h_80370ad8,0x233,
                                  s_tNW4R_Pointer_must_not_be_NULL___80370ab3 + 1,uVar9,uVar10,in_r8
                                  ,in_r9,in_r10,in_stack_fffffe48);
          }
          local_1ac = piVar16;
          FUN_802deba4(piVar13,(int *)&local_1ac,piVar2 + 0x35);
          break;
        }
        if (piVar16 == (int *)0x0) {
          uVar17 = FUN_802e41c0(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                s_LinkList_h_80370b08,0x23d,
                                s_NW4R_Pointer_must_not_be_NULL__p_80370ae4,uVar9,uVar10,in_r8,in_r9
                                ,in_r10,in_stack_fffffe48);
        }
        uVar5 = FUN_801980dc((int)(piVar16 + -0x35));
        if (uVar4 == uVar5) {
          if (piVar16 == (int *)0x0) {
            uVar17 = FUN_802e41c0(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  s_LinkList_h_80370b08,0x23d,
                                  s_NW4R_Pointer_must_not_be_NULL__p_80370ae4,uVar9,uVar10,in_r8,
                                  in_r9,in_r10,in_stack_fffffe48);
          }
          uVar5 = FUN_80198108((int)(piVar16 + -0x35));
          if (uVar15 < uVar5) {
            if (piVar2 == (int *)0x0) {
              uVar17 = FUN_802e41c0(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                    s_LinkList_h_80370ad8,0x233,
                                    s_tNW4R_Pointer_must_not_be_NULL___80370ab3 + 1,uVar9,uVar10,
                                    in_r8,in_r9,in_r10,in_stack_fffffe48);
            }
            local_1b0 = piVar16;
            FUN_802deba4(piVar13,(int *)&local_1b0,piVar2 + 0x35);
            break;
          }
          if (piVar16 == (int *)0x0) {
            uVar17 = FUN_802e41c0(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  s_LinkList_h_80370b08,0x23d,
                                  s_NW4R_Pointer_must_not_be_NULL__p_80370ae4,uVar9,uVar10,in_r8,
                                  in_r9,in_r10,in_stack_fffffe48);
          }
          uVar5 = FUN_80198108((int)(piVar16 + -0x35));
          if (uVar15 == uVar5) {
            if (piVar16 == (int *)0x0) {
              uVar17 = FUN_802e41c0(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                    s_LinkList_h_80370b08,0x23d,
                                    s_NW4R_Pointer_must_not_be_NULL__p_80370ae4,uVar9,uVar10,in_r8,
                                    in_r9,in_r10,in_stack_fffffe48);
            }
            bVar7 = FUN_80198110((int)(piVar16 + -0x35));
            if (bVar6 <= bVar7) {
              if (piVar2 == (int *)0x0) {
                uVar17 = FUN_802e41c0(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                      ,s_LinkList_h_80370ad8,0x233,
                                      s_tNW4R_Pointer_must_not_be_NULL___80370ab3 + 1,uVar9,uVar10,
                                      in_r8,in_r9,in_r10,in_stack_fffffe48);
              }
              local_1b4 = piVar16;
              FUN_802deba4(piVar13,(int *)&local_1b4,piVar2 + 0x35);
              break;
            }
          }
        }
      }
      if (piVar16 == piVar18) {
        if (piVar2 == (int *)0x0) {
          FUN_802e41c0(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_LinkList_h_80370ad8,0x233,s_tNW4R_Pointer_must_not_be_NULL___80370ab3 + 1,
                       uVar9,uVar10,in_r8,in_r9,in_r10,in_stack_fffffe48);
        }
        FUN_802deba4(piVar13,aiStack_174 + -0x11,piVar2 + 0x35);
        in_stack_fffffe48 = piVar18;
      }
    }
    iVar11 = iVar11 + 4;
    piVar2 = piVar2 + 0x37;
    iVar14 = iVar14 + 1;
  } while( true );
}



// ===== 80197c9c FUN_80197c9c =====

int * FUN_80197c9c(int *param_1,int param_2)

{
  if ((param_1 != (int *)0x0) && (FUN_802dea2c(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80197cf4 FUN_80197cf4 =====

int FUN_80197cf4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,int param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined **ppuVar1;
  undefined *puVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int iStackY_8c;
  int in_stack_ffffff78;
  
  puVar5 = &DAT_8033addc;
  iVar12 = 9;
  ppuVar1 = &PTR_FUN_8033add8;
  piVar7 = &iStackY_8c;
  do {
    piVar6 = piVar7;
    ppuVar4 = ppuVar1;
    puVar2 = ppuVar4[2];
    piVar6[1] = (int)ppuVar4[1];
    piVar7 = piVar6 + 2;
    *piVar7 = (int)puVar2;
    iVar12 = iVar12 + -1;
    ppuVar1 = ppuVar4 + 2;
  } while (iVar12 != 0);
  piVar9 = (int *)((int)register0x00000004 + -0x88);
  iVar12 = param_11 << 2;
  iVar8 = 0;
  piVar6[3] = (int)ppuVar4[3];
  do {
    iVar3 = param_10 + *piVar9 * 0xc;
    for (puVar11 = *(undefined4 **)(iVar3 + 4); puVar11 != (undefined4 *)(iVar3 + 4);
        puVar11 = (undefined4 *)*puVar11) {
      iVar10 = *(int *)(*(int *)(param_9 + 0x2c) + iVar12);
      if (puVar11 == (undefined4 *)0x0) {
        FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s_LinkList_h_80370b08,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80370ae4,puVar5,
                     piVar7,param_14,param_15,param_16,in_stack_ffffff78);
      }
      param_1 = FUN_801980cc((int)(puVar11 + -0x35),iVar10);
      iVar12 = iVar12 + 4;
      param_11 = param_11 + 1;
    }
    iVar8 = iVar8 + 1;
    piVar9 = piVar9 + 1;
  } while (iVar8 < 0x13);
  return param_11;
}



// ===== 80197ddc FUN_80197ddc =====

int FUN_80197ddc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,int param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int iStackY_3c;
  int iVar8;
  
  piVar5 = (int *)((int)register0x00000004 + -0x38);
  iVar4 = param_11 << 2;
  iVar3 = 0;
  iVar2 = DAT_80575620;
  iVar8 = DAT_80575620;
  do {
    iVar1 = param_10 + *piVar5 * 0xc;
    for (puVar7 = *(undefined4 **)(iVar1 + 4); puVar7 != (undefined4 *)(iVar1 + 4);
        puVar7 = (undefined4 *)*puVar7) {
      iVar6 = *(int *)(*(int *)(param_9 + 0x2c) + iVar4);
      if (puVar7 == (undefined4 *)0x0) {
        FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s_LinkList_h_80370b08,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80370ae4,iVar2,
                     param_13,param_14,param_15,param_16,iVar8);
      }
      param_1 = FUN_801980cc((int)(puVar7 + -0x35),iVar6);
      iVar4 = iVar4 + 4;
      param_11 = param_11 + 1;
    }
    iVar3 = iVar3 + 1;
    piVar5 = piVar5 + 1;
  } while (iVar3 < 2);
  return param_11;
}



// ===== 80197ea0 FUN_80197ea0 =====

int FUN_80197ea0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,int param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int iStackY_3c;
  int iVar8;
  
  piVar5 = (int *)((int)register0x00000004 + -0x38);
  iVar4 = param_11 << 2;
  iVar3 = 0;
  iVar2 = DAT_80575628;
  iVar8 = DAT_80575628;
  do {
    iVar1 = param_10 + *piVar5 * 0xc;
    for (puVar7 = *(undefined4 **)(iVar1 + 4); puVar7 != (undefined4 *)(iVar1 + 4);
        puVar7 = (undefined4 *)*puVar7) {
      iVar6 = *(int *)(*(int *)(param_9 + 0x2c) + iVar4);
      if (puVar7 == (undefined4 *)0x0) {
        FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s_LinkList_h_80370b08,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80370ae4,iVar2,
                     param_13,param_14,param_15,param_16,iVar8);
      }
      param_1 = FUN_801980cc((int)(puVar7 + -0x35),iVar6);
      iVar4 = iVar4 + 4;
      param_11 = param_11 + 1;
    }
    iVar3 = iVar3 + 1;
    piVar5 = piVar5 + 1;
  } while (iVar3 < 2);
  return param_11;
}



// ===== 80197f64 FUN_80197f64 =====

void FUN_80197f64(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  FUN_801b3a38(puVar1,param_1);
  return;
}



// ===== 80197f9c FUN_80197f9c =====

void FUN_80197f9c(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  FUN_801b39d8(puVar1,param_1);
  return;
}



// ===== 80197fd4 FUN_80197fd4 =====

void FUN_80197fd4(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  FUN_801b3a38(puVar1,param_1);
  return;
}



// ===== 8019800c FUN_8019800c =====

undefined4 * FUN_8019800c(undefined4 *param_1)

{
  param_1[0x34] = &DAT_80370aa8;
  FUN_8016172c(param_1);
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  FUN_80161ac4((int)param_1);
  *(undefined1 *)((int)param_1 + 0xbe) = 0;
  *(undefined2 *)(param_1 + 0x2f) = 0x2e8;
  *(undefined1 *)((int)param_1 + 0xbf) = 0;
  return param_1;
}



// ===== 80198074 FUN_80198074 =====

int FUN_80198074(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_801617b8(param_1,-1), 0 < param_2)) {
    FUN_80197f64(param_1);
  }
  return param_1;
}



// ===== 801980cc FUN_801980cc =====

void FUN_801980cc(int param_1,int param_2)

{
  FUN_80162024(param_2,param_1);
  return;
}



// ===== 801980dc FUN_801980dc =====

undefined2 FUN_801980dc(int param_1)

{
  undefined2 uVar1;
  
  uVar1 = FUN_800cd6b4((uint)*(ushort *)(param_1 + 0xbc),1);
  return uVar1;
}



// ===== 80198108 FUN_80198108 =====

undefined2 FUN_80198108(int param_1)

{
  return *(undefined2 *)(param_1 + 0xbc);
}



// ===== 80198110 FUN_80198110 =====

undefined1 FUN_80198110(int param_1)

{
  return *(undefined1 *)(param_1 + 0xbf);
}



// ===== 80198118 FUN_80198118 =====

void FUN_80198118(int *param_1,undefined4 param_2,float *param_3)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  double dVar6;
  undefined4 local_38;
  float local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  uVar3 = (**(code **)(*param_1 + 0xc4))();
  if (((uVar3 != 0xffffffff) && (FUN_8010a794(-0x7fb46260,uVar3,param_3), 999 < (int)uVar3)) &&
     ((int)uVar3 < 0x410)) {
    iVar5 = (int)uVar3 >> 0x1f;
    if (((iVar5 * 4 | uVar3 * 0x40000000 + iVar5 >> 0x1e) - iVar5) - 2 < 2) {
      dVar6 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      local_1c = (float)dVar6;
      local_20 = FLOAT_80575630;
      local_18 = FLOAT_80575630;
      FUN_8019fc4c(param_1,0x18,param_3,&local_20);
    }
    cVar1 = *(char *)((int)param_1 + 0x142);
    bVar2 = true;
    bVar4 = true;
    if ((cVar1 != '\n') && (cVar1 != '\v')) {
      bVar4 = false;
    }
    if ((!bVar4) && (cVar1 != '\t')) {
      bVar2 = false;
    }
    iVar5 = -1;
    if (bVar2) {
      iVar5 = 0x47;
    }
    if (iVar5 != -1) {
      local_24 = FLOAT_80575630;
      local_28 = FLOAT_80575630;
      local_2c = FLOAT_80575630;
      local_38 = DAT_804890c8;
      local_34 = (float)DAT_804890cc;
      local_30 = DAT_804890d0;
      dVar6 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      local_34 = (float)dVar6;
      if ((uVar3 & 1 ^ uVar3 >> 0x1f) == uVar3 >> 0x1f) {
        (**(code **)(*param_1 + 0x34))(param_1,&local_2c,7,&DAT_804890c8);
      }
      else {
        (**(code **)(*param_1 + 0x34))(param_1,&local_2c,8,&DAT_804890c8);
      }
      FUN_8019fc4c(param_1,iVar5,&local_2c,&local_38);
    }
  }
  return;
}



// ===== 80198304 FUN_80198304 =====

void FUN_80198304(int *param_1,undefined4 param_2)

{
  float *pfVar1;
  
  pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
  FUN_800f3620(param_1,param_2,pfVar1);
  return;
}



// ===== 80198358 FUN_80198358 =====

int FUN_80198358(int param_1,int param_2)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  
  if (param_2 == 1000) {
    param_2 = FUN_800f3794(param_1,1,1);
  }
  else if (param_2 == 0x3e9) {
    param_2 = FUN_800f3794(param_1,0,1);
  }
  else if (param_2 == 0x3ea) {
    param_2 = FUN_800f3794(param_1,1,0);
  }
  else if (param_2 == 0x3eb) {
    param_2 = FUN_800f3794(param_1,0,0);
  }
  else if (param_2 == 0xc46) {
    uVar1 = FUN_80040b64();
    param_2 = -1;
    if (uVar1 % 3 != 3) {
      param_2 = uVar1 % 3 + 0xc46;
    }
  }
  else if (param_2 == 0xc5a) {
    uVar1 = FUN_80040b64();
    param_2 = (uVar1 & 1) + 0xc5a;
  }
  else if (param_2 == 0xc72) {
    uVar1 = FUN_80040b64();
    param_2 = -1;
    if (uVar1 % 3 != 3) {
      param_2 = uVar1 % 3 + 0xc72;
    }
  }
  else if (param_2 == 0xc84) {
    uVar1 = FUN_80040b64();
    param_2 = (uVar1 & 1) + 0xc84;
  }
  else if (param_2 == 0xc9b) {
    uVar1 = FUN_80040b64();
    param_2 = (uVar1 & 1) + 0xc9b;
  }
  else if (param_2 == 0xca9) {
    iVar3 = 0xca9;
    switch(*(undefined4 *)(param_1 + 0x5c0)) {
    case 0x266:
      iVar3 = 0xca9;
      break;
    case 0x267:
      iVar3 = 0xcd1;
      break;
    case 0x268:
      iVar3 = 0xd35;
      break;
    case 0x269:
      iVar3 = 0xcbd;
      break;
    case 0x26a:
      iVar3 = 0xd21;
      break;
    case 0x26b:
      iVar3 = 0xd0d;
      break;
    case 0x26c:
      iVar3 = 0xd49;
      break;
    case 0x26d:
      iVar3 = 0xd5d;
      break;
    case 0x26e:
      iVar3 = 0xcf9;
      break;
    case 0x26f:
      iVar3 = 0xce5;
      break;
    case 0x270:
      iVar3 = 0xd71;
    }
    uVar1 = FUN_80040b64();
    param_2 = (uVar1 & 1) + iVar3;
  }
  else {
    if (param_2 == 0x412) {
      if (*(int *)(param_1 + 0x290) == 10) {
        param_2 = 0x413;
      }
    }
    else if (((9999 < param_2) && (param_2 < 0x2717)) &&
            (puVar2 = FUN_8007d150(DAT_805706e8), *(int *)(puVar2 + 4) == 2)) {
      param_2 = param_2 + 1000;
    }
    if (param_2 == 0xcab) {
      switch(*(undefined4 *)(param_1 + 0x5c0)) {
      case 0x266:
        param_2 = 0xcab;
        break;
      case 0x269:
        param_2 = 0xcbf;
        break;
      case 0x26a:
        param_2 = 0xd23;
        break;
      case 0x26b:
        param_2 = 0xd0f;
        break;
      case 0x26e:
        param_2 = 0xcfb;
      }
    }
    else if (param_2 == 0xd37) {
      switch(*(undefined4 *)(param_1 + 0x5c0)) {
      case 0x267:
        param_2 = 0xcd3;
        break;
      case 0x268:
        param_2 = 0xd37;
        break;
      case 0x26c:
        param_2 = 0xd4b;
        break;
      case 0x26d:
        param_2 = 0xd5f;
        break;
      case 0x26f:
        param_2 = 0xce7;
        break;
      case 0x270:
        param_2 = 0xd73;
      }
    }
    else if (param_2 == 0xca8) {
      switch(*(undefined4 *)(param_1 + 0x5c0)) {
      case 0x266:
        param_2 = 0xca8;
        break;
      case 0x267:
        param_2 = 0xcd0;
        break;
      case 0x268:
        param_2 = 0xd34;
        break;
      case 0x269:
        param_2 = 0xcbc;
        break;
      case 0x26a:
        param_2 = 0xd20;
        break;
      case 0x26b:
        param_2 = 0xd0c;
        break;
      case 0x26c:
        param_2 = 0xd48;
        break;
      case 0x26d:
        param_2 = 0xd5c;
        break;
      case 0x26e:
        param_2 = 0xcf8;
        break;
      case 0x26f:
        param_2 = 0xce4;
        break;
      case 0x270:
        param_2 = 0xd70;
      }
    }
  }
  return param_2;
}



// ===== 801986c4 FUN_801986c4 =====

undefined4 FUN_801986c4(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 + 0x30);
  if ((uVar1 & 0x20000) != 0) {
    return 0x7db;
  }
  if ((uVar1 & 0x8000) == 0) {
    if ((uVar1 & 0x400) != 0) {
      return 0x7d7;
    }
    if ((uVar1 & 0x800) != 0) {
      return 0x7d8;
    }
    if ((uVar1 & 0x2000) != 0) {
      return 0x7da;
    }
    if ((uVar1 & 0x1000) == 0) {
      return 0xffffffff;
    }
    return 0x7d9;
  }
  if ((uVar1 & 0x100000) != 0) {
    return 0x7dd;
  }
  if ((uVar1 & 0x200000) != 0) {
    return 0x7de;
  }
  if ((uVar1 & 0x400000) != 0) {
    return 0x7df;
  }
  if ((uVar1 & 0x800000) == 0) {
    return 0xffffffff;
  }
  return 0x7e0;
}



// ===== 80198764 FUN_80198764 =====

int * FUN_80198764(int *param_1)

{
  float fVar1;
  float fVar2;
  
  FUN_80083d34(param_1);
  fVar2 = FLOAT_8057563c;
  fVar1 = FLOAT_80575638;
  *param_1 = (int)&DAT_80370bc0;
  param_1[0x2b] = (int)fVar1;
  param_1[0x2c] = (int)fVar2;
  param_1[0x2d] = 0x17;
  return param_1;
}



// ===== 801987b8 FUN_801987b8 =====

int FUN_801987b8(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_80083d84(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_80083e38();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 8019886c FUN_8019886c =====

/* WARNING: Removing unreachable block (ram,0x8019891c) */
/* WARNING: Removing unreachable block (ram,0x8019887c) */

void FUN_8019886c(int param_1,uint param_2)

{
  double dVar1;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  
  if ((*(int *)(param_1 + 0x80) < 0) && (FLOAT_8057563c < *(float *)(param_1 + 0xac))) {
    if (FLOAT_80575638 == *(float *)(param_1 + 0xac)) {
      FUN_800318a8(*(int *)(param_1 + 0x70),param_2);
    }
    else {
      dVar1 = (double)DAT_803d27ac;
      local_28 = DAT_803d27a0;
      local_24 = DAT_803d27a4;
      local_20 = DAT_803d27a8;
      local_1c = *(float *)(param_1 + 0xac);
      FUN_8004a4fc(&local_28);
      FUN_800318a8(*(int *)(param_1 + 0x70),param_2);
      local_1c = (float)dVar1;
      FUN_8004a4fc(&local_28);
    }
  }
  return;
}



// ===== 8019893c FUN_8019893c =====

void FUN_8019893c(int param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  
  fVar3 = FLOAT_80575644;
  bVar1 = false;
  if ((DAT_80571170 != 0) && ((DAT_8057118c & 0x8000) != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    fVar2 = *(float *)(param_1 + 0xb0) + FLOAT_80575640;
    *(float *)(param_1 + 0xb0) = fVar2;
    if (fVar3 <= fVar2) {
      *(float *)(param_1 + 0xb0) = FLOAT_8057563c;
    }
  }
  uVar4 = FUN_80081034();
  FUN_801989d0(param_1,uVar4 & 0xff);
  FUN_80084004(param_1);
  return;
}



// ===== 801989d0 FUN_801989d0 =====

void FUN_801989d0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  if (param_2 != 2) {
    if (1 < param_2) {
      if (3 < param_2) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0xb4);
      if (iVar3 == 2) {
        return;
      }
      if (1 < iVar3) {
        if (3 < iVar3) {
          return;
        }
        fVar1 = *(float *)(param_1 + 0xb0);
        if (fVar1 < FLOAT_8057566c) {
          *(float *)(param_1 + 0xac) = FLOAT_8057563c;
          return;
        }
        if (fVar1 <= FLOAT_80575670) {
          *(float *)(param_1 + 0xac) = (FLOAT_80575650 - (FLOAT_80575670 - fVar1)) / FLOAT_80575650;
          return;
        }
        if (FLOAT_80575648 <= fVar1) {
          if (FLOAT_8057564c < fVar1) {
            *(float *)(param_1 + 0xac) = FLOAT_8057563c;
            return;
          }
          *(float *)(param_1 + 0xac) =
               FLOAT_80575638 - (FLOAT_80575650 - (FLOAT_8057564c - fVar1)) / FLOAT_80575650;
          return;
        }
        *(float *)(param_1 + 0xac) = FLOAT_80575638;
        return;
      }
      if (iVar3 < 1) {
        return;
      }
      fVar1 = *(float *)(param_1 + 0xb0);
      if (fVar1 < FLOAT_80575648) {
        *(float *)(param_1 + 0xac) = FLOAT_8057563c;
        return;
      }
      if (fVar1 <= FLOAT_8057564c) {
        *(float *)(param_1 + 0xac) = (FLOAT_80575650 - (FLOAT_8057564c - fVar1)) / FLOAT_80575650;
        return;
      }
      if (FLOAT_8057565c <= fVar1) {
        fVar1 = FLOAT_80575638 - (FLOAT_80575650 - (FLOAT_80575644 - fVar1)) / FLOAT_80575660;
        fVar2 = FLOAT_8057563c;
        if (FLOAT_8057563c <= fVar1) {
          fVar2 = fVar1;
        }
        *(float *)(param_1 + 0xac) = fVar2;
        return;
      }
      *(float *)(param_1 + 0xac) = FLOAT_80575638;
      return;
    }
    if (param_2 != 0) {
      if (param_2 < 0) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0xb4);
      if (iVar3 == 2) {
        return;
      }
      if (1 < iVar3) {
        if (3 < iVar3) {
          return;
        }
        fVar1 = *(float *)(param_1 + 0xb0);
        if (fVar1 < FLOAT_80575654) {
          *(float *)(param_1 + 0xac) = FLOAT_8057563c;
          return;
        }
        if (fVar1 <= FLOAT_80575658) {
          *(float *)(param_1 + 0xac) = (FLOAT_80575650 - (FLOAT_80575658 - fVar1)) / FLOAT_80575650;
          return;
        }
        if (FLOAT_80575664 <= fVar1) {
          if (FLOAT_80575668 < fVar1) {
            *(float *)(param_1 + 0xac) = FLOAT_8057563c;
            return;
          }
          *(float *)(param_1 + 0xac) =
               FLOAT_80575638 - (FLOAT_80575650 - (FLOAT_80575668 - fVar1)) / FLOAT_80575650;
          return;
        }
        *(float *)(param_1 + 0xac) = FLOAT_80575638;
        return;
      }
      if (iVar3 < 1) {
        return;
      }
      fVar1 = *(float *)(param_1 + 0xb0);
      if (fVar1 < FLOAT_80575664) {
        *(float *)(param_1 + 0xac) = FLOAT_8057563c;
        return;
      }
      if (fVar1 <= FLOAT_80575668) {
        *(float *)(param_1 + 0xac) = (FLOAT_80575650 - (FLOAT_80575668 - fVar1)) / FLOAT_80575650;
        return;
      }
      if (FLOAT_8057565c <= fVar1) {
        fVar1 = FLOAT_80575638 - (FLOAT_80575650 - (FLOAT_80575644 - fVar1)) / FLOAT_80575660;
        fVar2 = FLOAT_8057563c;
        if (FLOAT_8057563c <= fVar1) {
          fVar2 = fVar1;
        }
        *(float *)(param_1 + 0xac) = fVar2;
        return;
      }
      *(float *)(param_1 + 0xac) = FLOAT_80575638;
      return;
    }
  }
  iVar3 = *(int *)(param_1 + 0xb4);
  if (iVar3 == 2) {
    return;
  }
  if (1 < iVar3) {
    if (3 < iVar3) {
      return;
    }
    fVar1 = *(float *)(param_1 + 0xb0);
    if (fVar1 < FLOAT_80575648) {
      *(float *)(param_1 + 0xac) = FLOAT_8057563c;
      return;
    }
    if (fVar1 <= FLOAT_8057564c) {
      *(float *)(param_1 + 0xac) = (FLOAT_80575650 - (FLOAT_8057564c - fVar1)) / FLOAT_80575650;
      return;
    }
    if (FLOAT_80575654 <= fVar1) {
      if (FLOAT_80575658 < fVar1) {
        *(float *)(param_1 + 0xac) = FLOAT_8057563c;
        return;
      }
      *(float *)(param_1 + 0xac) =
           FLOAT_80575638 - (FLOAT_80575650 - (FLOAT_80575658 - fVar1)) / FLOAT_80575650;
      return;
    }
    *(float *)(param_1 + 0xac) = FLOAT_80575638;
    return;
  }
  if (iVar3 < 1) {
    return;
  }
  fVar1 = *(float *)(param_1 + 0xb0);
  if (fVar1 < FLOAT_80575654) {
    *(float *)(param_1 + 0xac) = FLOAT_8057563c;
    return;
  }
  if (fVar1 <= FLOAT_80575658) {
    *(float *)(param_1 + 0xac) = (FLOAT_80575650 - (FLOAT_80575658 - fVar1)) / FLOAT_80575650;
    return;
  }
  if (FLOAT_8057565c <= fVar1) {
    fVar1 = FLOAT_80575638 - (FLOAT_80575650 - (FLOAT_80575644 - fVar1)) / FLOAT_80575660;
    fVar2 = FLOAT_8057563c;
    if (FLOAT_8057563c <= fVar1) {
      fVar2 = fVar1;
    }
    *(float *)(param_1 + 0xac) = fVar2;
    return;
  }
  *(float *)(param_1 + 0xac) = FLOAT_80575638;
  return;
}



// ===== 80198e04 FUN_80198e04 =====

/* WARNING: Removing unreachable block (ram,0x80198e5c) */
/* WARNING: Removing unreachable block (ram,0x80198e14) */

void FUN_80198e04(double param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 + 0x80);
  if (((int)(uVar1 << 2 | uVar1 >> 0x1e) < 0) && ((int)(uVar1 << 4 | uVar1 >> 0x1c) < 0)) {
    while ((double)*(float *)(*(int *)(param_2 + 0x70) + 0x54) < param_1) {
      FUN_800355ac(*(int *)(param_2 + 0x70),0);
    }
  }
  return;
}



// ===== 80198e78 FUN_80198e78 =====

void FUN_80198e78(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  FUN_80199204(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 80198e84 FUN_80198e84 =====

void FUN_80198e84(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined2 *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_801996cc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (ushort *)&DAT_804dac68,param_9,param_10,param_12,param_13,param_14,param_15,param_16
              );
  return;
}



// ===== 80198e9c FUN_80198e9c =====

void FUN_80198e9c(void)

{
  FUN_80199e00(-0x7fb25398);
  return;
}



// ===== 80198ea8 FUN_80198ea8 =====

void FUN_80198ea8(uint param_1)

{
  FUN_8019a72c(0x804dac68,param_1);
  return;
}



// ===== 80198eb8 FUN_80198eb8 =====

undefined4 FUN_80198eb8(void)

{
  return DAT_804daca8;
}



// ===== 80198ec8 FUN_80198ec8 =====

void FUN_80198ec8(void)

{
  FUN_80199018();
  FUN_802551b8(&DAT_804dac68,FUN_80198f10,(undefined4 *)&DAT_804dac58);
  return;
}



// ===== 80198f10 FUN_80198f10 =====

int FUN_80198f10(int param_1,int param_2)

{
  if (param_1 != 0) {
    FUN_8025571c(param_1 + 0x518,FUN_80198fc0,0x94,8);
    if (param_1 + 0x468 != 0) {
      FUN_80079f14(param_1 + 0x468,-1);
    }
    if (param_1 + 0x3c4 != 0) {
      FUN_80079f14(param_1 + 0x3c4,-1);
    }
    FUN_8025571c(param_1 + 0xe0,FUN_80198fc0,0x94,5);
    if (param_1 + 0x4c != 0) {
      FUN_80079f14(param_1 + 0x4c,-1);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 80198fc0 FUN_80198fc0 =====

int FUN_80198fc0(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_80079f14(param_1,-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80199018 FUN_80199018 =====

void FUN_80199018(void)

{
  float fVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  uint uVar4;
  
  puVar2 = (undefined2 *)FUN_80255a04();
  puVar3 = puVar2 + 2;
  *puVar2 = 0x2e8;
  *(undefined1 *)(puVar2 + 1) = 1;
  *(undefined1 *)((int)puVar2 + 3) = 1;
  if (puVar3 < puVar2 + 0xc) {
    uVar4 = (uint)((int)puVar2 + (0x1b - (int)puVar3)) >> 2;
    do {
      *puVar3 = 0x2e8;
      *(undefined1 *)(puVar3 + 1) = 1;
      *(undefined1 *)((int)puVar3 + 3) = 1;
      puVar3 = puVar3 + 2;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  puVar2[0xc] = 0x2e8;
  *(undefined1 *)(puVar2 + 0xd) = 1;
  *(undefined1 *)((int)puVar2 + 0x1b) = 1;
  puVar2[0xe] = 0x2e8;
  *(undefined1 *)(puVar2 + 0xf) = 1;
  *(undefined1 *)((int)puVar2 + 0x1f) = 1;
  *(undefined4 *)(puVar2 + 0x10) = 0;
  *(undefined1 *)(puVar2 + 0x12) = 0;
  *(undefined1 *)((int)puVar2 + 0x25) = 0;
  *(undefined1 *)(puVar2 + 0x13) = 0;
  *(undefined4 *)(puVar2 + 0x14) = 0xffffffff;
  *(undefined4 *)(puVar2 + 0x16) = 0xffffffff;
  *(undefined4 *)(puVar2 + 0x18) = 0xffffffff;
  FUN_80079efc((undefined4 *)(puVar2 + 0x26));
  fVar1 = FLOAT_80575678;
  *(float *)(puVar2 + 0x66) = FLOAT_80575678;
  *(float *)(puVar2 + 100) = fVar1;
  *(float *)(puVar2 + 0x62) = fVar1;
  FUN_80255624((int)(puVar2 + 0x70),FUN_801991c4,FUN_80198fc0,0x94,5);
  FUN_80079efc((undefined4 *)(puVar2 + 0x1e2));
  fVar1 = FLOAT_80575678;
  *(float *)(puVar2 + 0x222) = FLOAT_80575678;
  *(float *)(puVar2 + 0x220) = fVar1;
  *(float *)(puVar2 + 0x21e) = fVar1;
  FUN_80079efc((undefined4 *)(puVar2 + 0x234));
  fVar1 = FLOAT_80575678;
  *(float *)(puVar2 + 0x274) = FLOAT_80575678;
  *(float *)(puVar2 + 0x272) = fVar1;
  *(float *)(puVar2 + 0x270) = fVar1;
  *(float *)(puVar2 + 0x286) = fVar1;
  *(float *)(puVar2 + 0x284) = fVar1;
  *(float *)(puVar2 + 0x282) = fVar1;
  FUN_80255624((int)(puVar2 + 0x28c),FUN_801991c4,FUN_80198fc0,0x94,8);
  fVar1 = FLOAT_80575678;
  *(undefined4 *)(puVar2 + 0x60) = 0xffffffff;
  *(float *)(puVar2 + 0x62) = fVar1;
  *(float *)(puVar2 + 100) = fVar1;
  *(float *)(puVar2 + 0x68) = fVar1;
  *(float *)(puVar2 + 0x6a) = fVar1;
  *(undefined4 *)(puVar2 + 0x21c) = 0xffffffff;
  *(float *)(puVar2 + 0x21e) = fVar1;
  *(float *)(puVar2 + 0x220) = fVar1;
  *(float *)(puVar2 + 0x224) = fVar1;
  *(float *)(puVar2 + 0x226) = fVar1;
  *(float *)(puVar2 + 0x1a) = fVar1;
  *(undefined4 *)(puVar2 + 0x24) = 0xffffffff;
  *(undefined4 *)(puVar2 + 0x10) = 0;
  *(undefined1 *)(puVar2 + 0x12) = 0;
  *(undefined1 *)((int)puVar2 + 0x25) = 0;
  *(undefined1 *)(puVar2 + 0x13) = 0;
  *(undefined4 *)(puVar2 + 0x14) = 0xffffffff;
  *(undefined4 *)(puVar2 + 0x16) = 0xffffffff;
  *(undefined4 *)(puVar2 + 0x18) = 0xffffffff;
  FUN_80255a50();
  return;
}



// ===== 801991c4 FUN_801991c4 =====

undefined4 * FUN_801991c4(undefined4 *param_1)

{
  float fVar1;
  
  FUN_80079efc(param_1);
  fVar1 = FLOAT_80575678;
  param_1[0x20] = FLOAT_80575678;
  param_1[0x1f] = fVar1;
  param_1[0x1e] = fVar1;
  return param_1;
}



// ===== 80199204 FUN_80199204 =====

void FUN_80199204(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined8 extraout_f1;
  double dVar11;
  undefined8 uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  
  iVar7 = FUN_80255a00();
  if (*(int *)(iVar7 + 0x20) < 0) {
    *(undefined4 *)(iVar7 + 0x3c) = 4;
  }
  else {
    uVar12 = extraout_f1;
    piVar8 = (int *)FUN_800545e4();
    iVar9 = FUN_80050dd4(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar8,0x557
                         ,1,0,0xffffffff);
    iVar10 = FUN_80045be0(iVar9);
    iVar10 = FUN_8004bf2c(iVar10,0);
    *(int *)(iVar7 + 0x48) = iVar10;
    piVar8 = (int *)FUN_800545e4();
    if (piVar8[4] == 0) {
      if (piVar8[8] == 0) {
        FUN_80040e98(*piVar8,iVar9);
      }
      else {
        FUN_80094ec0((int)(piVar8 + 9),iVar9);
      }
    }
    else {
      FUN_80040e98(*piVar8,iVar9);
    }
    fVar6 = FLOAT_80575698;
    fVar5 = FLOAT_80575688;
    fVar4 = FLOAT_80575684;
    fVar3 = FLOAT_80575680;
    fVar2 = FLOAT_8057567c;
    dVar14 = (double)FLOAT_80575684;
    dVar11 = DOUBLE_80575690 * dVar14;
    *(float *)(iVar7 + 0xc4) = FLOAT_8057567c;
    fVar1 = (float)dVar11;
    *(float *)(iVar7 + 200) = fVar3;
    *(float *)(iVar7 + 0xd0) = fVar4;
    *(float *)(iVar7 + 0xd4) = fVar5;
    *(float *)(iVar7 + 0xdc) = fVar1;
    *(float *)(iVar7 + 0xd8) = (float)(dVar14 - (double)fVar1) * fVar6 + fVar2;
    (**(code **)(*(int *)(iVar7 + 0x4c) + 0xc))(iVar7 + 0x4c);
    *(undefined4 *)(iVar7 + 0xa8) = 1;
    (**(code **)(*(int *)(iVar7 + 0x4c) + 0x1c))
              ((double)*(float *)(iVar7 + 0xc4),(double)*(float *)(iVar7 + 200),
               (double)*(float *)(iVar7 + 0xd0),(double)*(float *)(iVar7 + 0xd4),iVar7 + 0x4c);
    iVar9 = *(int *)(iVar7 + 0x48);
    *(int *)(iVar7 + 100) = iVar9;
    if ((iVar9 != 0) && (iVar9 = FUN_8004c630(iVar9), 3 < iVar9)) {
      *(undefined4 *)(iVar7 + 0x68) = 3;
    }
    fVar4 = FLOAT_805756a4;
    fVar3 = FLOAT_80575678;
    dVar16 = (double)FLOAT_805756a4;
    dVar11 = DOUBLE_80575690 * dVar16;
    fVar2 = *(float *)(iVar7 + 0xd0) * FLOAT_805756a0;
    dVar18 = (double)fVar2;
    dVar14 = (double)FLOAT_8057569c;
    fVar1 = (float)(dVar16 + (double)*(float *)(iVar7 + 0xd4));
    dVar15 = (double)fVar1;
    dVar17 = (double)FLOAT_80575678;
    dVar13 = (double)FLOAT_80575698;
    *(undefined1 *)(iVar7 + 0x78) = 0xff;
    *(undefined4 *)(iVar7 + 0x80) = 0;
    *(undefined4 *)(iVar7 + 0x84) = 0;
    *(undefined4 *)(iVar7 + 0xac) = 2;
    *(float *)(iVar7 + 0x88) = fVar3;
    *(float *)(iVar7 + 0x8c) = fVar3;
    *(float *)(iVar7 + 0x90) = fVar2;
    *(float *)(iVar7 + 0x94) = (float)((double)*(float *)(iVar7 + 0xd4) * dVar14);
    *(float *)(iVar7 + 0x448) = fVar4;
    *(float *)(iVar7 + 0x44c) = fVar1;
    *(undefined4 *)(iVar7 + 0x43c) = *(undefined4 *)(iVar7 + 0xc4);
    *(float *)(iVar7 + 0x440) = -(float)(dVar16 * dVar13 - (double)*(float *)(iVar7 + 200));
    *(float *)(iVar7 + 0x454) = (float)dVar11;
    *(undefined4 *)(iVar7 + 0x450) = *(undefined4 *)(iVar7 + 0xd8);
    (**(code **)(*(int *)(iVar7 + 0x3c4) + 0xc))(iVar7 + 0x3c4);
    (**(code **)(*(int *)(iVar7 + 0x3c4) + 0x1c))
              ((double)*(float *)(iVar7 + 0x43c),(double)*(float *)(iVar7 + 0x440),
               (double)*(float *)(iVar7 + 0x448),(double)*(float *)(iVar7 + 0x44c),iVar7 + 0x3c4);
    iVar9 = *(int *)(iVar7 + 0x48);
    *(int *)(iVar7 + 0x3dc) = iVar9;
    if ((iVar9 != 0) && (iVar9 = FUN_8004c630(iVar9), 4 < iVar9)) {
      *(undefined4 *)(iVar7 + 0x3e0) = 4;
    }
    *(undefined1 *)(iVar7 + 0x3f0) = 0xff;
    FUN_80199eac(iVar7);
    FUN_8019a078(iVar7);
    piVar8 = (int *)(iVar7 + 0xe0);
    iVar10 = 0;
    iVar9 = iVar7;
    do {
      (**(code **)(*piVar8 + 0xc))(piVar8);
      *(undefined4 *)(iVar9 + 0x13c) = 1;
      dVar11 = (double)*(float *)(iVar9 + 0x15c);
      dVar14 = (double)*(float *)(iVar9 + 0x164);
      dVar13 = (double)*(float *)(iVar9 + 0x168);
      uVar12 = (**(code **)(*piVar8 + 0x1c))((double)*(float *)(iVar9 + 0x158),piVar8);
      *(undefined4 *)(iVar9 + 0xf8) = 0xffffffff;
      iVar10 = iVar10 + 1;
      piVar8 = piVar8 + 0x25;
      *(undefined4 *)(iVar9 + 0x114) = 0;
      *(undefined4 *)(iVar9 + 0x118) = 0;
      *(undefined1 *)(iVar9 + 0x10c) = 0xff;
      iVar9 = iVar9 + 0x94;
    } while (iVar10 < 5);
    *(undefined1 *)(iVar7 + 300) = 0xfb;
    *(undefined1 *)(iVar7 + 0x12d) = 0x53;
    *(undefined1 *)(iVar7 + 0x12e) = 0x22;
    *(undefined1 *)(iVar7 + 0x12f) = 0xff;
    *(undefined1 *)(iVar7 + 0x130) = 0xff;
    *(undefined1 *)(iVar7 + 0x131) = 200;
    *(undefined1 *)(iVar7 + 0x132) = 0x37;
    *(undefined1 *)(iVar7 + 0x133) = 0xff;
    *(undefined1 *)(iVar7 + 0x134) = 0xfb;
    *(undefined1 *)(iVar7 + 0x135) = 0x53;
    *(undefined1 *)(iVar7 + 0x136) = 0x22;
    *(undefined1 *)(iVar7 + 0x137) = 0xff;
    *(undefined1 *)(iVar7 + 0x138) = 0xff;
    *(undefined1 *)(iVar7 + 0x139) = 200;
    *(undefined1 *)(iVar7 + 0x13a) = 0x37;
    *(undefined1 *)(iVar7 + 0x13b) = 0xff;
    *(undefined1 *)(iVar7 + 0x2e8) = 0xff;
    *(undefined1 *)(iVar7 + 0x2e9) = 200;
    *(undefined1 *)(iVar7 + 0x2ea) = 0x37;
    *(undefined1 *)(iVar7 + 0x2eb) = 0xff;
    *(undefined1 *)(iVar7 + 0x2ec) = 0xfb;
    *(undefined1 *)(iVar7 + 0x2ed) = 0x53;
    *(undefined1 *)(iVar7 + 0x2ee) = 0x22;
    *(undefined1 *)(iVar7 + 0x2ef) = 0xff;
    *(undefined1 *)(iVar7 + 0x2f0) = 0xff;
    *(undefined1 *)(iVar7 + 0x2f1) = 200;
    *(undefined1 *)(iVar7 + 0x2f2) = 0x37;
    *(undefined1 *)(iVar7 + 0x2f3) = 0xff;
    *(undefined1 *)(iVar7 + 0x2f4) = 0xfb;
    *(undefined1 *)(iVar7 + 0x2f5) = 0x53;
    *(undefined1 *)(iVar7 + 0x2f6) = 0x22;
    *(undefined1 *)(iVar7 + 0x2f7) = 0xff;
    *(undefined1 *)(iVar7 + 0x1c0) = 0x3e;
    *(undefined1 *)(iVar7 + 0x1c1) = 0xc5;
    *(undefined1 *)(iVar7 + 0x1c2) = 0xfd;
    *(undefined1 *)(iVar7 + 0x1c3) = 0xff;
    *(undefined1 *)(iVar7 + 0x1c4) = 0x3e;
    *(undefined1 *)(iVar7 + 0x1c5) = 0xc5;
    *(undefined1 *)(iVar7 + 0x1c6) = 0xfd;
    *(undefined1 *)(iVar7 + 0x1c7) = 0xff;
    *(undefined1 *)(iVar7 + 0x1c8) = 0x3e;
    *(undefined1 *)(iVar7 + 0x1c9) = 0xc5;
    *(undefined1 *)(iVar7 + 0x1ca) = 0xfd;
    *(undefined1 *)(iVar7 + 0x1cb) = 0xff;
    *(undefined1 *)(iVar7 + 0x1cc) = 0x3e;
    *(undefined1 *)(iVar7 + 0x1cd) = 0xc5;
    *(undefined1 *)(iVar7 + 0x1ce) = 0xfd;
    *(undefined1 *)(iVar7 + 0x1cf) = 0xff;
    *(undefined1 *)(iVar7 + 0x254) = 0x7f;
    *(undefined1 *)(iVar7 + 0x255) = 0xfa;
    *(undefined1 *)(iVar7 + 0x256) = 0x9e;
    *(undefined1 *)(iVar7 + 599) = 0xff;
    *(undefined1 *)(iVar7 + 600) = 0x97;
    *(undefined1 *)(iVar7 + 0x259) = 0xff;
    *(undefined1 *)(iVar7 + 0x25a) = 0x9a;
    *(undefined1 *)(iVar7 + 0x25b) = 0xff;
    *(undefined1 *)(iVar7 + 0x25c) = 0x7f;
    *(undefined1 *)(iVar7 + 0x25d) = 0xfa;
    *(undefined1 *)(iVar7 + 0x25e) = 0x9e;
    *(undefined1 *)(iVar7 + 0x25f) = 0xff;
    *(undefined1 *)(iVar7 + 0x260) = 0x97;
    *(undefined1 *)(iVar7 + 0x261) = 0xff;
    *(undefined1 *)(iVar7 + 0x262) = 0x9a;
    *(undefined1 *)(iVar7 + 0x263) = 0xff;
    *(undefined1 *)(iVar7 + 0x37c) = 0x97;
    *(undefined1 *)(iVar7 + 0x37d) = 0xff;
    *(undefined1 *)(iVar7 + 0x37e) = 0x9a;
    *(undefined1 *)(iVar7 + 0x37f) = 0xff;
    *(undefined1 *)(iVar7 + 0x380) = 0x7f;
    *(undefined1 *)(iVar7 + 0x381) = 0xfa;
    *(undefined1 *)(iVar7 + 0x382) = 0x9e;
    *(undefined1 *)(iVar7 + 899) = 0xff;
    *(undefined1 *)(iVar7 + 900) = 0x97;
    *(undefined1 *)(iVar7 + 0x385) = 0xff;
    *(undefined1 *)(iVar7 + 0x386) = 0x9a;
    *(undefined1 *)(iVar7 + 0x387) = 0xff;
    *(undefined1 *)(iVar7 + 0x388) = 0x7f;
    *(undefined1 *)(iVar7 + 0x389) = 0xfa;
    *(undefined1 *)(iVar7 + 0x38a) = 0x9e;
    *(undefined1 *)(iVar7 + 0x38b) = 0xff;
    FUN_8019b214(uVar12,dVar11,dVar14,dVar13,dVar15,dVar16,dVar17,dVar18,iVar7);
    *(float *)(iVar7 + 0x34) = FLOAT_805756a8;
    *(undefined4 *)(iVar7 + 0x458) = 0;
    *(undefined4 *)(iVar7 + 0x45c) = 0;
    *(undefined4 *)(iVar7 + 0x460) = 0xffffffff;
    *(undefined4 *)(iVar7 + 0x44) = 0;
    *(undefined4 *)(iVar7 + 0x3c) = 0;
    *(undefined4 *)(iVar7 + 0x40) = 3;
    uVar12 = FUN_8019a734(iVar7);
    if (DAT_80571100 == 1) {
      fVar1 = FLOAT_805756ac;
    }
    else {
      fVar1 = FLOAT_805756b0;
    }
    *(float *)(iVar7 + 0x514) = fVar1;
    FUN_80141170(uVar12,dVar11,dVar14,dVar13,dVar15,dVar16,dVar17,dVar18,0x15);
  }
  FUN_80255a4c();
  return;
}



// ===== 801996cc FUN_801996cc =====

undefined4
FUN_801996cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            ushort *param_9,undefined4 param_10,undefined2 *param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  double dVar5;
  
  iVar1 = *(int *)(param_9 + 0x1e);
  if (iVar1 == 2) {
    param_9[0x1e] = 0;
    param_9[0x1f] = 3;
    goto LAB_80199b60;
  }
  if (iVar1 < 2) {
    if (iVar1 == 0) {
      if ((*(int *)(param_9 + 0x10) == 0) || (*(char *)(param_9 + 0x232) == '\x06')) {
        if (0 < *(int *)(param_9 + 0x22)) {
          param_9[0x20] = 0;
          param_9[0x21] = 0;
          FUN_80199b80(param_9);
          param_9[0x1e] = 0;
          param_9[0x1f] = 2;
        }
      }
      else {
        if (*(int *)(param_9 + 0x22) == 0) {
          uVar4 = FUN_8019b00c();
          *(undefined4 *)(param_9 + 0x230) = uVar4;
        }
        FUN_8019a378((int)param_9);
        FUN_8019b07c();
        FUN_8019a22c((int)param_9);
        FUN_8019a1bc((int)param_9);
        FUN_8019ac88((int)param_9);
        if (0x3c < *(int *)(param_9 + 0x22)) {
          param_9[0x1e] = 0;
          param_9[0x1f] = 1;
          param_9[0x22] = 0;
          param_9[0x23] = 0;
        }
      }
      *(int *)(param_9 + 0x22) = *(int *)(param_9 + 0x22) + 1;
    }
    else if (-1 < iVar1) {
      FUN_8019a378((int)param_9);
      FUN_8019b07c();
      FUN_8019a22c((int)param_9);
      FUN_8019a1bc((int)param_9);
      FUN_8019ac88((int)param_9);
      FUN_8019a1f4((int)param_9);
      if (*(int *)(param_9 + 0x22c) < 1) {
        if (DAT_803541bc == 0) {
          uVar2 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar2 = DAT_80354140;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar2 = DAT_80354174;
        }
        else {
          uVar2 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar2 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar2 = uVar2 & *DAT_8035419c;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar2 = uVar2 & *DAT_803541ac;
        }
        else {
          uVar2 = 0;
        }
        if (uVar2 == 0) {
          if (DAT_803541bc == 0) {
            uVar2 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar2 = DAT_8035415c;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar2 = DAT_80354190;
          }
          else {
            uVar2 = 0;
          }
          if (DAT_803541bc == 0) {
            uVar2 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar2 = uVar2 & *DAT_8035419c;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar2 = uVar2 & *DAT_803541ac;
          }
          else {
            uVar2 = 0;
          }
          if (uVar2 == 0) {
            FUN_8019a298((int)param_9);
            goto LAB_80199b60;
          }
        }
      }
      if ((*(int *)(param_9 + 0x230) != -1) &&
         (uVar2 = FUN_80121060(-0x7fb46180,*(int *)(param_9 + 0x230)), uVar2 != 0)) {
        FUN_801206f4(-0x7fb46180,*(int *)(param_9 + 0x230));
      }
      FUN_80199b80(param_9);
      param_9[0x1e] = 0;
      param_9[0x1f] = 2;
    }
    goto LAB_80199b60;
  }
  if ((5 < iVar1) || (3 < iVar1)) goto LAB_80199b60;
  dVar5 = (double)FUN_8019a378((int)param_9);
  DAT_804879c4 = FLOAT_80575678;
  DAT_80488b5c = FLOAT_80575678;
  if (DAT_803541bc == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar2 = DAT_8035415c;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar2 = DAT_80354190;
  }
  else {
    uVar2 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar3 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar3 = uVar2 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar3 = uVar2 & *DAT_803541a8;
  }
  else {
    uVar3 = 0;
  }
  if (uVar3 == 0) {
    if (DAT_803541bc == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = DAT_80354140;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = DAT_80354174;
    }
    else {
      uVar2 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar3 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar3 = uVar2 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = uVar2 & *DAT_803541a8;
    }
    else {
      uVar3 = 0;
    }
    if (uVar3 != 0) goto LAB_80199b30;
  }
  else {
LAB_80199b30:
    if (*(char *)(param_9 + 0x27e) == -1) {
      param_9[0x1e] = 0;
      param_9[0x1f] = 5;
      FUN_8019ad7c(param_9,param_10,param_11);
      goto LAB_80199b60;
    }
  }
  FUN_8019b970(dVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,uVar2,
               DAT_803541bc,param_12,param_13,param_14,param_15,param_16);
LAB_80199b60:
  return *(undefined4 *)(param_9 + 0x1e);
}



// ===== 80199b80 FUN_80199b80 =====

void FUN_80199b80(ushort *param_1)

{
  undefined1 uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined1 uVar5;
  ushort *puVar6;
  
  iVar2 = FUN_8019a338((int)param_1);
  uVar4 = (uint)*(byte *)(param_1 + 0x1c);
  if (((float)((double)(CONCAT44(0x43300000,iVar2) ^ 0x80000000) - DOUBLE_805756b8) <=
       (float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_805756c0) * FLOAT_80575698) ||
     (-((float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_805756c0) * FLOAT_80575698 -
       FLOAT_805756b4) <=
      (float)((double)(CONCAT44(0x43300000,iVar2) ^ 0x80000000) - DOUBLE_805756b8))) {
    iVar2 = -1;
  }
  else if (((float)((double)(CONCAT44(0x43300000,iVar2) ^ 0x80000000) - DOUBLE_805756b8) <
            (float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_805756c0) * FLOAT_80575698 +
            (float)((double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x1d)) - DOUBLE_805756c0)
            * FLOAT_80575698) ||
          (FLOAT_805756b4 -
           ((float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_805756c0) * FLOAT_80575698 +
           (float)((double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x1d)) - DOUBLE_805756c0) *
           FLOAT_80575698) <
           (float)((double)(CONCAT44(0x43300000,iVar2) ^ 0x80000000) - DOUBLE_805756b8))) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  if (iVar2 < 1) {
    if (iVar2 < 0) {
      if (param_1[0xe] == 0x2e8) {
        iVar2 = 0;
        puVar6 = param_1;
        do {
          if (*puVar6 != 0x2e8) {
            FUN_80082354(puVar6);
          }
          iVar2 = iVar2 + 1;
          puVar6 = puVar6 + 2;
        } while (iVar2 < 6);
      }
      else {
        FUN_80082354(param_1 + 0xe);
        iVar2 = 0;
        puVar6 = param_1;
        do {
          cVar3 = FUN_800cd6f4((uint)*puVar6);
          if (cVar3 != '\0') {
            FUN_80082354(puVar6);
          }
          iVar2 = iVar2 + 1;
          puVar6 = puVar6 + 2;
        } while (iVar2 < 6);
      }
      FUN_8010a74c(-0x7fb46260,0xd4c);
      param_1[0x20] = 0;
      param_1[0x21] = 0;
    }
    else {
      FUN_80082354(param_1 + 0xc);
      FUN_8010a74c(-0x7fb46260,0xd4a);
      param_1[0x20] = 0;
      param_1[0x21] = 1;
      if (-1 < *(int *)(param_1 + 0x14)) {
        FUN_800835c0(-0x7fb6d800,*(int *)(param_1 + 0x14),*(int *)(param_1 + 0x16),
                     *(uint *)(param_1 + 0x18));
      }
    }
  }
  else {
    uVar4 = (uint)*(byte *)((int)param_1 + 0x1b) + iVar2;
    uVar5 = (undefined1)uVar4;
    *(undefined1 *)((int)param_1 + 0x1b) = uVar5;
    uVar1 = 10;
    if ((uVar4 & 0xff) < 0xb) {
      uVar1 = uVar5;
    }
    *(undefined1 *)((int)param_1 + 0x1b) = uVar1;
    FUN_80082354(param_1 + 0xc);
    FUN_8010a74c(-0x7fb46260,0xd4b);
    param_1[0x20] = 0;
    param_1[0x21] = 2;
    if (-1 < *(int *)(param_1 + 0x14)) {
      FUN_800835c0(-0x7fb6d800,*(int *)(param_1 + 0x14),*(int *)(param_1 + 0x16),
                   *(uint *)(param_1 + 0x18));
    }
  }
  FUN_8019b39c((int)param_1);
  return;
}



// ===== 80199e00 FUN_80199e00 =====

void FUN_80199e00(int param_1)

{
  FUN_80141274(0x15);
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x3ec) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined4 *)(param_1 + 0x230) = 0;
  if (*(int *)(param_1 + 0xc0) != -1) {
    FUN_8004bc54(*(int *)(param_1 + 0xc0));
    *(undefined4 *)(param_1 + 0xc0) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x438) != -1) {
    FUN_8004bc54(*(int *)(param_1 + 0x438));
    *(undefined4 *)(param_1 + 0x438) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x48) != -1) {
    FUN_8004bc54(*(int *)(param_1 + 0x48));
    *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  }
  FUN_8019ad04(param_1);
  FUN_8019bd50(param_1);
  return;
}



// ===== 80199eac FUN_80199eac =====

void FUN_80199eac(int param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  
  cVar1 = *(char *)(param_1 + 0x25);
  *(undefined1 *)(param_1 + 0x464) = 6;
  if ('\x14' < cVar1) {
    *(undefined1 *)(param_1 + 0x464) = 6;
  }
  else if ((cVar1 < '\v') || ('\x14' < cVar1)) {
    if ((cVar1 < '\x06') || ('\n' < cVar1)) {
      if ((cVar1 < '\x01') || ('\x05' < cVar1)) {
        if (cVar1 == '\0') {
          *(undefined1 *)(param_1 + 0x464) = 2;
        }
        else if ((cVar1 < -9) || (-1 < cVar1)) {
          *(undefined1 *)(param_1 + 0x464) = 0;
        }
        else {
          *(undefined1 *)(param_1 + 0x464) = 1;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x464) = 3;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x464) = 4;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x464) = 5;
  }
  if (*(char *)(param_1 + 0x26) == '\0') {
    uVar3 = *(byte *)(param_1 + 0x464) + 3;
    uVar2 = 6;
    if (uVar3 < 7) {
      uVar2 = uVar3;
    }
    *(char *)(param_1 + 0x464) = (char)uVar2;
  }
  switch(*(undefined1 *)(param_1 + 0x464)) {
  case 0:
    *(undefined1 *)(param_1 + 0x39) = 0x3d;
    *(undefined1 *)(param_1 + 0x3a) = 10;
    *(undefined1 *)(param_1 + 0x38) = 0x1d;
    return;
  case 1:
    *(undefined1 *)(param_1 + 0x39) = 0x33;
    *(undefined1 *)(param_1 + 0x3a) = 8;
    *(undefined1 *)(param_1 + 0x38) = 0x29;
    return;
  case 2:
    *(undefined1 *)(param_1 + 0x39) = 0x22;
    *(undefined1 *)(param_1 + 0x3a) = 6;
    *(undefined1 *)(param_1 + 0x38) = 0x3c;
    return;
  case 3:
    *(undefined1 *)(param_1 + 0x39) = 0x14;
    *(undefined1 *)(param_1 + 0x3a) = 3;
    *(undefined1 *)(param_1 + 0x38) = 0x4d;
    return;
  case 4:
    *(undefined1 *)(param_1 + 0x39) = 0xd;
    *(undefined1 *)(param_1 + 0x3a) = 1;
    *(undefined1 *)(param_1 + 0x38) = 0x56;
    return;
  case 5:
    *(undefined1 *)(param_1 + 0x39) = 6;
    *(undefined1 *)(param_1 + 0x3a) = 0;
    *(undefined1 *)(param_1 + 0x38) = 0x5e;
    return;
  case 6:
    *(undefined1 *)(param_1 + 0x39) = 0;
    *(undefined1 *)(param_1 + 0x3a) = 0;
    *(undefined1 *)(param_1 + 0x38) = 100;
    return;
  default:
    return;
  }
}



// ===== 8019a078 FUN_8019a078 =====

void FUN_8019a078(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  fVar1 = FLOAT_805756c8;
  dVar11 = DOUBLE_805756c0;
  fVar7 = FLOAT_805756b4;
  dVar8 = DOUBLE_80575690;
  uVar4 = *(undefined4 *)(param_1 + 200);
  uVar5 = *(undefined4 *)(param_1 + 0xd4);
  fVar6 = *(float *)(param_1 + 0xd0);
  fVar2 = fVar6 * ((float)((double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x38)) -
                          DOUBLE_805756c0) / FLOAT_805756c8);
  dVar10 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x3a)) - DOUBLE_805756c0;
  *(float *)(param_1 + 0x158) = *(float *)(param_1 + 0xc4);
  *(float *)(param_1 + 0x164) = fVar2;
  dVar9 = (double)FLOAT_805756cc;
  *(float *)(param_1 + 800) = fVar2;
  *(float *)(param_1 + 0x16c) = *(float *)(param_1 + 0xd8);
  fVar3 = fVar6 * ((float)dVar10 / fVar1);
  dVar12 = (double)fVar3;
  *(undefined4 *)(param_1 + 0x15c) = uVar4;
  fVar1 = (float)((double)*(float *)(param_1 + 0xc4) + (double)fVar2);
  dVar10 = (double)fVar1;
  *(undefined4 *)(param_1 + 0x168) = uVar5;
  *(float *)(param_1 + 0x280) = fVar1;
  *(float *)(param_1 + 0x28c) = fVar3;
  *(float *)(param_1 + 0x3b4) = fVar3;
  *(undefined4 *)(param_1 + 0x284) = uVar4;
  fVar6 = fVar6 * ((float)((double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x39)) - dVar11) /
                  fVar7);
  dVar13 = (double)fVar6;
  *(undefined4 *)(param_1 + 0x290) = uVar5;
  fVar1 = (float)(dVar12 + dVar10);
  *(undefined4 *)(param_1 + 0x1f0) = uVar4;
  *(float *)(param_1 + 0x1ec) = fVar1;
  fVar2 = (float)(dVar8 * (double)fVar2);
  *(float *)(param_1 + 0x1f8) = fVar6;
  *(undefined4 *)(param_1 + 0x1fc) = uVar5;
  fVar7 = *(float *)(param_1 + 0xd8) + fVar2;
  dVar11 = (double)fVar7;
  fVar6 = (float)(dVar8 * dVar12);
  *(float *)(param_1 + 0x170) = fVar2;
  fVar3 = (float)(dVar8 * dVar13);
  *(float *)(param_1 + 0x32c) = fVar2;
  fVar2 = (float)((double)fVar6 + dVar11);
  *(float *)(param_1 + 0x298) = fVar6;
  *(float *)(param_1 + 0x204) = fVar3;
  *(float *)(param_1 + 0x3c0) = fVar6;
  *(float *)(param_1 + 0x294) = fVar7;
  *(float *)(param_1 + 0x200) = fVar2;
  *(float *)(param_1 + 0x3a8) = (float)(dVar13 + (double)fVar1);
  *(float *)(param_1 + 0x3bc) = fVar3 + fVar2;
  *(undefined4 *)(param_1 + 0x3ac) = uVar4;
  *(undefined4 *)(param_1 + 0x3b8) = uVar5;
  *(float *)(param_1 + 0x314) = (float)(dVar13 + (double)(float)(dVar9 * dVar12 + dVar10));
  *(float *)(param_1 + 0x328) = fVar3 + (float)(dVar9 * (double)fVar6 + dVar11);
  *(undefined4 *)(param_1 + 0x318) = uVar4;
  *(undefined4 *)(param_1 + 0x324) = uVar5;
  return;
}



// ===== 8019a1bc FUN_8019a1bc =====

void FUN_8019a1bc(int param_1)

{
  FUN_8005250c(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0x74) = 1;
  return;
}



// ===== 8019a1f4 FUN_8019a1f4 =====

void FUN_8019a1f4(int param_1)

{
  FUN_8005250c(param_1 + 0x3c4);
  *(undefined4 *)(param_1 + 0x3ec) = 1;
  return;
}



// ===== 8019a22c FUN_8019a22c =====

void FUN_8019a22c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 + 0xe0;
  iVar1 = 0;
  do {
    FUN_8005250c(iVar2);
    iVar1 = iVar1 + 1;
    *(undefined4 *)(param_1 + 0x108) = 1;
    iVar2 = iVar2 + 0x94;
    param_1 = param_1 + 0x94;
  } while (iVar1 < 5);
  return;
}



// ===== 8019a298 FUN_8019a298 =====

void FUN_8019a298(int param_1)

{
  float fVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  dVar3 = DOUBLE_80575690;
  dVar8 = (double)*(float *)(param_1 + 0x34);
  fVar1 = (float)((double)*(float *)(param_1 + 0x43c) + dVar8);
  dVar7 = (double)fVar1;
  fVar2 = (float)(DOUBLE_80575690 * dVar8 + (double)*(float *)(param_1 + 0x450));
  dVar6 = (double)fVar2;
  *(float *)(param_1 + 0x43c) = fVar1;
  *(float *)(param_1 + 0x450) = fVar2;
  if (dVar7 <= (double)(float)((double)*(float *)(param_1 + 0xc4) +
                              (double)*(float *)(param_1 + 0xd0))) {
    if (dVar7 < (double)*(float *)(param_1 + 0xc4)) {
      dVar4 = (double)FLOAT_805756d0;
      dVar5 = (double)(float)(dVar8 * dVar4);
      *(int *)(param_1 + 0x458) = *(int *)(param_1 + 0x458) + 1;
      *(float *)(param_1 + 0x34) = (float)(dVar8 * dVar4);
      *(float *)(param_1 + 0x43c) = (float)(dVar7 + dVar5);
      *(float *)(param_1 + 0x450) = (float)(dVar3 * dVar5 + dVar6);
    }
  }
  else {
    dVar4 = (double)(float)(dVar8 * (double)FLOAT_805756d0);
    *(float *)(param_1 + 0x34) = (float)(dVar8 * (double)FLOAT_805756d0);
    *(float *)(param_1 + 0x43c) = (float)(dVar7 + dVar4);
    *(float *)(param_1 + 0x450) = (float)(dVar3 * dVar4 + dVar6);
  }
  *(int *)(param_1 + 0x45c) = *(int *)(param_1 + 0x45c) + 1;
  return;
}



// ===== 8019a338 FUN_8019a338 =====

int FUN_8019a338(int param_1)

{
  return (int)(((*(float *)(param_1 + 0x448) * FLOAT_80575698 + *(float *)(param_1 + 0x43c)) -
               *(float *)(param_1 + 0xc4)) / (*(float *)(param_1 + 0xd0) / FLOAT_805756b4));
}



// ===== 8019a378 FUN_8019a378 =====

void FUN_8019a378(int param_1)

{
  float fVar1;
  int iVar2;
  
  if (DAT_80571100 != 1) {
    *(float *)(param_1 + 0x514) = FLOAT_805756b0;
    fVar1 = FLOAT_80575678;
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0xd0);
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0xd4);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0xc4);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 200);
    *(undefined4 *)(param_1 + 0x3d8) = *(undefined4 *)(param_1 + 0x448);
    *(undefined4 *)(param_1 + 0x3d4) = *(undefined4 *)(param_1 + 0x44c);
    *(undefined4 *)(param_1 + 0x3c8) = *(undefined4 *)(param_1 + 0x43c);
    *(undefined4 *)(param_1 + 0x3cc) = *(undefined4 *)(param_1 + 0x440);
    if (fVar1 != *(float *)(param_1 + 0x164)) {
      *(float *)(param_1 + 0xf4) = *(float *)(param_1 + 0x164);
      *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_1 + 0x168);
    }
    *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(param_1 + 0x158);
    *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 0x15c);
    if (fVar1 != *(float *)(param_1 + 0x1f8)) {
      *(float *)(param_1 + 0x188) = *(float *)(param_1 + 0x1f8);
      *(undefined4 *)(param_1 + 0x184) = *(undefined4 *)(param_1 + 0x1fc);
    }
    *(undefined4 *)(param_1 + 0x178) = *(undefined4 *)(param_1 + 0x1ec);
    *(undefined4 *)(param_1 + 0x17c) = *(undefined4 *)(param_1 + 0x1f0);
    if (fVar1 != *(float *)(param_1 + 0x28c)) {
      *(float *)(param_1 + 0x21c) = *(float *)(param_1 + 0x28c);
      *(undefined4 *)(param_1 + 0x218) = *(undefined4 *)(param_1 + 0x290);
    }
    *(undefined4 *)(param_1 + 0x20c) = *(undefined4 *)(param_1 + 0x280);
    *(undefined4 *)(param_1 + 0x210) = *(undefined4 *)(param_1 + 0x284);
    if (fVar1 != *(float *)(param_1 + 800)) {
      *(float *)(param_1 + 0x2b0) = *(float *)(param_1 + 800);
      *(undefined4 *)(param_1 + 0x2ac) = *(undefined4 *)(param_1 + 0x324);
    }
    *(undefined4 *)(param_1 + 0x2a0) = *(undefined4 *)(param_1 + 0x314);
    *(undefined4 *)(param_1 + 0x2a4) = *(undefined4 *)(param_1 + 0x318);
    if (fVar1 != *(float *)(param_1 + 0x3b4)) {
      *(float *)(param_1 + 0x344) = *(float *)(param_1 + 0x3b4);
      *(undefined4 *)(param_1 + 0x340) = *(undefined4 *)(param_1 + 0x3b8);
    }
    fVar1 = FLOAT_80575678;
    *(undefined4 *)(param_1 + 0x334) = *(undefined4 *)(param_1 + 0x3a8);
    *(undefined4 *)(param_1 + 0x338) = *(undefined4 *)(param_1 + 0x3ac);
    iVar2 = 2;
    do {
      if (fVar1 != *(float *)(param_1 + 0x59c)) {
        *(float *)(param_1 + 0x52c) = *(float *)(param_1 + 0x59c);
        *(undefined4 *)(param_1 + 0x528) = *(undefined4 *)(param_1 + 0x5a0);
      }
      *(undefined4 *)(param_1 + 0x51c) = *(undefined4 *)(param_1 + 0x590);
      *(undefined4 *)(param_1 + 0x520) = *(undefined4 *)(param_1 + 0x594);
      if (fVar1 != *(float *)(param_1 + 0x630)) {
        *(float *)(param_1 + 0x5c0) = *(float *)(param_1 + 0x630);
        *(undefined4 *)(param_1 + 0x5bc) = *(undefined4 *)(param_1 + 0x634);
      }
      *(undefined4 *)(param_1 + 0x5b0) = *(undefined4 *)(param_1 + 0x624);
      *(undefined4 *)(param_1 + 0x5b4) = *(undefined4 *)(param_1 + 0x628);
      if (fVar1 != *(float *)(param_1 + 0x6c4)) {
        *(float *)(param_1 + 0x654) = *(float *)(param_1 + 0x6c4);
        *(undefined4 *)(param_1 + 0x650) = *(undefined4 *)(param_1 + 0x6c8);
      }
      *(undefined4 *)(param_1 + 0x644) = *(undefined4 *)(param_1 + 0x6b8);
      *(undefined4 *)(param_1 + 0x648) = *(undefined4 *)(param_1 + 0x6bc);
      if (fVar1 != *(float *)(param_1 + 0x758)) {
        *(float *)(param_1 + 0x6e8) = *(float *)(param_1 + 0x758);
        *(undefined4 *)(param_1 + 0x6e4) = *(undefined4 *)(param_1 + 0x75c);
      }
      *(undefined4 *)(param_1 + 0x6d8) = *(undefined4 *)(param_1 + 0x74c);
      *(undefined4 *)(param_1 + 0x6dc) = *(undefined4 *)(param_1 + 0x750);
      param_1 = param_1 + 0x250;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    return;
  }
  *(float *)(param_1 + 0x514) = FLOAT_805756ac;
  fVar1 = FLOAT_80575678;
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0xdc);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0xd4);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0xd8);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)(param_1 + 0x3d8) = *(undefined4 *)(param_1 + 0x454);
  *(undefined4 *)(param_1 + 0x3d4) = *(undefined4 *)(param_1 + 0x44c);
  *(undefined4 *)(param_1 + 0x3c8) = *(undefined4 *)(param_1 + 0x450);
  *(undefined4 *)(param_1 + 0x3cc) = *(undefined4 *)(param_1 + 0x440);
  if (fVar1 != *(float *)(param_1 + 0x170)) {
    *(float *)(param_1 + 0xf4) = *(float *)(param_1 + 0x170);
    *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_1 + 0x168);
  }
  *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(param_1 + 0x16c);
  *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 0x15c);
  if (fVar1 != *(float *)(param_1 + 0x204)) {
    *(float *)(param_1 + 0x188) = *(float *)(param_1 + 0x204);
    *(undefined4 *)(param_1 + 0x184) = *(undefined4 *)(param_1 + 0x1fc);
  }
  *(undefined4 *)(param_1 + 0x178) = *(undefined4 *)(param_1 + 0x200);
  *(undefined4 *)(param_1 + 0x17c) = *(undefined4 *)(param_1 + 0x1f0);
  if (fVar1 != *(float *)(param_1 + 0x298)) {
    *(float *)(param_1 + 0x21c) = *(float *)(param_1 + 0x298);
    *(undefined4 *)(param_1 + 0x218) = *(undefined4 *)(param_1 + 0x290);
  }
  *(undefined4 *)(param_1 + 0x20c) = *(undefined4 *)(param_1 + 0x294);
  *(undefined4 *)(param_1 + 0x210) = *(undefined4 *)(param_1 + 0x284);
  if (fVar1 != *(float *)(param_1 + 0x32c)) {
    *(float *)(param_1 + 0x2b0) = *(float *)(param_1 + 0x32c);
    *(undefined4 *)(param_1 + 0x2ac) = *(undefined4 *)(param_1 + 0x324);
  }
  *(undefined4 *)(param_1 + 0x2a0) = *(undefined4 *)(param_1 + 0x328);
  *(undefined4 *)(param_1 + 0x2a4) = *(undefined4 *)(param_1 + 0x318);
  if (fVar1 != *(float *)(param_1 + 0x3c0)) {
    *(float *)(param_1 + 0x344) = *(float *)(param_1 + 0x3c0);
    *(undefined4 *)(param_1 + 0x340) = *(undefined4 *)(param_1 + 0x3b8);
  }
  fVar1 = FLOAT_80575678;
  *(undefined4 *)(param_1 + 0x334) = *(undefined4 *)(param_1 + 0x3bc);
  *(undefined4 *)(param_1 + 0x338) = *(undefined4 *)(param_1 + 0x3ac);
  iVar2 = 2;
  do {
    if (fVar1 != *(float *)(param_1 + 0x5a8)) {
      *(float *)(param_1 + 0x52c) = *(float *)(param_1 + 0x5a8);
      *(undefined4 *)(param_1 + 0x528) = *(undefined4 *)(param_1 + 0x5a0);
    }
    *(undefined4 *)(param_1 + 0x51c) = *(undefined4 *)(param_1 + 0x5a4);
    *(undefined4 *)(param_1 + 0x520) = *(undefined4 *)(param_1 + 0x594);
    if (fVar1 != *(float *)(param_1 + 0x63c)) {
      *(float *)(param_1 + 0x5c0) = *(float *)(param_1 + 0x63c);
      *(undefined4 *)(param_1 + 0x5bc) = *(undefined4 *)(param_1 + 0x634);
    }
    *(undefined4 *)(param_1 + 0x5b0) = *(undefined4 *)(param_1 + 0x638);
    *(undefined4 *)(param_1 + 0x5b4) = *(undefined4 *)(param_1 + 0x628);
    if (fVar1 != *(float *)(param_1 + 0x6d0)) {
      *(float *)(param_1 + 0x654) = *(float *)(param_1 + 0x6d0);
      *(undefined4 *)(param_1 + 0x650) = *(undefined4 *)(param_1 + 0x6c8);
    }
    *(undefined4 *)(param_1 + 0x644) = *(undefined4 *)(param_1 + 0x6cc);
    *(undefined4 *)(param_1 + 0x648) = *(undefined4 *)(param_1 + 0x6bc);
    if (fVar1 != *(float *)(param_1 + 0x764)) {
      *(float *)(param_1 + 0x6e8) = *(float *)(param_1 + 0x764);
      *(undefined4 *)(param_1 + 0x6e4) = *(undefined4 *)(param_1 + 0x75c);
    }
    *(undefined4 *)(param_1 + 0x6d8) = *(undefined4 *)(param_1 + 0x760);
    *(undefined4 *)(param_1 + 0x6dc) = *(undefined4 *)(param_1 + 0x750);
    param_1 = param_1 + 0x250;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// ===== 8019a72c FUN_8019a72c =====

void FUN_8019a72c(uint param_1,uint param_2)

{
  FUN_80004338(param_1,param_2,0x34);
  return;
}



// ===== 8019a734 FUN_8019a734 =====

void FUN_8019a734(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  double dVar9;
  
  fVar4 = FLOAT_805756d8;
  fVar3 = FLOAT_805756d4;
  fVar2 = FLOAT_80575684;
  fVar1 = FLOAT_8057567c;
  *(undefined4 *)(param_1 + 0x58c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x620) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x6b4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x748) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x7dc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x870) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x904) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x998) = 0xffffffff;
  *(float *)(param_1 + 0x59c) = fVar2;
  *(float *)(param_1 + 0x5a0) = fVar3;
  *(float *)(param_1 + 0x590) = fVar1;
  *(float *)(param_1 + 0x594) = fVar4;
  (**(code **)(*(int *)(param_1 + 0x518) + 0xc))();
  (**(code **)(*(int *)(param_1 + 0x518) + 0x1c))
            ((double)*(float *)(param_1 + 0x590),(double)*(float *)(param_1 + 0x594),
             (double)*(float *)(param_1 + 0x59c),(double)*(float *)(param_1 + 0x5a0),param_1 + 0x518
            );
  iVar8 = *(int *)(param_1 + 0x48);
  *(int *)(param_1 + 0x530) = iVar8;
  if ((iVar8 != 0) && (iVar8 = FUN_8004c630(iVar8), 1 < iVar8)) {
    *(undefined4 *)(param_1 + 0x534) = 1;
  }
  fVar4 = FLOAT_805756e0;
  fVar3 = FLOAT_805756dc;
  fVar2 = FLOAT_80575698;
  fVar1 = (float)(DOUBLE_80575690 * (double)*(float *)(param_1 + 0x59c));
  *(undefined1 *)(param_1 + 0x544) = 0xff;
  *(float *)(param_1 + 0x5a8) = fVar1;
  *(float *)(param_1 + 0x630) = fVar3;
  *(undefined4 *)(param_1 + 0x634) = *(undefined4 *)(param_1 + 0x5a0);
  *(float *)(param_1 + 0x5a4) =
       (float)((double)*(float *)(param_1 + 0x59c) - (double)fVar1) * fVar2 +
       *(float *)(param_1 + 0x590);
  *(float *)(param_1 + 0x624) = fVar4;
  *(undefined4 *)(param_1 + 0x628) = *(undefined4 *)(param_1 + 0x594);
  (**(code **)(*(int *)(param_1 + 0x5ac) + 0xc))(param_1 + 0x5ac);
  (**(code **)(*(int *)(param_1 + 0x5ac) + 0x1c))
            ((double)*(float *)(param_1 + 0x624),(double)*(float *)(param_1 + 0x628),
             (double)*(float *)(param_1 + 0x630),(double)*(float *)(param_1 + 0x634),param_1 + 0x5ac
            );
  iVar8 = *(int *)(param_1 + 0x48);
  *(int *)(param_1 + 0x5c4) = iVar8;
  if ((iVar8 != 0) && (iVar8 = FUN_8004c630(iVar8), 0 < iVar8)) {
    *(undefined4 *)(param_1 + 0x5c8) = 0;
  }
  fVar3 = FLOAT_805756ec;
  fVar2 = FLOAT_805756dc;
  dVar9 = DOUBLE_80575690 * (double)*(float *)(param_1 + 0x630);
  fVar1 = FLOAT_805756e4 * (FLOAT_805756e8 - *(float *)(param_1 + 0x624));
  *(undefined1 *)(param_1 + 0x5d8) = 0xff;
  *(float *)(param_1 + 0x63c) = (float)dVar9;
  *(float *)(param_1 + 0x638) = fVar1 + *(float *)(param_1 + 0x624);
  *(float *)(param_1 + 0x6c4) = fVar2;
  *(undefined4 *)(param_1 + 0x6c8) = *(undefined4 *)(param_1 + 0x5a0);
  *(float *)(param_1 + 0x6b8) = fVar3;
  *(undefined4 *)(param_1 + 0x6bc) = *(undefined4 *)(param_1 + 0x594);
  (**(code **)(*(int *)(param_1 + 0x640) + 0xc))(param_1 + 0x640);
  *(undefined4 *)(param_1 + 0x69c) = 1;
  (**(code **)(*(int *)(param_1 + 0x640) + 0x1c))
            ((double)*(float *)(param_1 + 0x6b8),(double)*(float *)(param_1 + 0x6bc),
             (double)*(float *)(param_1 + 0x6c4),(double)*(float *)(param_1 + 0x6c8),param_1 + 0x640
            );
  iVar8 = *(int *)(param_1 + 0x48);
  *(int *)(param_1 + 0x658) = iVar8;
  if ((iVar8 != 0) && (iVar8 = FUN_8004c630(iVar8), 0 < iVar8)) {
    *(undefined4 *)(param_1 + 0x65c) = 0;
  }
  fVar7 = FLOAT_805756f0;
  fVar6 = FLOAT_805756d8;
  fVar5 = FLOAT_805756d4;
  fVar4 = FLOAT_805756b0;
  fVar3 = FLOAT_80575678;
  dVar9 = DOUBLE_80575690 * (double)*(float *)(param_1 + 0x6c4);
  fVar1 = FLOAT_805756e4 * (FLOAT_805756e8 - *(float *)(param_1 + 0x6b8));
  fVar2 = FLOAT_805756f0 * FLOAT_80575698;
  *(float *)(param_1 + 0x67c) = FLOAT_805756b0;
  *(float *)(param_1 + 0x680) = fVar3;
  *(float *)(param_1 + 0x684) = fVar3;
  *(float *)(param_1 + 0x688) = fVar4;
  *(undefined1 *)(param_1 + 0x66c) = 0xff;
  *(float *)(param_1 + 0x6d0) = (float)dVar9;
  *(float *)(param_1 + 0x6cc) = fVar1 + *(float *)(param_1 + 0x6b8);
  *(float *)(param_1 + 0x758) = fVar7;
  *(float *)(param_1 + 0x75c) = fVar5;
  *(float *)(param_1 + 0x74c) = -(fVar2 - *(float *)(param_1 + 0x280));
  *(float *)(param_1 + 0x750) = fVar6;
  (**(code **)(*(int *)(param_1 + 0x6d4) + 0xc))(param_1 + 0x6d4);
  (**(code **)(*(int *)(param_1 + 0x6d4) + 0x1c))
            ((double)*(float *)(param_1 + 0x74c),(double)*(float *)(param_1 + 0x750),
             (double)*(float *)(param_1 + 0x758),(double)*(float *)(param_1 + 0x75c),param_1 + 0x6d4
            );
  iVar8 = *(int *)(param_1 + 0x48);
  *(int *)(param_1 + 0x6ec) = iVar8;
  if ((iVar8 != 0) && (iVar8 = FUN_8004c630(iVar8), 2 < iVar8)) {
    *(undefined4 *)(param_1 + 0x6f0) = 2;
  }
  fVar5 = FLOAT_805756f0;
  fVar4 = FLOAT_805756d8;
  fVar3 = FLOAT_805756d4;
  dVar9 = DOUBLE_80575690 * (double)*(float *)(param_1 + 0x758);
  fVar1 = FLOAT_805756e4 * (FLOAT_805756e8 - *(float *)(param_1 + 0x74c));
  fVar2 = FLOAT_805756f0 * FLOAT_80575698;
  *(undefined1 *)(param_1 + 0x700) = 0xff;
  *(float *)(param_1 + 0x764) = (float)dVar9;
  *(float *)(param_1 + 0x760) = fVar1 + *(float *)(param_1 + 0x74c);
  *(float *)(param_1 + 0x7ec) = fVar5;
  *(float *)(param_1 + 0x7f0) = fVar3;
  *(float *)(param_1 + 0x7e0) = -(fVar2 - *(float *)(param_1 + 0x1ec));
  *(float *)(param_1 + 0x7e4) = fVar4;
  (**(code **)(*(int *)(param_1 + 0x768) + 0xc))(param_1 + 0x768);
  (**(code **)(*(int *)(param_1 + 0x768) + 0x1c))
            ((double)*(float *)(param_1 + 0x7e0),(double)*(float *)(param_1 + 0x7e4),
             (double)*(float *)(param_1 + 0x7ec),(double)*(float *)(param_1 + 0x7f0),param_1 + 0x768
            );
  iVar8 = *(int *)(param_1 + 0x48);
  *(int *)(param_1 + 0x780) = iVar8;
  if ((iVar8 != 0) && (iVar8 = FUN_8004c630(iVar8), 2 < iVar8)) {
    *(undefined4 *)(param_1 + 0x784) = 2;
  }
  fVar5 = FLOAT_805756f0;
  fVar4 = FLOAT_805756d8;
  fVar3 = FLOAT_805756d4;
  dVar9 = DOUBLE_80575690 * (double)*(float *)(param_1 + 0x7ec);
  fVar1 = FLOAT_805756e4 * (FLOAT_805756e8 - *(float *)(param_1 + 0x7e0));
  fVar2 = FLOAT_805756f0 * FLOAT_80575698;
  *(undefined1 *)(param_1 + 0x794) = 0xff;
  *(float *)(param_1 + 0x7f8) = (float)dVar9;
  *(float *)(param_1 + 0x7f4) = fVar1 + *(float *)(param_1 + 0x7e0);
  *(float *)(param_1 + 0x880) = fVar5;
  *(float *)(param_1 + 0x884) = fVar3;
  *(float *)(param_1 + 0x874) = -(fVar2 - *(float *)(param_1 + 0x3a8));
  *(float *)(param_1 + 0x878) = fVar4;
  (**(code **)(*(int *)(param_1 + 0x7fc) + 0xc))(param_1 + 0x7fc);
  (**(code **)(*(int *)(param_1 + 0x7fc) + 0x1c))
            ((double)*(float *)(param_1 + 0x874),(double)*(float *)(param_1 + 0x878),
             (double)*(float *)(param_1 + 0x880),(double)*(float *)(param_1 + 0x884),param_1 + 0x7fc
            );
  iVar8 = *(int *)(param_1 + 0x48);
  *(int *)(param_1 + 0x814) = iVar8;
  if ((iVar8 != 0) && (iVar8 = FUN_8004c630(iVar8), 2 < iVar8)) {
    *(undefined4 *)(param_1 + 0x818) = 2;
  }
  fVar5 = FLOAT_805756f0;
  fVar4 = FLOAT_805756d8;
  fVar3 = FLOAT_805756d4;
  dVar9 = DOUBLE_80575690 * (double)*(float *)(param_1 + 0x880);
  fVar1 = FLOAT_805756e4 * (FLOAT_805756e8 - *(float *)(param_1 + 0x874));
  fVar2 = FLOAT_805756f0 * FLOAT_80575698;
  *(undefined1 *)(param_1 + 0x828) = 0xff;
  *(float *)(param_1 + 0x88c) = (float)dVar9;
  *(float *)(param_1 + 0x888) = fVar1 + *(float *)(param_1 + 0x874);
  *(float *)(param_1 + 0x914) = fVar5;
  *(float *)(param_1 + 0x918) = fVar3;
  *(float *)(param_1 + 0x908) = -(fVar2 - *(float *)(param_1 + 0x314));
  *(float *)(param_1 + 0x90c) = fVar4;
  (**(code **)(*(int *)(param_1 + 0x890) + 0xc))(param_1 + 0x890);
  (**(code **)(*(int *)(param_1 + 0x890) + 0x1c))
            ((double)*(float *)(param_1 + 0x908),(double)*(float *)(param_1 + 0x90c),
             (double)*(float *)(param_1 + 0x914),(double)*(float *)(param_1 + 0x918),param_1 + 0x890
            );
  iVar8 = *(int *)(param_1 + 0x48);
  *(int *)(param_1 + 0x8a8) = iVar8;
  if ((iVar8 != 0) && (iVar8 = FUN_8004c630(iVar8), 2 < iVar8)) {
    *(undefined4 *)(param_1 + 0x8ac) = 2;
  }
  fVar2 = FLOAT_805756e4;
  dVar9 = DOUBLE_80575690 * (double)*(float *)(param_1 + 0x914);
  fVar1 = FLOAT_805756e8 - *(float *)(param_1 + 0x908);
  *(undefined1 *)(param_1 + 0x8bc) = 0xff;
  *(float *)(param_1 + 0x920) = (float)dVar9;
  *(float *)(param_1 + 0x91c) = fVar2 * fVar1 + *(float *)(param_1 + 0x908);
  return;
}



// ===== 8019ac88 FUN_8019ac88 =====

void FUN_8019ac88(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x518;
  iVar1 = 0;
  iVar2 = param_1;
  do {
    if (iVar1 < 3) {
      FUN_8005250c(iVar3);
      *(undefined4 *)(iVar2 + 0x540) = 1;
    }
    else if (*(int *)(param_1 + 0x20) != 0) {
      FUN_8005250c(iVar3);
      *(undefined4 *)(iVar2 + 0x540) = 1;
    }
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 0x94;
    iVar3 = iVar3 + 0x94;
  } while (iVar1 < 8);
  return;
}



// ===== 8019ad04 FUN_8019ad04 =====

void FUN_8019ad04(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    *(undefined4 *)(param_1 + 0x540) = 0;
    if (*(int *)(param_1 + 0x58c) != -1) {
      FUN_8004bc54(*(int *)(param_1 + 0x58c));
      *(undefined4 *)(param_1 + 0x58c) = 0xffffffff;
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 0x94;
  } while (iVar1 < 8);
  return;
}



// ===== 8019ad7c FUN_8019ad7c =====

void FUN_8019ad7c(undefined4 param_1,undefined4 param_2,undefined2 *param_3)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  short sVar4;
  uint unaff_r27;
  int iVar5;
  short unaff_r31;
  undefined8 uVar6;
  float local_28;
  float local_24;
  float local_20;
  
  uVar6 = FUN_80255a0c();
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  iVar5 = 0;
  sVar4 = 1;
  if ((DAT_80499094 & 8) != 0) {
    sVar4 = 2;
  }
  if ((DAT_80499094 & 4) != 0) {
    sVar4 = sVar4 * 3;
  }
  if (DAT_8057117c == 7) {
    unaff_r31 = sVar4 * 900;
    if (*(int *)(iVar2 + 0x40) == 0) {
      uVar1 = 300;
    }
    else {
      uVar1 = (*(char *)(iVar2 + 0x24) + 9) * 0xd2;
    }
    unaff_r27 = uVar1 & 0xffff;
    iVar5 = FUN_80081c68(9,unaff_r27);
  }
  else if (DAT_8057117c < 7) {
    if (DAT_8057117c < 6) {
      if (-1 < DAT_8057117c) {
        unaff_r31 = sVar4 * 600;
        if (*(int *)(iVar2 + 0x40) == 0) {
          uVar1 = 600;
        }
        else {
          uVar1 = (*(char *)(iVar2 + 0x24) + 9) * 100;
        }
        unaff_r27 = uVar1 & 0xffff;
        iVar5 = FUN_80081c68(6,unaff_r27);
        iVar2 = FUN_8014d9a4(0x44);
        if (iVar2 == 0) {
          uVar1 = DAT_8049b18a + 1;
          if (0xff < uVar1) {
            uVar1 = 0xff;
          }
          DAT_8049b18a = (ushort)uVar1;
          FUN_8014d9dc(0x44,1);
        }
      }
    }
    else {
      unaff_r31 = sVar4 * 900;
      if (*(int *)(iVar2 + 0x40) == 0) {
        uVar1 = 300;
      }
      else {
        uVar1 = (*(char *)(iVar2 + 0x24) + 9) * 0x8c;
      }
      unaff_r27 = uVar1 & 0xffff;
      iVar5 = FUN_80081c68(8,unaff_r27);
    }
  }
  else if (DAT_8057117c < 9) {
    unaff_r31 = sVar4 * 600;
    if (*(int *)(iVar2 + 0x40) == 0) {
      uVar1 = 300;
    }
    else {
      uVar1 = (*(char *)(iVar2 + 0x24) + 9) * 100;
    }
    unaff_r27 = uVar1 & 0xffff;
    iVar5 = FUN_80081c68(7,unaff_r27);
  }
  if (iVar5 != 0) {
    local_20 = FLOAT_80575678;
    local_24 = FLOAT_80575678;
    local_28 = FLOAT_80575678;
    pfVar3 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_28 = *pfVar3;
    local_20 = pfVar3[2];
    local_24 = pfVar3[1] + FLOAT_805756a4 + (float)DAT_804863d8[0x2d];
    FUN_800d783c(0x2e,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
  }
  if (((short *)uVar6 != (short *)0x0) && (param_3 != (undefined2 *)0x0)) {
    *(short *)uVar6 = unaff_r31;
    *param_3 = (short)unaff_r27;
  }
  FUN_80255a58();
  return;
}



// ===== 8019b00c FUN_8019b00c =====

void FUN_8019b00c(void)

{
  uint uVar1;
  
  uVar1 = 0;
  if (DAT_8057117c == 3) {
    uVar1 = 0xd45;
  }
  else if (DAT_8057117c < 3) {
    if (DAT_8057117c == 1) {
      uVar1 = 0xd46;
    }
    else if (DAT_8057117c < 1) {
      if (-1 < DAT_8057117c) {
        uVar1 = 0xd47;
      }
    }
    else {
      uVar1 = 0xd49;
    }
  }
  else if ((DAT_8057117c < 9) && (DAT_8057117c < 5)) {
    uVar1 = 0xd48;
  }
  FUN_8010a74c(-0x7fb46260,uVar1);
  return;
}



// ===== 8019b07c FUN_8019b07c =====

void FUN_8019b07c(void)

{
  int iVar1;
  int iVar2;
  double dVar3;
  
  iVar1 = (int)*(float *)(*(int *)(DAT_804863d8 + 0x70) + 0x54);
  dVar3 = FUN_80064f9c(DAT_804863d8);
  iVar2 = (int)dVar3;
  if (DAT_8057117c == 6) {
    if (iVar1 == iVar2 / 2) {
      FUN_8010a74c(-0x7fb46260,0xd41);
    }
  }
  else if (DAT_8057117c < 6) {
    if ((4 < DAT_8057117c) &&
       (((((DAT_80492830 == '\x01' && (iVar1 == 0x14)) ||
          ((DAT_80492830 == '\x02' && (iVar1 == (iVar1 / (iVar2 / 2)) * (iVar2 / 2))))) ||
         ((DAT_80492830 == '\x03' && (iVar1 == iVar2 + -1)))) ||
        ((DAT_80492830 == '\x04' && (iVar1 == iVar2 + -1)))))) {
      FUN_8010a74c(-0x7fb46260,0xd44);
    }
  }
  else if (DAT_8057117c == 8) {
    if (iVar1 == iVar2 / 2) {
      FUN_8010a74c(-0x7fb46260,0xd43);
    }
  }
  else if ((DAT_8057117c < 8) && (iVar1 == (iVar1 / (iVar2 / 2)) * (iVar2 / 2))) {
    FUN_8010a74c(-0x7fb46260,0xd42);
  }
  return;
}



// ===== 8019b214 FUN_8019b214 =====

void FUN_8019b214(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  
  piVar7 = (int *)FUN_800545e4();
  iVar8 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar7,0x577,
                       1,0,0xffffffff);
  iVar9 = FUN_80045be0(iVar8);
  *(undefined4 *)(param_9 + 0x4dc) = 0xffffffff;
  iVar9 = FUN_8004bf2c(iVar9,0);
  *(int *)(param_9 + 0x4dc) = iVar9;
  piVar7 = (int *)FUN_800545e4();
  if (piVar7[4] == 0) {
    if (piVar7[8] == 0) {
      FUN_80040e98(*piVar7,iVar8);
    }
    else {
      FUN_80094ec0((int)(piVar7 + 9),iVar8);
    }
  }
  else {
    FUN_80040e98(*piVar7,iVar8);
  }
  fVar6 = FLOAT_80575700;
  fVar5 = FLOAT_805756fc;
  fVar4 = FLOAT_805756f8;
  fVar3 = FLOAT_805756f4;
  fVar2 = FLOAT_80575698;
  dVar11 = (double)FLOAT_805756fc;
  dVar10 = DOUBLE_80575690 * dVar11;
  *(float *)(param_9 + 0x4e0) = FLOAT_805756f4;
  fVar1 = (float)dVar10;
  *(float *)(param_9 + 0x4e4) = fVar4;
  *(float *)(param_9 + 0x4ec) = fVar5;
  *(float *)(param_9 + 0x4f0) = fVar6;
  *(float *)(param_9 + 0x4f8) = fVar1;
  *(float *)(param_9 + 0x4f4) = (float)(dVar11 - (double)fVar1) * fVar2 + fVar3;
  (**(code **)(*(int *)(param_9 + 0x468) + 0xc))(param_9 + 0x468);
  (**(code **)(*(int *)(param_9 + 0x468) + 0x1c))
            ((double)*(float *)(param_9 + 0x4e0),(double)*(float *)(param_9 + 0x4e4),
             (double)*(float *)(param_9 + 0x4ec),(double)*(float *)(param_9 + 0x4f0),param_9 + 0x468
            );
  iVar8 = *(int *)(param_9 + 0x4dc);
  *(int *)(param_9 + 0x480) = iVar8;
  if ((iVar8 != 0) && (iVar8 = FUN_8004c630(iVar8), 2 < iVar8)) {
    *(undefined4 *)(param_9 + 0x484) = 2;
  }
  fVar3 = FLOAT_80575708;
  fVar2 = FLOAT_80575704;
  fVar1 = FLOAT_80575678;
  *(undefined1 *)(param_9 + 0x494) = 0xff;
  *(undefined4 *)(param_9 + 0x500) = 0;
  *(float *)(param_9 + 0x504) = fVar2;
  *(float *)(param_9 + 0x508) = fVar3;
  *(float *)(param_9 + 0x510) = fVar1;
  *(undefined1 *)(param_9 + 0x4fc) = 0;
  return;
}



// ===== 8019b39c FUN_8019b39c =====

void FUN_8019b39c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  float fVar6;
  double dVar7;
  float local_88;
  undefined4 local_84;
  undefined4 local_80;
  float local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  
  iVar3 = *(int *)(param_1 + 0x40);
  if (iVar3 == 1) {
    iVar3 = FUN_800bede4(-0x7fb8d0b8,(uint)*(ushort *)(param_1 + 0x18));
    piVar5 = (int *)FUN_800545e4();
    if (piVar5[4] == 0) {
      if (piVar5[8] == 0) {
        piVar5 = (int *)FUN_80040cd8(*piVar5,0x48,piVar5[3],piVar5 + 6);
      }
      else {
        piVar5 = (int *)FUN_80094e80((int)(piVar5 + 9),0x20,0x48);
      }
    }
    else {
      piVar5 = (int *)FUN_80040db8(*piVar5,0x48,piVar5[3],piVar5 + 6);
    }
    if (piVar5 != (int *)0x0) {
      FUN_800514a0(piVar5,iVar3);
    }
    uVar4 = (uint)*(ushort *)(param_1 + 0x18);
    *(int **)(param_1 + 0x500) = piVar5;
    local_38 = FLOAT_8057570c;
    local_4c = (float)(&DAT_804a1a18)[uVar4 * 0xd];
    local_48 = (float)(&DAT_804a1a1c)[uVar4 * 0xd];
    local_44 = (&DAT_804a1a20)[uVar4 * 0xd];
    fVar6 = (float)(&DAT_804a1a2c)[uVar4 * 0xd];
    local_40 = FLOAT_8057570c * (float)(&DAT_804a1a24)[uVar4 * 0xd];
    local_3c = FLOAT_8057570c * (float)(&DAT_804a1a28)[uVar4 * 0xd];
    *(float *)(param_1 + 0x504) = *(float *)(param_1 + 0x504) + local_4c;
    local_38 = local_38 * fVar6;
    dVar7 = (double)FLOAT_80575710;
    *(float *)(param_1 + 0x508) = *(float *)(param_1 + 0x508) + local_48;
    *(undefined4 *)(param_1 + 0x50c) = local_44;
    local_7c = (float)(&DAT_804a1a30)[uVar4 * 0xd];
    local_78 = (&DAT_804a1a34)[uVar4 * 0xd];
    local_74 = (&DAT_804a1a38)[uVar4 * 0xd];
    FUN_802343c8(dVar7,&local_7c,&local_7c);
    iVar3 = *(int *)(param_1 + 0x500);
    *(float *)(iVar3 + 0x1c) = local_7c;
    *(undefined4 *)(iVar3 + 0x20) = local_78;
    *(undefined4 *)(iVar3 + 0x24) = local_74;
    iVar3 = *(int *)(param_1 + 0x500);
    *(float *)(iVar3 + 0x10) = local_40;
    *(float *)(iVar3 + 0x14) = local_3c;
    *(float *)(iVar3 + 0x18) = local_38;
    uVar1 = *(undefined4 *)(param_1 + 0x50c);
    uVar2 = *(undefined4 *)(param_1 + 0x508);
    iVar3 = *(int *)(param_1 + 0x500);
    *(float *)(iVar3 + 4) = *(float *)(param_1 + 0x504) + *(float *)(param_1 + 0x510);
    *(undefined4 *)(iVar3 + 8) = uVar2;
    *(undefined4 *)(iVar3 + 0xc) = uVar1;
    if ((*(int *)(param_1 + 0x480) != 0) &&
       (iVar3 = FUN_8004c630(*(int *)(param_1 + 0x480)), 1 < iVar3)) {
      *(undefined4 *)(param_1 + 0x484) = 1;
    }
  }
  else if (iVar3 < 1) {
    if ((-1 < iVar3) && (*(ushort *)(param_1 + 0x1c) != 0x2e8)) {
      iVar3 = FUN_800bede4(-0x7fb8d0b8,(uint)*(ushort *)(param_1 + 0x1c));
      piVar5 = (int *)FUN_800545e4();
      if (piVar5[4] == 0) {
        if (piVar5[8] == 0) {
          piVar5 = (int *)FUN_80040cd8(*piVar5,0x48,piVar5[3],piVar5 + 6);
        }
        else {
          piVar5 = (int *)FUN_80094e80((int)(piVar5 + 9),0x20,0x48);
        }
      }
      else {
        piVar5 = (int *)FUN_80040db8(*piVar5,0x48,piVar5[3],piVar5 + 6);
      }
      if (piVar5 != (int *)0x0) {
        FUN_800514a0(piVar5,iVar3);
      }
      uVar4 = (uint)*(ushort *)(param_1 + 0x1c);
      *(int **)(param_1 + 0x500) = piVar5;
      local_20 = FLOAT_8057570c;
      local_34 = (float)(&DAT_804a1a18)[uVar4 * 0xd];
      local_30 = (float)(&DAT_804a1a1c)[uVar4 * 0xd];
      local_2c = (&DAT_804a1a20)[uVar4 * 0xd];
      fVar6 = (float)(&DAT_804a1a2c)[uVar4 * 0xd];
      local_28 = FLOAT_8057570c * (float)(&DAT_804a1a24)[uVar4 * 0xd];
      local_24 = FLOAT_8057570c * (float)(&DAT_804a1a28)[uVar4 * 0xd];
      *(float *)(param_1 + 0x504) = *(float *)(param_1 + 0x504) + local_34;
      local_20 = local_20 * fVar6;
      dVar7 = (double)FLOAT_80575710;
      *(float *)(param_1 + 0x508) = *(float *)(param_1 + 0x508) + local_30;
      *(undefined4 *)(param_1 + 0x50c) = local_2c;
      local_70 = (float)(&DAT_804a1a30)[uVar4 * 0xd];
      local_6c = (&DAT_804a1a34)[uVar4 * 0xd];
      local_68 = (&DAT_804a1a38)[uVar4 * 0xd];
      FUN_802343c8(dVar7,&local_70,&local_70);
      iVar3 = *(int *)(param_1 + 0x500);
      *(float *)(iVar3 + 0x1c) = local_70;
      *(undefined4 *)(iVar3 + 0x20) = local_6c;
      *(undefined4 *)(iVar3 + 0x24) = local_68;
      iVar3 = *(int *)(param_1 + 0x500);
      *(float *)(iVar3 + 0x10) = local_28;
      *(float *)(iVar3 + 0x14) = local_24;
      *(float *)(iVar3 + 0x18) = local_20;
      uVar1 = *(undefined4 *)(param_1 + 0x50c);
      uVar2 = *(undefined4 *)(param_1 + 0x508);
      iVar3 = *(int *)(param_1 + 0x500);
      *(float *)(iVar3 + 4) = *(float *)(param_1 + 0x504) + *(float *)(param_1 + 0x510);
      *(undefined4 *)(iVar3 + 8) = uVar2;
      *(undefined4 *)(iVar3 + 0xc) = uVar1;
      if ((*(int *)(param_1 + 0x480) != 0) &&
         (iVar3 = FUN_8004c630(*(int *)(param_1 + 0x480)), 1 < iVar3)) {
        *(undefined4 *)(param_1 + 0x484) = 1;
      }
    }
  }
  else if (iVar3 < 3) {
    iVar3 = FUN_800bede4(-0x7fb8d0b8,(uint)*(ushort *)(param_1 + 0x18));
    piVar5 = (int *)FUN_800545e4();
    if (piVar5[4] == 0) {
      if (piVar5[8] == 0) {
        piVar5 = (int *)FUN_80040cd8(*piVar5,0x48,piVar5[3],piVar5 + 6);
      }
      else {
        piVar5 = (int *)FUN_80094e80((int)(piVar5 + 9),0x20,0x48);
      }
    }
    else {
      piVar5 = (int *)FUN_80040db8(*piVar5,0x48,piVar5[3],piVar5 + 6);
    }
    if (piVar5 != (int *)0x0) {
      FUN_800514a0(piVar5,iVar3);
    }
    uVar4 = (uint)*(ushort *)(param_1 + 0x18);
    *(int **)(param_1 + 0x500) = piVar5;
    local_50 = FLOAT_8057570c;
    local_64 = (float)(&DAT_804a1a18)[uVar4 * 0xd];
    local_60 = (float)(&DAT_804a1a1c)[uVar4 * 0xd];
    local_5c = (&DAT_804a1a20)[uVar4 * 0xd];
    fVar6 = (float)(&DAT_804a1a2c)[uVar4 * 0xd];
    local_58 = FLOAT_8057570c * (float)(&DAT_804a1a24)[uVar4 * 0xd];
    local_54 = FLOAT_8057570c * (float)(&DAT_804a1a28)[uVar4 * 0xd];
    *(float *)(param_1 + 0x504) = *(float *)(param_1 + 0x504) + local_64;
    local_50 = local_50 * fVar6;
    dVar7 = (double)FLOAT_80575710;
    *(float *)(param_1 + 0x508) = *(float *)(param_1 + 0x508) + local_60;
    *(undefined4 *)(param_1 + 0x50c) = local_5c;
    local_88 = (float)(&DAT_804a1a30)[uVar4 * 0xd];
    local_84 = (&DAT_804a1a34)[uVar4 * 0xd];
    local_80 = (&DAT_804a1a38)[uVar4 * 0xd];
    FUN_802343c8(dVar7,&local_88,&local_88);
    iVar3 = *(int *)(param_1 + 0x500);
    *(float *)(iVar3 + 0x1c) = local_88;
    *(undefined4 *)(iVar3 + 0x20) = local_84;
    *(undefined4 *)(iVar3 + 0x24) = local_80;
    iVar3 = *(int *)(param_1 + 0x500);
    *(float *)(iVar3 + 0x10) = local_58;
    *(float *)(iVar3 + 0x14) = local_54;
    *(float *)(iVar3 + 0x18) = local_50;
    uVar1 = *(undefined4 *)(param_1 + 0x50c);
    uVar2 = *(undefined4 *)(param_1 + 0x508);
    iVar3 = *(int *)(param_1 + 0x500);
    *(float *)(iVar3 + 4) = *(float *)(param_1 + 0x504) + *(float *)(param_1 + 0x510);
    *(undefined4 *)(iVar3 + 8) = uVar2;
    *(undefined4 *)(iVar3 + 0xc) = uVar1;
    if ((*(int *)(param_1 + 0x480) != 0) &&
       (iVar3 = FUN_8004c630(*(int *)(param_1 + 0x480)), 0 < iVar3)) {
      *(undefined4 *)(param_1 + 0x484) = 0;
    }
  }
  return;
}



// ===== 8019b970 FUN_8019b970 =====

void FUN_8019b970(double param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  float fVar1;
  int iVar2;
  wchar_t *pwVar3;
  undefined4 *puVar4;
  short *psVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  double dVar9;
  double extraout_f1;
  double extraout_f1_00;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  byte abStackY_ac [4];
  undefined4 in_stack_ffffff58;
  byte abStack_68 [64];
  undefined4 local_28;
  int iStack_24;
  undefined4 local_20;
  uint uStack_1c;
  longlong local_18;
  
  local_28 = 0x43300000;
  local_20 = 0x43300000;
  if (*(int *)(param_9 + 0x500) != 0) {
    param_1 = (double)FUN_8007b03c(&DAT_803cb934,*(int *)(param_9 + 0x500));
  }
  iVar2 = *(int *)(param_9 + 0x40);
  if (iVar2 == 1) {
    FUN_8025b994(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)abStack_68,
                 s_Lv____d_8033ae28,(uint)*(byte *)(param_9 + 0x1b),param_12,param_13,param_14,
                 param_15,param_16,in_stack_ffffff58);
    dVar10 = (double)FLOAT_80575738;
    dVar11 = (double)FLOAT_80575718;
    dVar12 = (double)FLOAT_8057571c;
    FUN_80052904((double)(float)(DOUBLE_80575728 *
                                 (DOUBLE_80575730 - (double)*(float *)(param_9 + 0x514)) +
                                DOUBLE_80575720),dVar10,dVar11,dVar12,param_5,param_6,param_7,
                 param_8,abStack_68,3);
    psVar5 = (short *)FUN_800cd694((uint)*(ushort *)(param_9 + 0x18));
    dVar9 = extraout_f1;
    puVar4 = (undefined4 *)FUN_80052c30();
    dVar9 = FUN_80079bf8(dVar9,dVar10,dVar11,dVar12,param_5,param_6,param_7,param_8,puVar4,psVar5);
    iVar2 = FUN_802558e4(dVar9);
    iVar6 = FUN_800cd694((uint)*(ushort *)(param_9 + 0x18));
    dVar10 = (double)FLOAT_8057573c;
    dVar13 = (double)((float)((double)CONCAT44(local_28,iVar2) - DOUBLE_805756c0) * FLOAT_80575698);
    dVar11 = (double)FLOAT_80575718;
    dVar12 = (double)FLOAT_8057571c;
    iStack_24 = iVar2;
    dVar9 = (double)FUN_80052a08(-(double)(float)(dVar13 * (double)*(float *)(param_9 + 0x514) -
                                                 (double)FLOAT_80575714),dVar10,dVar11,dVar12,iVar6,
                                 3);
    pwVar3 = FUN_801412f8(0x15,8,(int *)0x0);
    puVar4 = (undefined4 *)FUN_80052c30();
    dVar9 = FUN_80079bf8(dVar9,dVar10,dVar11,dVar12,dVar13,param_6,param_7,param_8,puVar4,pwVar3);
    uVar7 = FUN_802558e4(dVar9);
    pwVar3 = FUN_801412f8(0x15,8,(int *)0x0);
    uStack_1c = uVar7;
    FUN_80052a08(-(double)((float)((double)CONCAT44(local_20,uVar7) - DOUBLE_805756c0) *
                           FLOAT_80575698 * FLOAT_80575740 * *(float *)(param_9 + 0x514) -
                          FLOAT_80575714),(double)FLOAT_80575744,(double)FLOAT_80575718,
                 (double)FLOAT_80575748,(int)pwVar3,3);
  }
  else if (iVar2 < 1) {
    if (-1 < iVar2) {
      if (*(char *)(param_9 + 0x464) == '\x06') {
        pwVar3 = FUN_801412f8(0x15,0x47,(int *)0x0);
      }
      else if (*(int *)(param_9 + 0x20) == 0) {
        pwVar3 = FUN_801412f8(0x15,0x48,(int *)0x0);
      }
      else {
        pwVar3 = FUN_801412f8(0x15,9,(int *)0x0);
      }
      puVar4 = (undefined4 *)FUN_80052c30();
      dVar9 = FUN_80079bf8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar4,
                           pwVar3);
      iStack_24 = FUN_802558e4(dVar9);
      if (*(short *)(param_9 + 0x1c) == 0x2e8) {
        fVar1 = FLOAT_805756e8;
      }
      else {
        fVar1 = FLOAT_80575714;
      }
      uVar7 = (uint)fVar1;
      local_18 = (longlong)(int)uVar7;
      uStack_1c = uVar7 ^ 0x80000000;
      FUN_80052a08(-(double)((float)((double)CONCAT44(local_28,iStack_24) - DOUBLE_805756c0) *
                             FLOAT_80575698 * *(float *)(param_9 + 0x514) -
                            (float)((double)(CONCAT44(local_20,uVar7) ^ 0x80000000) -
                                   DOUBLE_805756b8)),(double)FLOAT_80575708,(double)FLOAT_80575718,
                   (double)FLOAT_8057571c,(int)pwVar3,3);
    }
  }
  else if (iVar2 < 3) {
    FUN_8025b994(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)(abStackY_ac + 4),s_Lv____d_8033ae28,(uint)*(byte *)(param_9 + 0x1b),param_12,
                 param_13,param_14,param_15,param_16,in_stack_ffffff58);
    dVar10 = (double)FLOAT_80575738;
    dVar11 = (double)FLOAT_80575718;
    dVar12 = (double)FLOAT_8057571c;
    FUN_80052904((double)(float)(DOUBLE_80575750 *
                                 (DOUBLE_80575730 - (double)*(float *)(param_9 + 0x514)) +
                                DOUBLE_80575720),dVar10,dVar11,dVar12,param_5,param_6,param_7,
                 param_8,abStackY_ac + 4,3);
    psVar5 = (short *)FUN_800cd694((uint)*(ushort *)(param_9 + 0x18));
    dVar9 = extraout_f1_00;
    puVar4 = (undefined4 *)FUN_80052c30();
    dVar9 = FUN_80079bf8(dVar9,dVar10,dVar11,dVar12,param_5,param_6,param_7,param_8,puVar4,psVar5);
    iVar2 = FUN_802558e4(dVar9);
    iVar6 = FUN_800cd694((uint)*(ushort *)(param_9 + 0x18));
    dVar10 = (double)FLOAT_8057573c;
    dVar13 = (double)((float)((double)CONCAT44(local_28,iVar2) - DOUBLE_805756c0) * FLOAT_80575698);
    dVar11 = (double)FLOAT_80575718;
    dVar12 = (double)FLOAT_8057571c;
    iStack_24 = iVar2;
    dVar9 = (double)FUN_80052a08(-(double)(float)(dVar13 * (double)*(float *)(param_9 + 0x514) -
                                                 (double)FLOAT_80575714),dVar10,dVar11,dVar12,iVar6,
                                 3);
    pwVar3 = FUN_801412f8(0x15,7,(int *)0x0);
    puVar4 = (undefined4 *)FUN_80052c30();
    dVar9 = FUN_80079bf8(dVar9,dVar10,dVar11,dVar12,dVar13,param_6,param_7,param_8,puVar4,pwVar3);
    uVar7 = FUN_802558e4(dVar9);
    pwVar3 = FUN_801412f8(0x15,7,(int *)0x0);
    uStack_1c = uVar7;
    FUN_80052a08(-(double)((float)((double)CONCAT44(local_20,uVar7) - DOUBLE_805756c0) *
                           FLOAT_80575698 * FLOAT_80575740 * *(float *)(param_9 + 0x514) -
                          FLOAT_80575714),(double)FLOAT_80575744,(double)FLOAT_80575718,
                 (double)FLOAT_80575748,(int)pwVar3,3);
  }
  *(undefined1 *)(param_9 + 0x494) = *(undefined1 *)(param_9 + 0x4fc);
  FUN_8005250c(param_9 + 0x468);
  *(undefined4 *)(param_9 + 0x490) = 1;
  if (*(byte *)(param_9 + 0x4fc) < 0xff) {
    uVar8 = *(byte *)(param_9 + 0x4fc) + 10;
    uVar7 = 0xff;
    if (uVar8 < 0x100) {
      uVar7 = uVar8;
    }
    *(char *)(param_9 + 0x4fc) = (char)uVar7;
  }
  return;
}



// ===== 8019bd50 FUN_8019bd50 =====

void FUN_8019bd50(int param_1)

{
  int *piVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x490) = 0;
  if (*(int **)(param_1 + 0x500) != (int *)0x0) {
    iVar2 = **(int **)(param_1 + 0x500);
    if (iVar2 != 0) {
      FUN_800beee0(&DAT_80472f48,iVar2);
    }
    iVar2 = *(int *)(param_1 + 0x500);
    if (iVar2 != 0) {
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,iVar2);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),iVar2);
        }
      }
      else {
        FUN_80040e98(*piVar1,iVar2);
      }
    }
    *(undefined4 *)(param_1 + 0x500) = 0;
  }
  if (*(int *)(param_1 + 0x4dc) != -1) {
    FUN_8004bc54(*(int *)(param_1 + 0x4dc));
    *(undefined4 *)(param_1 + 0x4dc) = 0xffffffff;
  }
  return;
}



// ===== 8019be38 FUN_8019be38 =====

void FUN_8019be38(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = FUN_802558e4((double)*(float *)(*(int *)(param_1 + 0x70) + 0x54));
  iVar3 = *(int *)(param_1 + 0xa08);
  if ((iVar3 < 0x21) && (uVar2 == (byte)(&DAT_80468df2)[iVar3 * 0x58])) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    if (*(int *)(param_1 + 0x290) == 7) {
      uVar2 = countLeadingZeros(iVar3 + -5);
      FUN_8019bf38(param_1,1,uVar2 >> 5);
    }
    else {
      uVar2 = countLeadingZeros(*(int *)(param_1 + 0x290) + -0x16);
      FUN_8019bf38(param_1,1,uVar2 >> 5);
    }
  }
  else {
    if ((iVar3 < 0x21) && (uVar2 == (byte)(&DAT_80468df3)[*(int *)(param_1 + 0xa08) * 0x58])) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      FUN_8019bf38(param_1,0,0);
    }
  }
  return;
}



// ===== 8019bf38 FUN_8019bf38 =====

/* WARNING: Removing unreachable block (ram,0x8019ca00) */
/* WARNING: Removing unreachable block (ram,0x8019c9f8) */
/* WARNING: Removing unreachable block (ram,0x8019bf50) */
/* WARNING: Removing unreachable block (ram,0x8019bf48) */

void FUN_8019bf38(undefined4 param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  float fVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  double in_f30;
  double dVar15;
  double in_f31;
  double dVar16;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar17;
  undefined4 local_78 [2];
  uint local_70 [4];
  uint local_60 [4];
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar17 = FUN_80255a0c();
  iVar12 = (int)((ulonglong)uVar17 >> 0x20);
  local_50 = 0x43300000;
  local_48 = 0x43300000;
  if ((int)uVar17 == 0) {
    FUN_8007da30(iVar12 + 0x54c,0);
    if (*(int *)(iVar12 + 0x6e8) == 0) {
      iVar12 = 0;
    }
    else {
      iVar12 = iVar12 + 0x5f8;
    }
    if (iVar12 != 0) {
      *(undefined4 *)(iVar12 + 0x30) = 0x1a;
    }
  }
  else if (((int)(-*(uint *)(iVar12 + 0x5bc) | *(uint *)(iVar12 + 0x5bc)) < 0) &&
          (*(int *)(iVar12 + 0x5d0) != 0)) {
    FUN_8007da30(iVar12 + 0x54c,1);
    if (param_3 == 0) {
      uVar14 = 0;
    }
    else {
      uVar14 = 0x200;
    }
    if (*(int *)(iVar12 + 0x5c0) == 0x285) {
      uVar14 = 0x100;
    }
    uVar9 = (uint)DAT_80499099 + DAT_8049e140;
    if ((int)uVar9 < 1) {
      uVar9 = 0;
    }
    if (0x3e6 < (int)uVar9) {
      uVar9 = 999;
    }
    if ((int)uVar9 < 0) {
      uVar9 = 0;
    }
    uStack_4c = uVar9 & 0xffff;
    dVar15 = (double)(float)((double)(CONCAT44(local_50,uVar9) & 0xffffffff0000ffff) -
                            DOUBLE_80575760);
    uVar9 = (uint)(byte)(&DAT_8049f7cf)[(*(int *)(iVar12 + 0x5c0) + -0x1f8) * 0x14];
    if (((param_3 != 0) && (iVar10 = *(int *)(iVar12 + 0xa08), iVar10 != 0x1f)) && (iVar10 != 0x20))
    {
      if (uVar9 == 3) {
        uStack_44 = (uint)(ushort)(&DAT_80468df8)[iVar10 * 0x2c];
        dVar15 = (double)(float)(dVar15 + (double)(float)((double)CONCAT44(local_48,uStack_44) -
                                                         DOUBLE_80575760));
      }
      else if (uVar9 < 3) {
        if (uVar9 == 1) {
          uStack_44 = (uint)(ushort)(&DAT_80468df4)[iVar10 * 0x2c];
          dVar15 = (double)(float)(dVar15 + (double)(float)((double)CONCAT44(local_48,uStack_44) -
                                                           DOUBLE_80575760));
        }
        else if (uVar9 != 0) {
          uStack_4c = (uint)(ushort)(&DAT_80468df6)[iVar10 * 0x2c];
          dVar15 = (double)(float)(dVar15 + (double)(float)((double)CONCAT44(local_50,uStack_4c) -
                                                           DOUBLE_80575760));
        }
      }
      else if (uVar9 < 5) {
        uStack_4c = (uint)(ushort)(&DAT_80468dfa)[iVar10 * 0x2c];
        dVar15 = (double)(float)(dVar15 + (double)(float)((double)CONCAT44(local_50,uStack_4c) -
                                                         DOUBLE_80575760));
      }
    }
    if (param_3 == 0) {
      uVar13 = DAT_8049e19c;
      if ((int)DAT_8049e19c < 0) {
        uVar13 = 0;
      }
    }
    else {
      uVar13 = (byte)(&DAT_80468dfc)[*(int *)(iVar12 + 0xa08) * 0x58 + uVar9] + DAT_8049e19c;
      if ((int)((byte)(&DAT_80468dfc)[*(int *)(iVar12 + 0xa08) * 0x58 + uVar9] + DAT_8049e19c) < 0)
      {
        uVar13 = 0;
      }
    }
    uVar11 = FUN_80040b64();
    if (uVar11 % 0x65 < uVar13) {
      uVar14 = uVar14 | 0x20000;
    }
    uVar13 = 0;
    if (param_3 != 0) {
      uVar13 = (uint)(byte)(&DAT_80468dff)[uVar9 + *(int *)(iVar12 + 0xa08) * 0x58];
    }
    uVar11 = FUN_80040b64();
    if (uVar11 % 0x65 < uVar13) {
      uVar14 = uVar14 | 0x8000000;
    }
    bVar2 = true;
    if (((DAT_80499094 & 0x80000) == 0) && (uVar13 = FUN_801a8f18(-0x7fb61ec0,0x80000), uVar13 == 0)
       ) {
      bVar2 = false;
    }
    if ((bVar2) || (uVar13 = FUN_801a8f18(-0x7fb61ec0,0x80000), uVar13 != 0)) {
      uVar14 = uVar14 | 0x80;
    }
    if ((DAT_8049e1a1 & 1) != 0) {
      uVar14 = uVar14 | 0x100000;
    }
    if ((DAT_8049e1a1 & 2) != 0) {
      uVar14 = uVar14 | 0x200000;
    }
    if ((DAT_8049e1a1 & 4) != 0) {
      uVar14 = uVar14 | 0x400000;
    }
    if ((DAT_8049e1a1 & 8) != 0) {
      uVar14 = uVar14 | 0x800000;
    }
    iVar10 = *(int *)(iVar12 + 0x5c0);
    bVar3 = true;
    bVar2 = false;
    if ((0x1f7 < iVar10) && (iVar10 < 0x20e)) {
      bVar2 = true;
    }
    if (!bVar2) {
      bVar2 = false;
      if ((0x270 < iVar10) && (iVar10 < 0x276)) {
        bVar2 = true;
      }
      if (!bVar2) {
        bVar3 = false;
      }
    }
    if (bVar3) {
      uVar14 = uVar14 | 0x400;
    }
    else {
      bVar3 = true;
      bVar2 = false;
      if ((0x20d < iVar10) && (iVar10 < 0x224)) {
        bVar2 = true;
      }
      if (!bVar2) {
        bVar2 = false;
        if ((0x24f < iVar10) && (iVar10 < 0x266)) {
          bVar2 = true;
        }
        if (!bVar2) {
          bVar3 = false;
        }
      }
      if (bVar3) {
        uVar14 = uVar14 | 0x800;
      }
      else {
        bVar2 = false;
        if ((0x223 < iVar10) && (iVar10 < 0x23a)) {
          bVar2 = true;
        }
        if (bVar2) {
          uVar14 = uVar14 | 0x1000;
        }
        else {
          bVar7 = true;
          bVar6 = true;
          bVar5 = true;
          bVar4 = true;
          bVar3 = true;
          bVar2 = false;
          if ((0x239 < iVar10) && (iVar10 < 0x250)) {
            bVar2 = true;
          }
          if (!bVar2) {
            bVar2 = false;
            if ((0x265 < iVar10) && (iVar10 < 0x271)) {
              bVar2 = true;
            }
            if (!bVar2) {
              bVar3 = false;
            }
          }
          if (!bVar3) {
            bVar2 = false;
            if ((0x275 < iVar10) && (iVar10 < 0x27b)) {
              bVar2 = true;
            }
            if (!bVar2) {
              bVar4 = false;
            }
          }
          if (!bVar4) {
            bVar2 = false;
            if ((0x27a < iVar10) && (iVar10 < 0x280)) {
              bVar2 = true;
            }
            if (!bVar2) {
              bVar5 = false;
            }
          }
          if (!bVar5) {
            bVar2 = false;
            if ((0x270 < iVar10) && (iVar10 < 0x276)) {
              bVar2 = true;
            }
            if (!bVar2) {
              bVar6 = false;
            }
          }
          if (!bVar6) {
            bVar2 = false;
            if ((0x27f < iVar10) && (iVar10 < 0x285)) {
              bVar2 = true;
            }
            if (!bVar2) {
              bVar7 = false;
            }
          }
          if (bVar7) {
            uVar14 = uVar14 | 0x2000;
          }
        }
      }
    }
    if ((*(int *)(iVar12 + 0xa08) == 0x1c) || (*(int *)(iVar12 + 0xa08) == 0x1d)) {
      local_60[0] = DAT_8033ae38;
      local_60[1] = DAT_8033ae3c;
      local_60[2] = DAT_8033ae40;
      local_60[3] = DAT_8033ae44;
      uVar13 = FUN_80040b64();
      if (uVar13 % 0x65 < local_60[uVar9]) {
        uVar14 = uVar14 | 0x2000000;
      }
      uVar14 = uVar14 | 0x80;
    }
    bVar2 = true;
    if (((DAT_80499094 & 0x40000) == 0) && (uVar9 = FUN_801a8f18(-0x7fb61ec0,0x40000), uVar9 == 0))
    {
      bVar2 = false;
    }
    if (bVar2) {
      uVar14 = uVar14 | 0x4000;
    }
    bVar2 = true;
    if (((DAT_80499094 & 0x2000) == 0) && (uVar9 = FUN_801a8f18(-0x7fb61ec0,0x2000), uVar9 == 0)) {
      bVar2 = false;
    }
    if ((bVar2) && (uVar9 = FUN_80040b64(), (int)(uVar9 % 0x65) < DAT_8049e1a8)) {
      uVar14 = uVar14 | 0x1000000;
    }
    bVar2 = true;
    if (((DAT_80499094 & 0x4000) == 0) && (uVar9 = FUN_801a8f18(-0x7fb61ec0,0x4000), uVar9 == 0)) {
      bVar2 = false;
    }
    if ((bVar2) && (uVar9 = FUN_80040b64(), (int)(uVar9 % 0x65) < DAT_8049e1ac)) {
      uVar14 = uVar14 | 0x2000000;
    }
    bVar2 = true;
    if (((DAT_80499094 & 0x8000) == 0) && (uVar9 = FUN_801a8f18(-0x7fb61ec0,0x8000), uVar9 == 0)) {
      bVar2 = false;
    }
    if ((bVar2) && (uVar9 = FUN_80040b64(), (int)(uVar9 % 0x65) < DAT_8049e1b0)) {
      uVar14 = uVar14 | 0x4000000;
    }
    bVar2 = true;
    if (((DAT_80499094 & 0x10000) == 0) && (uVar9 = FUN_801a8f18(-0x7fb61ec0,0x10000), uVar9 == 0))
    {
      bVar2 = false;
    }
    if ((bVar2) && (uVar9 = FUN_80040b64(), (int)(uVar9 % 0x65) < DAT_8049e1b4)) {
      uVar14 = uVar14 | 0x10000000;
    }
    bVar2 = true;
    if (((DAT_80499094 & 0x1000000) == 0) &&
       (uVar9 = FUN_801a8f18(-0x7fb61ec0,0x1000000), uVar9 == 0)) {
      bVar2 = false;
    }
    if ((bVar2) && (uVar9 = FUN_80040b64(), (int)(uVar9 % 0x65) < DAT_8049e1a4)) {
      uVar14 = uVar14 | 0x8000000;
    }
    bVar2 = true;
    if (((DAT_80499094 & 0x400000) == 0) && (uVar9 = FUN_801a8f18(-0x7fb61ec0,0x400000), uVar9 == 0)
       ) {
      bVar2 = false;
    }
    if (bVar2) {
      uVar14 = uVar14 | 0x10000;
    }
    bVar2 = true;
    if (((DAT_80499094 & 0x100000) == 0) && (uVar9 = FUN_801a8f18(-0x7fb61ec0,0x100000), uVar9 == 0)
       ) {
      bVar2 = false;
    }
    if ((bVar2) && (uVar9 = FUN_80040b64(), uVar9 % 0x65 < (uint)DAT_8049e18e)) {
      uVar14 = uVar14 | 0x40000;
    }
    bVar2 = true;
    if (((DAT_80499094 & 0x20000) == 0) && (uVar9 = FUN_801a8f18(-0x7fb61ec0,0x20000), uVar9 == 0))
    {
      bVar2 = false;
    }
    if (bVar2) {
      local_70[0] = DAT_8033ae48;
      local_70[1] = DAT_8033ae4c;
      local_70[2] = DAT_8033ae50;
      local_70[3] = DAT_8033ae54;
      uVar9 = FUN_80040b64();
      uVar14 = uVar14 | local_70[uVar9 & 3];
    }
    uVar9 = DAT_8049e198;
    if ((int)DAT_8049e198 < 0) {
      uVar9 = 0;
    }
    uStack_44 = uVar9 ^ 0x80000000;
    fVar1 = (float)((double)(CONCAT44(local_48,uVar9) ^ 0x80000000) - DOUBLE_80575768);
    fVar8 = FLOAT_80575758;
    if (fVar1 <= FLOAT_80575758) {
      fVar8 = fVar1;
    }
    fVar8 = FLOAT_80575758 - fVar8;
    dVar16 = (double)FLOAT_8057575c;
    if (*(int *)(iVar12 + 0x6e8) == 0) {
      iVar10 = 0;
    }
    else {
      iVar10 = iVar12 + 0x5f8;
    }
    if (iVar10 != 0) {
      *(uint *)(iVar10 + 0x30) = *(uint *)(iVar10 + 0x30) | uVar14;
      *(float *)(iVar10 + 0x24) = (float)dVar15;
      *(float *)(iVar10 + 0xa4) = fVar8;
      *(undefined4 *)(iVar10 + 0x44) = 0;
      iVar12 = FUN_800bef64(*(int *)(iVar12 + 0x5c0),0,(undefined4 *)0x0,local_78);
      if (iVar12 == 0) {
        *(float *)(iVar10 + 0x20) = (float)dVar16;
      }
      else {
        *(undefined4 *)(iVar10 + 0x20) = local_78[0];
      }
    }
  }
  FUN_80255a58();
  return;
}



// ===== 8019ca20 FUN_8019ca20 =====

/* WARNING: Removing unreachable block (ram,0x8019d394) */
/* WARNING: Removing unreachable block (ram,0x8019d38c) */
/* WARNING: Removing unreachable block (ram,0x8019d384) */
/* WARNING: Removing unreachable block (ram,0x8019d37c) */
/* WARNING: Removing unreachable block (ram,0x8019d374) */
/* WARNING: Removing unreachable block (ram,0x8019d36c) */
/* WARNING: Removing unreachable block (ram,0x8019ca58) */
/* WARNING: Removing unreachable block (ram,0x8019ca50) */
/* WARNING: Removing unreachable block (ram,0x8019ca48) */
/* WARNING: Removing unreachable block (ram,0x8019ca40) */
/* WARNING: Removing unreachable block (ram,0x8019ca38) */
/* WARNING: Removing unreachable block (ram,0x8019ca30) */

void FUN_8019ca20(void)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  bool bVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  double dVar13;
  double dVar14;
  double in_f26;
  double dVar15;
  double in_f27;
  double dVar16;
  double in_f28;
  double dVar17;
  double in_f29;
  double dVar18;
  double in_f30;
  double dVar19;
  double in_f31;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float local_120 [4];
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  undefined4 local_e8;
  float local_e4;
  float local_e0 [4];
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  float local_c0;
  undefined4 local_bc;
  float local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  float local_ac;
  undefined4 local_a8;
  undefined4 local_a0;
  uint uStack_9c;
  undefined4 local_98;
  uint uStack_94;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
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
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  piVar4 = (int *)FUN_802559f0();
  local_a0 = 0x43300000;
  local_98 = 0x43300000;
  uVar11 = (uint)(byte)(&DAT_8049f7cf)[(piVar4[0x170] + -0x1f8) * 0x14];
  if (piVar4[0x1ba] == 0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = piVar4 + 0x17e;
  }
  uVar9 = piVar8[0xc];
  uVar12 = uVar9 | 0x20a;
  switch(piVar4[0x282]) {
  case 1:
    FUN_8019d3b4(piVar4,piVar4[0x170],uVar11,uVar12);
    break;
  case 7:
    if (DAT_80499178 == 0) break;
  case 3:
    bVar7 = true;
    if ((piVar4[0x570] == 0) && (-1 < (-piVar4[0x546] | piVar4[0x546]))) {
      bVar7 = false;
    }
    if (!bVar7) {
      puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x28))(piVar4);
      local_b0 = *puVar5;
      uStack_9c = uVar11 - 1;
      local_a8 = puVar5[2];
      local_ac = FLOAT_80575770 * (float)piVar4[0x2d] + (float)puVar5[1];
      uVar11 = (uint)DAT_80499099 + DAT_8049e140;
      dVar13 = (double)(FLOAT_80575774 *
                        (float)((double)CONCAT44(local_a0,uStack_9c) - DOUBLE_80575760) +
                       FLOAT_80575758);
      if ((int)uVar11 < 1) {
        uVar11 = 0;
      }
      if (0x3e6 < (int)uVar11) {
        uVar11 = 999;
      }
      if ((int)uVar11 < 0) {
        uVar11 = 0;
      }
      uStack_94 = uVar11 & 0xffff;
      FUN_800cdc78((double)FLOAT_80575778,(double)(float)((double)FLOAT_8057577c * dVar13),dVar13,
                   (double)(float)((double)(CONCAT44(local_98,uVar11) & 0xffffffff0000ffff) -
                                  DOUBLE_80575760),(int)(piVar4 + 0x534),&local_b0,uVar9 | 0x60a,0,
                   piVar4);
    }
    break;
  case 0xb:
  case 0xc:
    bVar7 = true;
    if ((piVar4[0x570] == 0) && (-1 < (-piVar4[0x546] | piVar4[0x546]))) {
      bVar7 = false;
    }
    if (!bVar7) {
      local_108 = FLOAT_80575788;
      local_10c = FLOAT_80575788;
      local_110 = FLOAT_80575788;
      iVar10 = (**(code **)(piVar4[0x153] + 0x34))(piVar4 + 0x153,&local_110,200,&DAT_804890c8);
      if (iVar10 == 0) {
        (**(code **)(*piVar4 + 0x34))(piVar4,&local_110,0x15,&DAT_804890c8);
      }
      uVar12 = (uint)DAT_80499099 + DAT_8049e140;
      local_120[0] = DAT_8033ae68;
      local_120[1] = (float)DAT_8033ae6c;
      local_120[2] = (float)DAT_8033ae70;
      local_120[3] = (float)DAT_8033ae74;
      if ((int)uVar12 < 1) {
        uVar12 = 0;
      }
      if (0x3e6 < (int)uVar12) {
        uVar12 = 999;
      }
      if ((int)uVar12 < 0) {
        uVar12 = 0;
      }
      uStack_9c = uVar12 & 0xffff;
      FUN_800cdc78((double)FLOAT_8057575c,
                   (double)(float)((double)local_120[uVar11 - 1] - (double)FLOAT_805757a8),
                   (double)local_120[uVar11 - 1],
                   (double)(float)((double)(CONCAT44(local_a0,uVar12) & 0xffffffff0000ffff) -
                                  DOUBLE_80575760),(int)(piVar4 + 0x534),&local_110,uVar9 | 0x220a,0
                   ,piVar4);
    }
    break;
  case 0xe:
    uStack_9c = uVar11 - 1;
    FUN_80056b18((double)FLOAT_805757b0,
                 (double)(float)((double)FLOAT_805757ac *
                                 (double)(float)((double)CONCAT44(0x43300000,uStack_9c) -
                                                DOUBLE_80575760) + (double)FLOAT_805757a8),
                 (double)FLOAT_805757b4,(double)FLOAT_805757ac,
                 (int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
    if (DAT_803541b8 == 1) {
      FUN_80079434((double)FLOAT_80575770,0);
    }
    bVar7 = true;
    if ((piVar4[0x570] == 0) && (-1 < (-piVar4[0x546] | piVar4[0x546]))) {
      bVar7 = false;
    }
    if (!bVar7) {
      local_fc = FLOAT_80575788;
      local_100 = FLOAT_80575788;
      local_104 = FLOAT_80575788;
      iVar10 = (**(code **)(piVar4[0x153] + 0x34))(piVar4 + 0x153,&local_104,200,&DAT_804890c8);
      if (iVar10 == 0) {
        (**(code **)(*piVar4 + 0x34))(piVar4,&local_104,0x15,&DAT_804890c8);
      }
      uVar11 = (uint)DAT_80499099 + DAT_8049e140;
      if ((int)uVar11 < 1) {
        uVar11 = 0;
      }
      if (0x3e6 < (int)uVar11) {
        uVar11 = 999;
      }
      if ((int)uVar11 < 0) {
        uVar11 = 0;
      }
      uStack_94 = uVar11 & 0xffff;
      FUN_800cdc78((double)FLOAT_80575778,(double)FLOAT_805757b8,(double)FLOAT_80575758,
                   (double)(float)((double)(CONCAT44(local_98,uVar11) & 0xffffffff0000ffff) -
                                  DOUBLE_80575760),(int)(piVar4 + 0x534),&local_104,uVar9 | 0x220a,0
                   ,piVar4);
    }
    break;
  case 0x18:
    bVar7 = true;
    if ((piVar4[0x570] == 0) && (-1 < (-piVar4[0x546] | piVar4[0x546]))) {
      bVar7 = false;
    }
    if (!bVar7) {
      puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x28))(piVar4);
      local_bc = *puVar5;
      uStack_9c = uVar11 - 1;
      local_b4 = puVar5[2];
      local_b8 = FLOAT_80575770 * (float)piVar4[0x2d] + (float)puVar5[1];
      uVar11 = (uint)DAT_80499099 + DAT_8049e140;
      dVar13 = (double)(FLOAT_80575784 *
                        (float)((double)CONCAT44(local_a0,uStack_9c) - DOUBLE_80575760) +
                       FLOAT_80575780);
      if ((int)uVar11 < 1) {
        uVar11 = 0;
      }
      if (0x3e6 < (int)uVar11) {
        uVar11 = 999;
      }
      if ((int)uVar11 < 0) {
        uVar11 = 0;
      }
      uStack_94 = uVar11 & 0xffff;
      FUN_800cdc78((double)FLOAT_80575778,(double)(float)((double)FLOAT_8057577c * dVar13),dVar13,
                   (double)(float)((double)(CONCAT44(local_98,uVar11) & 0xffffffff0000ffff) -
                                  DOUBLE_80575760),(int)(piVar4 + 0x534),&local_bc,uVar9 | 0x60a,0,
                   piVar4);
    }
    break;
  case 0x1c:
    piVar8 = FUN_8007491c();
    if (piVar8 != (int *)0x0) {
      local_c8 = DAT_804890d4;
      local_c4 = DAT_804890d8;
      local_c0 = DAT_804890dc;
      dVar13 = (double)(**(code **)(*piVar4 + 0x2c))(piVar4);
      fVar2 = local_c0;
      fVar1 = local_c8;
      dVar17 = FUN_80262704(dVar13);
      dVar17 = (double)(float)dVar17;
      dVar13 = FUN_80262b10(dVar13);
      local_c8 = (float)((double)fVar1 * dVar17 +
                        (double)(float)((double)fVar2 * (double)(float)dVar13));
      local_c0 = (float)((double)fVar1 * -(double)(float)dVar13 +
                        (double)(float)((double)fVar2 * dVar17));
      FUN_802343c8((double)FLOAT_80575778,&local_c8,&local_c8);
      local_cc = FLOAT_80575788;
      local_d0 = FLOAT_80575788;
      local_e0[3] = FLOAT_80575788;
      iVar10 = (**(code **)(piVar4[0x153] + 0x34))(piVar4 + 0x153,local_e0 + 3,200,&DAT_804890c8);
      if (iVar10 == 0) {
        (**(code **)(*piVar4 + 0x34))(piVar4,local_e0 + 3,0x15,&DAT_804890c8);
      }
      uVar11 = (uint)DAT_80499099 + DAT_8049e140;
      if ((int)uVar11 < 1) {
        uVar11 = 0;
      }
      if (0x3e6 < (int)uVar11) {
        uVar11 = 999;
      }
      if ((int)uVar11 < 0) {
        uVar11 = 0;
      }
      uStack_9c = uVar11 & 0xffff;
      FUN_80094a50((double)FLOAT_80575758,(double)FLOAT_8057578c,
                   (double)(float)((double)(CONCAT44(local_a0,uVar11) & 0xffffffff0000ffff) -
                                  DOUBLE_80575760),(int)piVar8,piVar4,local_e0 + 3,&local_c8,
                   &DAT_804890c8,6,uVar12,0);
      piVar8[0x10] = 0;
      piVar8[0x19] = piVar8[0x19] | 0xf0000000;
    }
    break;
  case 0x1d:
    uVar9 = 0;
    local_e0[0] = DAT_8033ae58;
    dVar17 = (double)FLOAT_80575790;
    local_e0[1] = (float)DAT_8033ae5c;
    dVar18 = (double)FLOAT_80575794;
    iVar10 = 0;
    local_e0[2] = (float)DAT_8033ae60;
    dVar19 = (double)FLOAT_80575788;
    dVar13 = DOUBLE_80575760;
    do {
      if ((uVar11 == 3) && (uVar9 != 0)) break;
      piVar8 = FUN_8007491c();
      if (piVar8 != (int *)0x0) {
        local_ec = DAT_804890d4;
        local_e8 = DAT_804890d8;
        local_e4 = DAT_804890dc;
        dVar14 = (double)(**(code **)(*piVar4 + 0x2c))(piVar4);
        fVar2 = local_e4;
        fVar1 = local_ec;
        dVar16 = (double)(float)((double)(float)((double)(float)(dVar17 * (double)*(float *)((int)
                                                  local_e0 + iVar10)) / dVar18) + dVar14);
        dVar14 = FUN_80262704(dVar16);
        dVar15 = (double)(float)dVar14;
        dVar14 = FUN_80262b10(dVar16);
        local_ec = (float)((double)fVar1 * dVar15 +
                          (double)(float)((double)fVar2 * (double)(float)dVar14));
        local_e4 = (float)((double)fVar1 * -(double)(float)dVar14 +
                          (double)(float)((double)fVar2 * dVar15));
        if (uVar11 == 3) {
          fVar1 = FLOAT_80575798;
        }
        else {
          fVar1 = FLOAT_8057579c;
        }
        FUN_802343c8((double)fVar1,&local_ec,&local_ec);
        local_f0 = (float)dVar19;
        local_f4 = (float)dVar19;
        local_f8 = (float)dVar19;
        iVar6 = (**(code **)(piVar4[0x153] + 0x34))(piVar4 + 0x153,&local_f8,200,&DAT_804890c8);
        if (iVar6 == 0) {
          (**(code **)(*piVar4 + 0x34))(piVar4,&local_f8,0x15,&DAT_804890c8);
        }
        uVar3 = (uint)DAT_80499099 + DAT_8049e140;
        if ((int)uVar3 < 1) {
          uVar3 = 0;
        }
        if (0x3e6 < (int)uVar3) {
          uVar3 = 999;
        }
        if ((int)uVar3 < 0) {
          uVar3 = 0;
        }
        uStack_94 = uVar3 & 0xffff;
        FUN_80094a50((double)FLOAT_805757a0,(double)FLOAT_805757a4,
                     (double)(float)((double)(CONCAT44(local_98,uVar3) & 0xffffffff0000ffff) -
                                    dVar13),(int)piVar8,piVar4,&local_f8,&local_ec,&DAT_804890c8,6,
                     uVar12,0);
        piVar8[0x10] = 0;
        piVar8[0x19] = piVar8[0x19] | 0xf0000000;
      }
      uVar9 = uVar9 + 1;
      iVar10 = iVar10 + 4;
    } while (uVar9 < 3);
  }
  FUN_80255a3c();
  return;
}



// ===== 8019d3b4 FUN_8019d3b4 =====

/* WARNING: Removing unreachable block (ram,0x8019d850) */
/* WARNING: Removing unreachable block (ram,0x8019d848) */
/* WARNING: Removing unreachable block (ram,0x8019d840) */
/* WARNING: Removing unreachable block (ram,0x8019d838) */
/* WARNING: Removing unreachable block (ram,0x8019d830) */
/* WARNING: Removing unreachable block (ram,0x8019d828) */
/* WARNING: Removing unreachable block (ram,0x8019d820) */
/* WARNING: Removing unreachable block (ram,0x8019d3f4) */
/* WARNING: Removing unreachable block (ram,0x8019d3ec) */
/* WARNING: Removing unreachable block (ram,0x8019d3e4) */
/* WARNING: Removing unreachable block (ram,0x8019d3dc) */
/* WARNING: Removing unreachable block (ram,0x8019d3d4) */
/* WARNING: Removing unreachable block (ram,0x8019d3cc) */
/* WARNING: Removing unreachable block (ram,0x8019d3c4) */

void FUN_8019d3b4(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  bool bVar7;
  int *piVar6;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double in_f25;
  double in_f26;
  double in_f27;
  double in_f28;
  double dVar15;
  double in_f29;
  double dVar16;
  double in_f30;
  double in_f31;
  double dVar17;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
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
  float local_b0;
  float local_ac;
  undefined4 local_a8;
  uint uStack_a4;
  float local_68;
  float fStack_64;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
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
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  local_68 = (float)in_f25;
  fStack_64 = (float)in_ps25_1;
  piVar3 = (int *)FUN_802559f0();
  local_ac = FLOAT_80575788;
  local_b0 = FLOAT_80575788;
  local_b4 = FLOAT_80575788;
  iVar4 = (**(code **)(piVar3[0x153] + 0x34))(piVar3 + 0x153,&local_b4,0xc9,&DAT_804890c8);
  if (iVar4 == 0) {
    (**(code **)(*piVar3 + 0x34))(piVar3,&local_b4,0x15,&DAT_804890c8);
  }
  local_c0 = DAT_804890d4;
  local_bc = DAT_804890d8;
  local_b8 = DAT_804890dc;
  dVar11 = (double)(**(code **)(*piVar3 + 0x2c))(piVar3);
  fVar2 = local_b8;
  fVar1 = local_c0;
  dVar12 = FUN_80262704(dVar11);
  dVar12 = (double)(float)dVar12;
  dVar11 = FUN_80262b10(dVar11);
  local_a8 = 0x43300000;
  local_c0 = (float)((double)fVar1 * dVar12 + (double)(float)((double)fVar2 * (double)(float)dVar11)
                    );
  local_b8 = (float)((double)fVar1 * -(double)(float)dVar11 +
                    (double)(float)((double)fVar2 * dVar12));
  uStack_a4 = param_3;
  FUN_802343c8((double)(FLOAT_80575758 *
                       (float)((double)CONCAT44(0x43300000,param_3) - DOUBLE_80575760)),&local_c0,
               &local_c0);
  local_b0 = local_b0 + FLOAT_80575758;
  FUN_80234380(&local_c0,&local_b4,&local_c0);
  dVar17 = (double)FLOAT_80575770;
  dVar12 = (double)FLOAT_805757c0;
  dVar15 = (double)FLOAT_80575788;
  dVar16 = (double)FLOAT_805757b4;
  puVar10 = DAT_8046ad74;
  dVar11 = DOUBLE_80575760;
  while (puVar10 != (undefined4 *)0x0) {
    puVar9 = (undefined4 *)*puVar10;
    piVar8 = (int *)puVar10[2];
    puVar10 = puVar9;
    if (((piVar8[0x27] < 0) && (iVar4 = (**(code **)(*piVar8 + 0x140))(piVar8), iVar4 == 0)) &&
       (iVar4 = (**(code **)(*piVar8 + 0x70))(piVar8), iVar4 == 0)) {
      pfVar5 = (float *)(**(code **)(*piVar8 + 0x28))(piVar8);
      local_cc = *pfVar5;
      local_c4 = pfVar5[2];
      local_c8 = (float)(dVar17 * (double)(float)piVar8[0x2d] + (double)pfVar5[1]);
      bVar7 = FUN_80078624((double)(float)piVar8[0x2c],(double)FLOAT_805757bc,&local_cc,&local_b4,
                           &local_c0);
      if (bVar7) {
        piVar6 = FUN_8007491c();
        if (piVar6 == (int *)0x0) break;
        local_d8 = DAT_804890d4;
        local_d4 = DAT_804890d8;
        local_d0 = DAT_804890dc;
        dVar13 = (double)(**(code **)(*piVar8 + 0x2c))(piVar8);
        fVar2 = local_d0;
        fVar1 = local_d8;
        dVar14 = FUN_80262704(dVar13);
        dVar14 = (double)(float)dVar14;
        dVar13 = FUN_80262b10(dVar13);
        local_d8 = (float)((double)fVar1 * dVar14 +
                          (double)(float)((double)fVar2 * (double)(float)dVar13));
        local_d0 = (float)((double)fVar1 * -(double)(float)dVar13 +
                          (double)(float)((double)fVar2 * dVar14));
        FUN_802343c8((double)(float)(dVar12 * (double)(float)piVar8[0x2c]),&local_d8,&local_d8);
        local_d4 = (float)(dVar17 * (double)(float)piVar8[0x2d] + (double)local_d4);
        pfVar5 = (float *)(**(code **)(*piVar8 + 0x28))(piVar8);
        FUN_80234380(&local_d8,pfVar5,&local_d8);
        pfVar5 = (float *)(**(code **)(*piVar8 + 0x28))(piVar8);
        local_e4 = *pfVar5;
        local_e0 = pfVar5[1];
        local_dc = pfVar5[2];
        FUN_802343a4(&local_e4,&local_d8,&local_e4);
        bVar7 = false;
        local_e0 = (float)dVar15;
        if ((dVar15 == (double)local_e4) && (dVar15 == (double)local_dc)) {
          bVar7 = true;
        }
        if (!bVar7) {
          FUN_802343e4(&local_e4,&local_e4);
        }
        FUN_802343c8((double)FLOAT_8057575c,&local_e4,&local_e4);
        param_4 = param_4 | 0x400;
        local_f0 = (float)dVar15;
        uStack_a4 = (uint)DAT_80499099 + DAT_8049e140;
        local_ec = (float)dVar15;
        local_e8 = (float)dVar16;
        if ((int)uStack_a4 < 1) {
          uStack_a4 = 0;
        }
        if (0x3e6 < (int)uStack_a4) {
          uStack_a4 = 999;
        }
        if ((int)uStack_a4 < 0) {
          uStack_a4 = 0;
        }
        uStack_a4 = uStack_a4 & 0xffff;
        local_a8 = 0x43300000;
        FUN_80094a50((double)FLOAT_805757b0,(double)(float)piVar8[0x2c],
                     (double)(float)((double)CONCAT44(0x43300000,uStack_a4) - dVar11),(int)piVar6,
                     piVar3,&local_d8,&local_e4,&local_f0,6,param_4,0);
      }
    }
  }
  FUN_80255a3c();
  return;
}



// ===== 8019d870 FUN_8019d870 =====

int * FUN_8019d870(int *param_1)

{
  FUN_8017b710(param_1);
  param_1[0x58] = 0;
  *param_1 = (int)&DAT_80370cc0;
  return param_1;
}



// ===== 8019d8b4 FUN_8019d8b4 =====

int FUN_8019d8b4(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_8017b75c(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_80083e38();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 8019d968 FUN_8019d968 =====

void FUN_8019d968(int param_1)

{
  FUN_8017b810(param_1);
  *(undefined4 *)(param_1 + 0x128) = 0xc;
  *(undefined4 *)(param_1 + 300) = 1;
  *(undefined4 *)(param_1 + 0x134) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined1 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  return;
}



// ===== 8019d9e0 FUN_8019d9e0 =====

void FUN_8019d9e0(int param_1)

{
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  FUN_800f3ec8(param_1);
  if (*(int **)(param_1 + 0x160) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0x160));
    *(undefined4 *)(param_1 + 0x160) = 0;
  }
  return;
}



// ===== 8019da58 FUN_8019da58 =====

void FUN_8019da58(void)

{
  bool bVar1;
  undefined1 uVar2;
  int *piVar3;
  int *piVar4;
  float *pfVar5;
  uint uVar6;
  uint uVar7;
  uint unaff_r29;
  uint uVar8;
  int iVar9;
  
  piVar3 = (int *)FUN_80255a04();
  bVar1 = false;
  iVar9 = 3;
  piVar4 = piVar3;
  do {
    if ((piVar4[0x4f] != 0) && (*(int *)(piVar4[0x4f] + 0xbc) != 0)) {
      bVar1 = true;
      break;
    }
    if ((piVar4[0x50] != 0) && (*(int *)(piVar4[0x50] + 0xbc) != 0)) {
      bVar1 = true;
      break;
    }
    if ((piVar4[0x51] != 0) && (*(int *)(piVar4[0x51] + 0xbc) != 0)) {
      bVar1 = true;
      break;
    }
    piVar4 = piVar4 + 3;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  FUN_8019ddc0((int)piVar3);
  iVar9 = (**(code **)(*piVar3 + 0x68))(piVar3);
  if ((!bVar1) && (iVar9 != 0)) {
    uVar8 = 1;
    bVar1 = (*(uint *)(iVar9 + 0x30) & 0x200) != 0;
    if (bVar1) {
      unaff_r29 = (uint)(byte)(&DAT_8049f7cf)
                              [(*(int *)(*(int *)(iVar9 + 0x2c) + 0x5c0) + -0x1f8) * 0x14];
      uVar8 = FUN_80040b64();
      uVar8 = unaff_r29 * 3 + uVar8 % 6 >> 1;
    }
    if (-1 < (int)(piVar3[0x20] << 4 | (uint)piVar3[0x20] >> 0x1c)) {
      pfVar5 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
      FUN_8010a794(-0x7fb46260,0x2717,pfVar5);
    }
    if (*(byte *)(piVar3 + 0x4c) < uVar8) {
      uVar8 = (uint)*(byte *)(piVar3 + 0x4c);
    }
    uVar6 = FUN_80040b64();
    if ((uVar6 % 0x65 & 1) == 0) {
      piVar4 = piVar3 + 8;
      uVar6 = unaff_r29 * 4 + 1;
      iVar9 = 8;
      do {
        if (piVar4[0x4f] != 0) {
          uVar2 = 1;
          if (bVar1) {
            uVar7 = FUN_80040b64();
            uVar2 = (undefined1)(unaff_r29 + (uVar7 - (uVar7 / uVar6) * uVar6) + 1 >> 1);
          }
          *(undefined1 *)(piVar4[0x4f] + 0x78) = uVar2;
          uVar7 = FUN_80040b64();
          FUN_80221fcc(piVar4[0x4f],(uVar7 & 0xf) + 0xf);
          uVar8 = uVar8 - 1;
          if (uVar8 == 0) break;
        }
        iVar9 = iVar9 + -1;
        piVar4 = piVar4 + -1;
      } while (-1 < iVar9);
    }
    else {
      uVar6 = unaff_r29 * 4 + 1;
      iVar9 = 0;
      piVar4 = piVar3;
      do {
        if (piVar4[0x4f] != 0) {
          uVar2 = 1;
          if (bVar1) {
            uVar7 = FUN_80040b64();
            uVar2 = (undefined1)(unaff_r29 + (uVar7 - (uVar7 / uVar6) * uVar6) + 1 >> 1);
          }
          *(undefined1 *)(piVar4[0x4f] + 0x78) = uVar2;
          uVar7 = FUN_80040b64();
          FUN_80221fcc(piVar4[0x4f],(uVar7 & 0xf) + 0xf);
          uVar8 = uVar8 - 1;
          if (uVar8 == 0) break;
        }
        iVar9 = iVar9 + 1;
        piVar4 = piVar4 + 1;
      } while (iVar9 < 9);
    }
    iVar9 = 0;
    piVar4 = piVar3;
    do {
      if ((piVar4[0x4f] != 0) && (*(int *)(piVar4[0x4f] + 0xbc) != 0)) {
        uVar8 = FUN_80040b64();
        FUN_80221fb0(piVar4[0x4f],(uVar8 & 0xf) + 10);
      }
      iVar9 = iVar9 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar9 < 9);
    if (piVar3[0x4e] == 0) {
      uVar8 = piVar3[0x20];
      piVar3[0x4e] = 1;
      if ((int)(uVar8 << 2 | uVar8 >> 0x1e) < 0) {
        piVar3[0x20] = uVar8 | 0x8000000;
      }
      FUN_800841d4(piVar3,0,0);
    }
  }
  thunk_FUN_80084004((int)piVar3);
  if ((piVar3[0x4e] != 0) &&
     (*(float *)(*(int *)(piVar3[0x1c] + 0x48) + 0x18) <= *(float *)(piVar3[0x1c] + 0x54))) {
    piVar3[0x4e] = 0;
    piVar3[0x20] = piVar3[0x20] & 0xf7ffffff;
  }
  FUN_80255a50();
  return;
}



// ===== 8019ddc0 FUN_8019ddc0 =====

void FUN_8019ddc0(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char cVar5;
  int iVar4;
  int iVar6;
  
  iVar2 = 0;
  iVar6 = 3;
  do {
    iVar3 = *(int *)(param_1 + iVar2 + 0x13c);
    if ((iVar3 != 0) && (uVar1 = countLeadingZeros(*(int *)(iVar3 + 0xbc) + -4), uVar1 >> 5 != 0)) {
      *(undefined4 *)(param_1 + iVar2 + 0x13c) = 0;
      cVar5 = *(char *)(param_1 + 0x130) + -1;
      *(char *)(param_1 + 0x130) = cVar5;
      (&DAT_80492bc4)[*(int *)(param_1 + 0x134) * 8] = cVar5;
    }
    iVar4 = param_1 + iVar2 + 4;
    iVar3 = *(int *)(iVar4 + 0x13c);
    if ((iVar3 != 0) && (uVar1 = countLeadingZeros(*(int *)(iVar3 + 0xbc) + -4), uVar1 >> 5 != 0)) {
      *(undefined4 *)(iVar4 + 0x13c) = 0;
      cVar5 = *(char *)(param_1 + 0x130) + -1;
      *(char *)(param_1 + 0x130) = cVar5;
      (&DAT_80492bc4)[*(int *)(param_1 + 0x134) * 8] = cVar5;
    }
    iVar4 = param_1 + iVar2 + 8;
    iVar3 = *(int *)(iVar4 + 0x13c);
    if ((iVar3 != 0) && (uVar1 = countLeadingZeros(*(int *)(iVar3 + 0xbc) + -4), uVar1 >> 5 != 0)) {
      *(undefined4 *)(iVar4 + 0x13c) = 0;
      cVar5 = *(char *)(param_1 + 0x130) + -1;
      *(char *)(param_1 + 0x130) = cVar5;
      (&DAT_80492bc4)[*(int *)(param_1 + 0x134) * 8] = cVar5;
    }
    iVar2 = iVar2 + 0xc;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return;
}



// ===== 8019dec0 FUN_8019dec0 =====

void FUN_8019dec0(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_48 [18];
  
  piVar1 = (int *)FUN_802559f0();
  uVar7 = 0;
  local_48[0] = DAT_8033aee8;
  uVar8 = (uint)*(byte *)(piVar1 + 0x4c);
  local_48[1] = DAT_8033aeec;
  iVar6 = 0;
  iVar5 = 0;
  local_48[2] = DAT_8033aef0;
  local_48[3] = DAT_8033aef4;
  uVar9 = local_48[DAT_80492821];
  do {
    if (uVar8 == 0) break;
    if (*(int *)((int)piVar1 + iVar5 + 0x13c) == 0) {
      piVar2 = (int *)FUN_8006bb94();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          puVar3 = (undefined4 *)FUN_80040cd8(*piVar2,0xc4,piVar2[3],piVar2 + 6);
        }
        else {
          puVar3 = (undefined4 *)FUN_80094e80((int)(piVar2 + 9),0x20,0xc4);
        }
      }
      else {
        puVar3 = (undefined4 *)FUN_80040db8(*piVar2,0xc4,piVar2[3],piVar2 + 6);
      }
      if (puVar3 != (undefined4 *)0x0) {
        FUN_80221b7c(puVar3);
      }
      *(undefined4 **)((int)piVar1 + iVar5 + 0x13c) = puVar3;
      local_50 = *(undefined4 *)((int)&DAT_8033ae80 + iVar6);
      local_54 = *(undefined4 *)((int)&DAT_8033ae7c + iVar6);
      local_58 = *(float *)((int)&DAT_8033ae78 + iVar6);
      pfVar4 = (float *)(**(code **)(*piVar1 + 0x28))(piVar1);
      FUN_80234380(&local_58,pfVar4,&local_58);
      piVar2 = *(int **)((int)piVar1 + iVar5 + 0x13c);
      (**(code **)(*piVar2 + 0x48))(piVar2,uVar9,&local_58,&DAT_804890c8,1,1);
      *(undefined4 *)(*(int *)((int)piVar1 + iVar5 + 0x13c) + 0x7c) = 1;
      FUN_800cf688(*(int *)(*(int *)((int)piVar1 + iVar5 + 0x13c) + 0xa4));
      uVar8 = uVar8 - 1;
      *(undefined4 *)(*(int *)(*(int *)((int)piVar1 + iVar5 + 0x13c) + 0xa4) + 0xc) = 0;
      if (uVar8 == 0) break;
    }
    uVar7 = uVar7 + 1;
    iVar5 = iVar5 + 4;
    iVar6 = iVar6 + 0xc;
  } while (uVar7 < 9);
  if (((DAT_80492c58 & 2) != 0) && (piVar1[0x58] == 0)) {
    puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x28))(piVar1);
    piVar2 = FUN_800d7768(0xbc,puVar3,&DAT_804b15c0,(float *)&DAT_804890c8);
    piVar1[0x58] = (int)piVar2;
  }
  FUN_80255a3c();
  return;
}



// ===== 8019e100 FUN_8019e100 =====

int * FUN_8019e100(int *param_1)

{
  FUN_8017b710(param_1);
  *param_1 = (int)&DAT_80370d30;
  return param_1;
}



// ===== 8019e13c FUN_8019e13c =====

int FUN_8019e13c(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_8017b75c(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_80083e38();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 8019e1f0 FUN_8019e1f0 =====

void FUN_8019e1f0(int param_1)

{
  FUN_8017b810(param_1);
  *(undefined4 *)(param_1 + 0x128) = 10;
  *(undefined4 *)(param_1 + 300) = 0;
  return;
}



// ===== 8019e22c FUN_8019e22c =====

void FUN_8019e22c(int *param_1)

{
  int iVar1;
  float *pfVar2;
  float local_18;
  float local_14;
  float local_10;
  
  iVar1 = FUN_8014d9a4(0x47);
  if ((iVar1 == 1) && (iVar1 = (**(code **)(*param_1 + 0x68))(param_1), iVar1 != 0)) {
    pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_18 = *pfVar2;
    local_14 = pfVar2[1] + FLOAT_805757d0;
    local_10 = pfVar2[2];
    FUN_800d783c(0x42,&local_18,&DAT_804b15c0,(float *)&DAT_804890c8);
    FUN_8010a794(-0x7fb46260,0x2716,&local_18);
    (**(code **)(*param_1 + 0x58))(param_1,0);
    (**(code **)(*param_1 + 0x4c))(param_1,0);
  }
  thunk_FUN_80084004((int)param_1);
  return;
}



// ===== 8019e328 FUN_8019e328 =====

undefined4 * FUN_8019e328(undefined4 *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  
  FUN_800efd28(param_1);
  fVar4 = FLOAT_805757d8;
  puVar6 = param_1 + 8;
  puVar11 = param_1 + 0xa3;
  *param_1 = &DAT_80370da0;
  param_1[7] = fVar4;
  param_1[6] = fVar4;
  param_1[5] = fVar4;
  fVar4 = FLOAT_805757d8;
  if (puVar6 < puVar11) {
    uVar7 = (int)puVar11 - (int)(param_1 + 8);
    uVar8 = uVar7 + 0x13;
    iVar5 = (int)uVar8 / 0x14 + ((int)uVar8 >> 0x1f);
    uVar9 = iVar5 - (iVar5 >> 0x1f);
    uVar10 = uVar9 + 1;
    if (8 < (int)uVar10) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 8 <= puVar11) {
        bVar1 = true;
        if (((uVar7 & 0x80000000) == 0) && ((uVar8 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar9 & 0x80000000) == 0) && ((uVar10 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if (bVar3) {
        uVar7 = (uint)((int)param_1 + (0x28b - (int)puVar6)) / 0xa0;
        if (puVar6 < param_1 + 0x7b) {
          do {
            puVar6[4] = fVar4;
            puVar6[3] = fVar4;
            puVar6[2] = fVar4;
            puVar6[9] = fVar4;
            puVar6[8] = fVar4;
            puVar6[7] = fVar4;
            puVar6[0xe] = fVar4;
            puVar6[0xd] = fVar4;
            puVar6[0xc] = fVar4;
            puVar6[0x13] = fVar4;
            puVar6[0x12] = fVar4;
            puVar6[0x11] = fVar4;
            puVar6[0x18] = fVar4;
            puVar6[0x17] = fVar4;
            puVar6[0x16] = fVar4;
            puVar6[0x1d] = fVar4;
            puVar6[0x1c] = fVar4;
            puVar6[0x1b] = fVar4;
            puVar6[0x22] = fVar4;
            puVar6[0x21] = fVar4;
            puVar6[0x20] = fVar4;
            puVar6[0x27] = fVar4;
            puVar6[0x26] = fVar4;
            puVar6[0x25] = fVar4;
            puVar6 = puVar6 + 0x28;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
      }
    }
    fVar4 = FLOAT_805757d8;
    uVar7 = (uint)((int)param_1 + (0x29f - (int)puVar6)) / 0x14;
    if (puVar6 < param_1 + 0xa3) {
      do {
        puVar6[4] = fVar4;
        puVar6[3] = fVar4;
        puVar6[2] = fVar4;
        puVar6 = puVar6 + 5;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  puVar11 = param_1 + 3;
  iVar5 = 0;
  do {
    FUN_8019f15c(param_1,puVar11);
    iVar5 = iVar5 + 1;
    puVar11 = puVar11 + 5;
  } while (iVar5 < 0x20);
  return param_1;
}



// ===== 8019e518 FUN_8019e518 =====

undefined4 FUN_8019e518(int param_1,int param_2,int *param_3)

{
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
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  uint uStack_c;
  undefined4 local_8;
  uint uStack_4;
  
  local_10 = 0x43300000;
  local_8 = 0x43300000;
  if (param_2 == 0x117) {
    uStack_c = param_3[2] ^ 0x80000000;
    local_80 = (float)((double)CONCAT44(0x43300000,param_3[4] ^ 0x80000000) - DOUBLE_805757e0);
    local_84 = (float)((double)CONCAT44(0x43300000,param_3[3] ^ 0x80000000) - DOUBLE_805757e0);
    local_88 = (float)((double)CONCAT44(0x43300000,uStack_c) - DOUBLE_805757e0);
    uStack_4 = param_3[5] ^ 0x80000000;
    local_7c = local_88;
    local_78 = local_84;
    local_74 = local_80;
    FUN_8019ec24(param_1,*param_3,param_3[1],&local_7c,param_3[6]);
  }
  else if (param_2 < 0x117) {
    if (param_2 == 0xbf) {
      uStack_c = param_3[2] ^ 0x80000000;
      local_98 = (float)((double)CONCAT44(0x43300000,param_3[4] ^ 0x80000000) - DOUBLE_805757e0);
      local_9c = (float)((double)CONCAT44(0x43300000,param_3[3] ^ 0x80000000) - DOUBLE_805757e0);
      local_a0 = (float)((double)CONCAT44(0x43300000,uStack_c) - DOUBLE_805757e0);
      uStack_4 = param_3[5] ^ 0x80000000;
      local_94 = local_a0;
      local_90 = local_9c;
      local_8c = local_98;
      FUN_8019eee8(param_1,*param_3,param_3[1],&local_94,-1,0);
    }
    else if (param_2 < 0xbf) {
      if (param_2 == 0xbd) {
        uStack_c = param_3[1] ^ 0x80000000;
        local_20 = (float)((double)CONCAT44(0x43300000,param_3[3] ^ 0x80000000) - DOUBLE_805757e0);
        local_24 = (float)((double)CONCAT44(0x43300000,param_3[2] ^ 0x80000000) - DOUBLE_805757e0);
        local_28 = (float)((double)CONCAT44(0x43300000,uStack_c) - DOUBLE_805757e0);
        uStack_4 = param_3[4] ^ 0x80000000;
        local_1c = local_28;
        local_18 = local_24;
        local_14 = local_20;
        FUN_8019eee8(param_1,-1,*param_3,&local_1c,-1,1);
      }
      else {
        if (param_2 < 0xbd) {
          return 2;
        }
        uStack_c = param_3[2] ^ 0x80000000;
        local_50 = (float)((double)CONCAT44(0x43300000,param_3[4] ^ 0x80000000) - DOUBLE_805757e0);
        local_54 = (float)((double)CONCAT44(0x43300000,param_3[3] ^ 0x80000000) - DOUBLE_805757e0);
        local_58 = (float)((double)CONCAT44(0x43300000,uStack_c) - DOUBLE_805757e0);
        uStack_4 = param_3[5] ^ 0x80000000;
        local_4c = local_58;
        local_48 = local_54;
        local_44 = local_50;
        FUN_8019efd8(param_1,0xffffffff,*param_3,param_3[1],&local_4c,-1,0,1);
      }
    }
    else if (param_2 == 0xc1) {
      FUN_8019ed94(param_1,*param_3);
    }
    else {
      if (0xc0 < param_2) {
        return 2;
      }
      uStack_c = param_3[3] ^ 0x80000000;
      local_c8 = (float)((double)CONCAT44(0x43300000,param_3[5] ^ 0x80000000) - DOUBLE_805757e0);
      local_cc = (float)((double)CONCAT44(0x43300000,param_3[4] ^ 0x80000000) - DOUBLE_805757e0);
      local_d0 = (float)((double)CONCAT44(0x43300000,uStack_c) - DOUBLE_805757e0);
      uStack_4 = param_3[6] ^ 0x80000000;
      local_c4 = local_d0;
      local_c0 = local_cc;
      local_bc = local_c8;
      FUN_8019efd8(param_1,*param_3,param_3[1],param_3[2],&local_c4,-1,param_3[7],0);
    }
  }
  else if (param_2 == 0x135) {
    uStack_c = param_3[2] ^ 0x80000000;
    local_b0 = (float)((double)CONCAT44(0x43300000,param_3[4] ^ 0x80000000) - DOUBLE_805757e0);
    local_b4 = (float)((double)CONCAT44(0x43300000,param_3[3] ^ 0x80000000) - DOUBLE_805757e0);
    local_b8 = (float)((double)CONCAT44(0x43300000,uStack_c) - DOUBLE_805757e0);
    uStack_4 = param_3[5] ^ 0x80000000;
    local_ac = local_b8;
    local_a8 = local_b4;
    local_a4 = local_b0;
    FUN_8019eee8(param_1,*param_3,param_3[1],&local_ac,param_3[6],0);
  }
  else if (param_2 < 0x135) {
    if (param_2 == 0x133) {
      uStack_c = param_3[1] ^ 0x80000000;
      local_38 = (float)((double)CONCAT44(0x43300000,param_3[3] ^ 0x80000000) - DOUBLE_805757e0);
      local_3c = (float)((double)CONCAT44(0x43300000,param_3[2] ^ 0x80000000) - DOUBLE_805757e0);
      local_40 = (float)((double)CONCAT44(0x43300000,uStack_c) - DOUBLE_805757e0);
      uStack_4 = param_3[4] ^ 0x80000000;
      local_34 = local_40;
      local_30 = local_3c;
      local_2c = local_38;
      FUN_8019eee8(param_1,-1,*param_3,&local_34,param_3[5],1);
    }
    else {
      if (param_2 < 0x133) {
        return 2;
      }
      uStack_c = param_3[2] ^ 0x80000000;
      local_68 = (float)((double)CONCAT44(0x43300000,param_3[4] ^ 0x80000000) - DOUBLE_805757e0);
      local_6c = (float)((double)CONCAT44(0x43300000,param_3[3] ^ 0x80000000) - DOUBLE_805757e0);
      local_70 = (float)((double)CONCAT44(0x43300000,uStack_c) - DOUBLE_805757e0);
      uStack_4 = param_3[5] ^ 0x80000000;
      local_64 = local_70;
      local_60 = local_6c;
      local_5c = local_68;
      FUN_8019efd8(param_1,0xffffffff,*param_3,param_3[1],&local_64,param_3[6],0,1);
    }
  }
  else {
    if (0x136 < param_2) {
      return 2;
    }
    uStack_c = param_3[3] ^ 0x80000000;
    local_d4 = (float)((double)CONCAT44(0x43300000,param_3[5] ^ 0x80000000) - DOUBLE_805757e0);
    local_d8 = (float)((double)CONCAT44(0x43300000,param_3[4] ^ 0x80000000) - DOUBLE_805757e0);
    local_dc = (float)((double)CONCAT44(0x43300000,uStack_c) - DOUBLE_805757e0);
    uStack_4 = param_3[6] ^ 0x80000000;
    FUN_8019efd8(param_1,*param_3,param_3[1],param_3[2],&local_dc,param_3[8],param_3[7],0);
  }
  return 0;
}



// ===== 8019eb54 FUN_8019eb54 =====

void FUN_8019eb54(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar2 = 0;
  iVar3 = param_1;
  do {
    if ((*(int *)(iVar3 + 0x10) != -1) && (*(int **)(iVar3 + 0xc) != (int *)0x0)) {
      uVar1 = FUN_80320fe4(*(int **)(iVar3 + 0xc));
      if (uVar1 == 0) {
        FUN_8019ed94(param_1,iVar2);
      }
      else {
        local_1c = *(float *)(iVar3 + 0x14);
        local_18 = *(undefined4 *)(iVar3 + 0x18);
        local_14 = *(undefined4 *)(iVar3 + 0x1c);
        FUN_8019eea0(param_1,*(int *)(iVar3 + 0x10),&local_1c);
        local_28 = local_1c;
        local_24 = local_18;
        local_20 = local_14;
        FUN_8015811c(*(int **)(iVar3 + 0xc),&local_28);
      }
    }
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 0x14;
  } while (iVar2 < 0x20);
  return;
}



// ===== 8019ec24 FUN_8019ec24 =====

/* WARNING: Removing unreachable block (ram,0x8019ed74) */
/* WARNING: Removing unreachable block (ram,0x8019ec34) */

void FUN_8019ec24(undefined4 param_1,undefined4 param_2,int param_3,float *param_4,int param_5)

{
  int *piVar1;
  float *pfVar2;
  int iVar3;
  int extraout_r4;
  int *piVar4;
  int iVar5;
  double in_f31;
  double in_ps31_1;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  FUN_80255a0c();
  local_38 = FLOAT_805757d8;
  local_3c = FLOAT_805757d8;
  local_40 = FLOAT_805757d8;
  piVar1 = (int *)FUN_800a5f14(param_3);
  if (piVar1 != (int *)0x0) {
    pfVar2 = (float *)(**(code **)(*piVar1 + 0x28))();
    local_40 = *pfVar2;
    piVar4 = (int *)0x0;
    local_38 = pfVar2[2];
    local_3c = pfVar2[1] + (float)piVar1[0x2d];
    if ((&DAT_8035616c)[extraout_r4] == 0) {
      FUN_800d782c(extraout_r4,&local_40,(float *)&DAT_804890c8,&DAT_804b15c0);
    }
    else {
      local_4c = local_40;
      local_48 = local_3c;
      local_44 = local_38;
      piVar4 = (int *)FUN_800d7758(extraout_r4,&local_4c,(float *)&DAT_804890c8,&DAT_804b15c0);
      FUN_80157f70((int)piVar4,0x5a);
    }
    if (piVar4 != (int *)0x0) {
      iVar5 = piVar4[9];
      iVar3 = FUN_8010b43c(&DAT_804b9da0,param_5);
      piVar4[8] = iVar3;
      local_58 = *param_4;
      piVar4[9] = iVar5;
      local_54 = param_4[1];
      local_50 = param_4[2];
      FUN_801581cc(piVar4,&local_58);
    }
  }
  FUN_80255a58();
  return;
}



// ===== 8019ed94 FUN_8019ed94 =====

void FUN_8019ed94(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  uVar2 = FUN_8019ee58(param_1,param_2,0);
  if (uVar2 != 0) {
    iVar3 = param_1 + param_2 * 0x14;
    piVar5 = *(int **)(iVar3 + 0xc);
    if (piVar5 != (int *)0x0) {
      iVar4 = FUN_80321010(piVar5);
      if (iVar4 != 0) {
        iVar4 = FUN_80321010(piVar5);
        if (iVar4 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(iVar4 + 0xc);
        }
        bVar1 = false;
        if ((iVar4 == 1) || (iVar4 == 2)) {
          bVar1 = true;
        }
        if (bVar1) {
          FUN_80157e6c(piVar5);
        }
      }
      FUN_8019f15c(param_1,(undefined4 *)(iVar3 + 0xc));
    }
  }
  return;
}



// ===== 8019ee58 FUN_8019ee58 =====

uint FUN_8019ee58(int param_1,int param_2,int param_3)

{
  uint uVar1;
  
  if ((param_2 < 0) || (0x1f < param_2)) {
    return 0;
  }
  uVar1 = *(uint *)(param_1 + param_2 * 0x14 + 0xc);
  if (param_3 == 0) {
    return (-uVar1 | uVar1) >> 0x1f;
  }
  uVar1 = countLeadingZeros(uVar1);
  return uVar1 >> 5;
}



