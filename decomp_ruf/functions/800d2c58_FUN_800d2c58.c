// ===== 800d2c58 FUN_800d2c58 =====

/* WARNING: Removing unreachable block (ram,0x800d3074) */
/* WARNING: Removing unreachable block (ram,0x800d306c) */
/* WARNING: Removing unreachable block (ram,0x800d2c70) */
/* WARNING: Removing unreachable block (ram,0x800d2c68) */

undefined4 FUN_800d2c58(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  undefined4 uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  float local_38;
  
  uVar3 = FUN_800d2a0c(param_1,param_2);
  fVar2 = DAT_804890dc;
  fVar1 = DAT_804890d4;
  if (uVar3 == 0) {
    uVar4 = 0;
  }
  else {
    dVar8 = (double)*(float *)(param_1 + 0x18);
    local_40 = DAT_804890d4;
    local_3c = DAT_804890d8;
    local_38 = DAT_804890dc;
    dVar6 = FUN_80262704(dVar8);
    dVar7 = (double)(float)dVar6;
    dVar6 = FUN_80262b10(dVar8);
    local_4c = *param_2;
    local_48 = param_2[1];
    local_44 = param_2[2];
    local_40 = (float)((double)fVar1 * dVar7 + (double)(float)((double)fVar2 * (double)(float)dVar6)
                      );
    local_38 = (float)((double)fVar1 * -(double)(float)dVar6 +
                      (double)(float)((double)fVar2 * dVar7));
    FUN_802343a4(&local_4c,(float *)(param_1 + 8),&local_4c);
    local_48 = FLOAT_80573108;
    dVar6 = thunk_FUN_8025f2dc((double)local_40,(double)local_38);
    if ((float)dVar6 <= FLOAT_805730f8) {
      dVar6 = thunk_FUN_8025f2dc((double)local_40,(double)local_38);
      if (FLOAT_80573100 < (float)dVar6) {
        dVar6 = thunk_FUN_8025f2dc((double)local_40,(double)local_38);
        dVar6 = (double)(float)dVar6;
      }
      else {
        dVar6 = thunk_FUN_8025f2dc((double)local_40,(double)local_38);
        dVar6 = (double)(FLOAT_805730fc + (float)dVar6);
      }
    }
    else {
      dVar6 = thunk_FUN_8025f2dc((double)local_40,(double)local_38);
      dVar6 = (double)((float)dVar6 - FLOAT_805730fc);
    }
    dVar7 = thunk_FUN_8025f2dc((double)local_4c,(double)local_44);
    if ((float)dVar7 <= FLOAT_805730f8) {
      dVar7 = thunk_FUN_8025f2dc((double)local_4c,(double)local_44);
      if (FLOAT_80573100 < (float)dVar7) {
        dVar7 = thunk_FUN_8025f2dc((double)local_4c,(double)local_44);
        dVar7 = (double)(float)dVar7;
      }
      else {
        dVar7 = thunk_FUN_8025f2dc((double)local_4c,(double)local_44);
        dVar7 = (double)(FLOAT_805730fc + (float)dVar7);
      }
    }
    else {
      dVar7 = thunk_FUN_8025f2dc((double)local_4c,(double)local_44);
      dVar7 = (double)((float)dVar7 - FLOAT_805730fc);
    }
    if (dVar6 <= (double)FLOAT_805730f8) {
      if ((double)FLOAT_80573100 < dVar6) {
        dVar8 = dVar6;
      }
      else {
        dVar8 = (double)(float)((double)FLOAT_805730fc + dVar6);
      }
    }
    else {
      dVar8 = (double)(float)(dVar6 - (double)FLOAT_805730fc);
    }
    dVar8 = (double)(float)(dVar8 - dVar7);
    if (dVar8 <= (double)FLOAT_805730f8) {
      if (dVar8 < (double)FLOAT_80573100) {
        dVar8 = (double)(float)(dVar8 + (double)FLOAT_805730fc);
      }
    }
    else {
      dVar8 = (double)(float)(dVar8 - (double)FLOAT_805730fc);
    }
    dVar5 = (double)FLOAT_805730f8;
    if (dVar8 <= dVar5) {
      if (dVar6 <= dVar5) {
        if ((double)FLOAT_80573100 < dVar6) {
          dVar8 = dVar6;
        }
        else {
          dVar8 = (double)(float)((double)FLOAT_805730fc + dVar6);
        }
      }
      else {
        dVar8 = (double)(float)(dVar6 - (double)FLOAT_805730fc);
      }
      dVar8 = (double)(float)(dVar8 - dVar7);
      if (dVar8 <= (double)FLOAT_805730f8) {
        if (dVar8 < (double)FLOAT_80573100) {
          dVar8 = (double)(float)(dVar8 + (double)FLOAT_805730fc);
        }
      }
      else {
        dVar8 = (double)(float)(dVar8 - (double)FLOAT_805730fc);
      }
      dVar5 = (double)FLOAT_80573100;
      if (dVar5 < dVar8) {
        if (dVar6 <= (double)FLOAT_805730f8) {
          if (dVar6 <= dVar5) {
            dVar6 = (double)(float)((double)FLOAT_805730fc + dVar6);
          }
        }
        else {
          dVar6 = (double)(float)(dVar6 - (double)FLOAT_805730fc);
        }
        fVar1 = (float)(dVar6 - dVar7);
        if (fVar1 <= FLOAT_805730f8) {
          if (fVar1 < FLOAT_80573100) {
            fVar1 = fVar1 + FLOAT_805730fc;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_805730fc;
        }
      }
      else {
        if (dVar6 <= (double)FLOAT_805730f8) {
          if (dVar6 <= dVar5) {
            dVar6 = (double)(float)((double)FLOAT_805730fc + dVar6);
          }
        }
        else {
          dVar6 = (double)(float)(dVar6 - (double)FLOAT_805730fc);
        }
        fVar1 = (float)(dVar6 - dVar7);
        if (fVar1 <= FLOAT_805730f8) {
          if (fVar1 < FLOAT_80573100) {
            fVar1 = fVar1 + FLOAT_805730fc;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_805730fc;
        }
        fVar1 = FLOAT_805730fc + fVar1;
      }
    }
    else {
      if (dVar6 <= dVar5) {
        if (dVar6 <= (double)FLOAT_80573100) {
          dVar6 = (double)(float)((double)FLOAT_805730fc + dVar6);
        }
      }
      else {
        dVar6 = (double)(float)(dVar6 - (double)FLOAT_805730fc);
      }
      fVar1 = (float)(dVar6 - dVar7);
      if (fVar1 <= FLOAT_805730f8) {
        if (fVar1 < FLOAT_80573100) {
          fVar1 = fVar1 + FLOAT_805730fc;
        }
      }
      else {
        fVar1 = fVar1 - FLOAT_805730fc;
      }
      fVar1 = fVar1 - FLOAT_805730fc;
    }
    if (ABS(fVar1) <= *(float *)(param_1 + 0x1c)) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
  }
  return uVar4;
}
