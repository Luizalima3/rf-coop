// ===== 800cfe68 FUN_800cfe68 =====

/* WARNING: Removing unreachable block (ram,0x800d03b8) */
/* WARNING: Removing unreachable block (ram,0x800cfe78) */

uint FUN_800cfe68(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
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
  
  local_24 = FLOAT_8057307c;
  local_28 = FLOAT_8057307c;
  local_2c = FLOAT_8057307c;
  iVar3 = FUN_800cfaa0(param_1,param_2,&local_2c);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    local_38 = local_2c;
    local_34 = local_28;
    local_30 = local_24;
    FUN_802343a4(&local_38,param_2,&local_38);
    local_48 = FLOAT_8057307c;
    local_4c = FLOAT_8057307c;
    local_50 = FLOAT_8057307c;
    FUN_802343e4(&local_38,&local_50);
    dVar6 = thunk_FUN_8025f2dc((double)local_50,(double)local_48);
    if ((float)dVar6 <= FLOAT_80573070) {
      dVar6 = thunk_FUN_8025f2dc((double)local_50,(double)local_48);
      if (FLOAT_80573078 < (float)dVar6) {
        dVar6 = thunk_FUN_8025f2dc((double)local_50,(double)local_48);
        dVar6 = (double)(float)dVar6;
      }
      else {
        dVar6 = thunk_FUN_8025f2dc((double)local_50,(double)local_48);
        dVar6 = (double)(FLOAT_80573074 + (float)dVar6);
      }
    }
    else {
      dVar6 = thunk_FUN_8025f2dc((double)local_50,(double)local_48);
      dVar6 = (double)((float)dVar6 - FLOAT_80573074);
    }
    local_3c = FLOAT_8057307c;
    local_40 = FLOAT_8057307c;
    local_44 = FLOAT_8057307c;
    FUN_802343e4(param_3,&local_44);
    dVar7 = thunk_FUN_8025f2dc((double)local_44,(double)local_3c);
    if ((float)dVar7 <= FLOAT_80573070) {
      dVar7 = thunk_FUN_8025f2dc((double)local_44,(double)local_3c);
      if (FLOAT_80573078 < (float)dVar7) {
        dVar7 = thunk_FUN_8025f2dc((double)local_44,(double)local_3c);
        dVar7 = (double)(float)dVar7;
      }
      else {
        dVar7 = thunk_FUN_8025f2dc((double)local_44,(double)local_3c);
        dVar7 = (double)(FLOAT_80573074 + (float)dVar7);
      }
    }
    else {
      dVar7 = thunk_FUN_8025f2dc((double)local_44,(double)local_3c);
      dVar7 = (double)((float)dVar7 - FLOAT_80573074);
    }
    if (dVar6 <= (double)FLOAT_80573070) {
      if ((double)FLOAT_80573078 < dVar6) {
        dVar8 = dVar6;
      }
      else {
        dVar8 = (double)(float)((double)FLOAT_80573074 + dVar6);
      }
    }
    else {
      dVar8 = (double)(float)(dVar6 - (double)FLOAT_80573074);
    }
    dVar8 = (double)(float)(dVar8 - dVar7);
    if (dVar8 <= (double)FLOAT_80573070) {
      if (dVar8 < (double)FLOAT_80573078) {
        dVar8 = (double)(float)(dVar8 + (double)FLOAT_80573074);
      }
    }
    else {
      dVar8 = (double)(float)(dVar8 - (double)FLOAT_80573074);
    }
    dVar5 = (double)FLOAT_80573070;
    if (dVar8 <= dVar5) {
      if (dVar6 <= dVar5) {
        if ((double)FLOAT_80573078 < dVar6) {
          dVar8 = dVar6;
        }
        else {
          dVar8 = (double)(float)((double)FLOAT_80573074 + dVar6);
        }
      }
      else {
        dVar8 = (double)(float)(dVar6 - (double)FLOAT_80573074);
      }
      dVar8 = (double)(float)(dVar8 - dVar7);
      if (dVar8 <= (double)FLOAT_80573070) {
        if (dVar8 < (double)FLOAT_80573078) {
          dVar8 = (double)(float)(dVar8 + (double)FLOAT_80573074);
        }
      }
      else {
        dVar8 = (double)(float)(dVar8 - (double)FLOAT_80573074);
      }
      dVar5 = (double)FLOAT_80573078;
      if (dVar5 < dVar8) {
        if (dVar6 <= (double)FLOAT_80573070) {
          if (dVar6 <= dVar5) {
            dVar6 = (double)(float)((double)FLOAT_80573074 + dVar6);
          }
        }
        else {
          dVar6 = (double)(float)(dVar6 - (double)FLOAT_80573074);
        }
        fVar1 = (float)(dVar6 - dVar7);
        if (fVar1 <= FLOAT_80573070) {
          if (fVar1 < FLOAT_80573078) {
            fVar1 = fVar1 + FLOAT_80573074;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_80573074;
        }
      }
      else {
        if (dVar6 <= (double)FLOAT_80573070) {
          if (dVar6 <= dVar5) {
            dVar6 = (double)(float)((double)FLOAT_80573074 + dVar6);
          }
        }
        else {
          dVar6 = (double)(float)(dVar6 - (double)FLOAT_80573074);
        }
        fVar1 = (float)(dVar6 - dVar7);
        if (fVar1 <= FLOAT_80573070) {
          if (fVar1 < FLOAT_80573078) {
            fVar1 = fVar1 + FLOAT_80573074;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_80573074;
        }
        fVar1 = FLOAT_80573074 + fVar1;
      }
    }
    else {
      if (dVar6 <= dVar5) {
        if (dVar6 <= (double)FLOAT_80573078) {
          dVar6 = (double)(float)((double)FLOAT_80573074 + dVar6);
        }
      }
      else {
        dVar6 = (double)(float)(dVar6 - (double)FLOAT_80573074);
      }
      fVar1 = (float)(dVar6 - dVar7);
      if (fVar1 <= FLOAT_80573070) {
        if (fVar1 < FLOAT_80573078) {
          fVar1 = fVar1 + FLOAT_80573074;
        }
      }
      else {
        fVar1 = fVar1 - FLOAT_80573074;
      }
      fVar1 = fVar1 - FLOAT_80573074;
    }
    if (ABS(fVar1) <= FLOAT_80573080) {
      if (FLOAT_80573070 == *(float *)(param_1 + 0x20)) {
        uVar4 = 1;
      }
      else {
        local_68 = *param_2;
        local_64 = param_2[1];
        local_60 = param_2[2];
        FUN_802343a4(&local_68,&local_2c,&local_68);
        local_54 = FLOAT_8057307c;
        local_58 = FLOAT_8057307c;
        local_5c = FLOAT_8057307c;
        FUN_802343e4(&local_68,&local_5c);
        dVar6 = thunk_FUN_8025f2dc((double)local_5c,(double)local_54);
        if ((float)dVar6 <= FLOAT_80573070) {
          dVar6 = thunk_FUN_8025f2dc((double)local_5c,(double)local_54);
          if (FLOAT_80573078 < (float)dVar6) {
            dVar6 = thunk_FUN_8025f2dc((double)local_5c,(double)local_54);
            fVar1 = (float)dVar6;
          }
          else {
            dVar6 = thunk_FUN_8025f2dc((double)local_5c,(double)local_54);
            fVar1 = FLOAT_80573074 + (float)dVar6;
          }
        }
        else {
          dVar6 = thunk_FUN_8025f2dc((double)local_5c,(double)local_54);
          fVar1 = (float)dVar6 - FLOAT_80573074;
        }
        fVar2 = *(float *)(param_1 + 0x1c);
        if (fVar2 <= FLOAT_80573070) {
          if (fVar2 <= FLOAT_80573078) {
            fVar2 = FLOAT_80573074 + fVar2;
          }
        }
        else {
          fVar2 = fVar2 - FLOAT_80573074;
        }
        fVar2 = fVar2 - fVar1;
        if (fVar2 <= FLOAT_80573070) {
          if (fVar2 < FLOAT_80573078) {
            fVar2 = fVar2 + FLOAT_80573074;
          }
        }
        else {
          fVar2 = fVar2 - FLOAT_80573074;
        }
        uVar4 = countLeadingZeros((uint)(*(float *)(param_1 + 0x20) < ABS(fVar2)));
        uVar4 = uVar4 >> 5;
      }
    }
    else {
      uVar4 = 0;
    }
  }
  return uVar4;
}
