// ===== 80068ae0 FUN_80068ae0 =====

/* WARNING: Removing unreachable block (ram,0x8006905c) */
/* WARNING: Removing unreachable block (ram,0x80068af0) */

void FUN_80068ae0(undefined4 param_1,undefined4 param_2,float *param_3,undefined4 *param_4)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  double dVar6;
  double dVar7;
  double in_f31;
  double in_ps31_1;
  undefined8 uVar8;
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
  undefined4 local_94;
  undefined4 local_90;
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
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar8 = FUN_80255a0c();
  piVar3 = (int *)((ulonglong)uVar8 >> 0x20);
  pfVar5 = (float *)uVar8;
  *param_4 = 8;
  pfVar4 = (float *)(**(code **)(*piVar3 + 0x28))();
  fVar1 = FLOAT_805725d8;
  *param_3 = *pfVar4;
  param_3[1] = pfVar4[1];
  param_3[2] = pfVar4[2];
  if ((*pfVar5 != fVar1) || (pfVar5[2] != fVar1)) {
    dVar6 = FUN_80234440(pfVar5);
    if ((double)FLOAT_805725d8 != dVar6) {
      FUN_802343c8((double)(float)((double)FLOAT_805725e0 / dVar6),pfVar5,pfVar5);
    }
    iVar2 = DAT_805710e0 * 0x6d0;
    local_90 = *(undefined4 *)(&DAT_803d1a6c + iVar2);
    local_94 = *(undefined4 *)(&DAT_803d1a68 + iVar2);
    local_98 = *(float *)(&DAT_803d1a64 + iVar2);
    local_58 = FLOAT_805725e0;
    local_48 = FLOAT_805725d8;
    local_38 = FLOAT_805725d8;
    local_54 = FLOAT_805725d8;
    local_44 = FLOAT_805725e0;
    local_34 = FLOAT_805725d8;
    local_50 = FLOAT_805725d8;
    local_40 = FLOAT_805725d8;
    local_30 = FLOAT_805725e0;
    local_4c = FLOAT_805725d8;
    local_3c = FLOAT_805725d8;
    local_2c = FLOAT_805725d8;
    local_b4 = FLOAT_805725d8;
    local_b8 = FLOAT_805725d8;
    local_bc = FLOAT_805725d8;
    FUN_802343e4(&local_98,&local_bc);
    dVar7 = thunk_FUN_8025f2dc((double)local_bc,(double)local_b4);
    if ((float)dVar7 <= FLOAT_805725e4) {
      dVar7 = thunk_FUN_8025f2dc((double)local_bc,(double)local_b4);
      if (FLOAT_805725ec < (float)dVar7) {
        dVar7 = thunk_FUN_8025f2dc((double)local_bc,(double)local_b4);
        dVar7 = (double)(float)dVar7;
      }
      else {
        dVar7 = thunk_FUN_8025f2dc((double)local_bc,(double)local_b4);
        dVar7 = (double)(FLOAT_805725e8 + (float)dVar7);
      }
    }
    else {
      dVar7 = thunk_FUN_8025f2dc((double)local_bc,(double)local_b4);
      dVar7 = (double)((float)dVar7 - FLOAT_805725e8);
    }
    local_88 = FLOAT_805725e0;
    local_78 = FLOAT_805725d8;
    local_68 = FLOAT_805725d8;
    local_84 = FLOAT_805725d8;
    local_74 = FLOAT_805725e0;
    local_64 = FLOAT_805725d8;
    local_80 = FLOAT_805725d8;
    local_70 = FLOAT_805725d8;
    local_60 = FLOAT_805725e0;
    local_7c = FLOAT_805725d8;
    local_6c = FLOAT_805725d8;
    local_5c = FLOAT_805725d8;
    FUN_80233a2c(-dVar7,&local_88,'y');
    FUN_802337a0(&local_88,&local_58,&local_58);
    FUN_8023411c(&local_58,pfVar5,pfVar5);
    dVar7 = FUN_80234440((float *)(piVar3 + 0x97));
    dVar6 = (double)(float)((double)(float)((double)FLOAT_805725e0 + dVar7) * dVar6);
    if ((double)FLOAT_80572624 <= dVar6) {
      dVar6 = (double)FLOAT_80572624;
    }
    local_a4 = *pfVar5;
    local_a0 = pfVar5[1];
    pfVar5[2] = pfVar5[2] * FLOAT_80572600;
    local_9c = pfVar5[2];
    FUN_802343c8(dVar6,&local_a4,&local_a4);
    piVar3[0x97] = (int)local_a4;
    piVar3[0x98] = (int)local_a0;
    piVar3[0x99] = (int)local_9c;
    pfVar4 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
    local_b0 = *pfVar4;
    local_ac = pfVar4[1];
    local_a8 = pfVar4[2];
    FUN_80234380(&local_b0,(float *)(piVar3 + 0x97),&local_b0);
    *param_3 = local_b0;
    param_3[1] = local_ac;
    param_3[2] = local_a8;
    dVar6 = (double)(**(code **)(*piVar3 + 0x2c))(piVar3);
    local_c0 = FLOAT_805725d8;
    local_c4 = FLOAT_805725d8;
    local_c8 = FLOAT_805725d8;
    FUN_802343e4((float *)(piVar3 + 0x97),&local_c8);
    dVar7 = thunk_FUN_8025f2dc((double)local_c8,(double)local_c0);
    if ((float)dVar7 <= FLOAT_805725e4) {
      dVar7 = thunk_FUN_8025f2dc((double)local_c8,(double)local_c0);
      if (FLOAT_805725ec < (float)dVar7) {
        dVar7 = thunk_FUN_8025f2dc((double)local_c8,(double)local_c0);
        dVar7 = (double)(float)dVar7;
      }
      else {
        dVar7 = thunk_FUN_8025f2dc((double)local_c8,(double)local_c0);
        dVar7 = (double)(FLOAT_805725e8 + (float)dVar7);
      }
    }
    else {
      dVar7 = thunk_FUN_8025f2dc((double)local_c8,(double)local_c0);
      dVar7 = (double)((float)dVar7 - FLOAT_805725e8);
    }
    if (dVar7 <= (double)FLOAT_805725e4) {
      if (dVar7 <= (double)FLOAT_805725ec) {
        dVar7 = (double)(float)((double)FLOAT_805725e8 + dVar7);
      }
    }
    else {
      dVar7 = (double)(float)(dVar7 - (double)FLOAT_805725e8);
    }
    fVar1 = (float)(dVar7 - dVar6);
    if (fVar1 <= FLOAT_805725e4) {
      if (fVar1 < FLOAT_805725ec) {
        fVar1 = fVar1 + FLOAT_805725e8;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_805725e8;
    }
    if ((fVar1 <= FLOAT_80572628) || (FLOAT_8057262c < fVar1)) {
      if ((fVar1 <= FLOAT_8057262c) || (FLOAT_80572630 < fVar1)) {
        if ((fVar1 <= FLOAT_80572630) || (FLOAT_80572634 < fVar1)) {
          if ((fVar1 <= FLOAT_80572634) || (FLOAT_80572638 < fVar1)) {
            if ((fVar1 <= FLOAT_80572638) || (FLOAT_8057263c < fVar1)) {
              if ((fVar1 <= FLOAT_8057263c) || (FLOAT_80572640 < fVar1)) {
                if ((fVar1 <= FLOAT_80572640) || (FLOAT_80572644 < fVar1)) {
                  *param_4 = 4;
                }
                else {
                  *param_4 = 5;
                }
              }
              else {
                pfVar4 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
                *param_3 = *pfVar4;
                param_3[1] = pfVar4[1];
                param_3[2] = pfVar4[2];
                *param_4 = 6;
              }
            }
            else {
              *param_4 = 7;
            }
          }
          else {
            *param_4 = 0;
          }
        }
        else {
          *param_4 = 1;
        }
      }
      else {
        pfVar4 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
        *param_3 = *pfVar4;
        param_3[1] = pfVar4[1];
        param_3[2] = pfVar4[2];
        *param_4 = 2;
      }
    }
    else {
      *param_4 = 3;
    }
  }
  FUN_80255a58();
  return;
}
