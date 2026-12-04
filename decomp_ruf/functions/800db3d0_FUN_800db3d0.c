// ===== 800db3d0 FUN_800db3d0 =====

/* WARNING: Removing unreachable block (ram,0x800db78c) */
/* WARNING: Removing unreachable block (ram,0x800db784) */
/* WARNING: Removing unreachable block (ram,0x800db77c) */
/* WARNING: Removing unreachable block (ram,0x800db3f0) */
/* WARNING: Removing unreachable block (ram,0x800db3e8) */
/* WARNING: Removing unreachable block (ram,0x800db3e0) */

void FUN_800db3d0(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  double dVar5;
  double dVar6;
  double extraout_f1;
  double dVar7;
  double dVar8;
  double in_f29;
  double in_f30;
  double in_f31;
  double dVar9;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar10;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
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
  uVar10 = FUN_80255a0c();
  iVar3 = (int)((ulonglong)uVar10 >> 0x20);
  pfVar4 = (float *)uVar10;
  local_60 = *(float *)(iVar3 + 0x18);
  local_5c = *(float *)(iVar3 + 0x1c);
  local_58 = *(float *)(iVar3 + 0x20);
  dVar9 = extraout_f1;
  FUN_802343a4(&local_60,param_4,&local_60);
  local_5c = FLOAT_80573a10;
  dVar7 = FUN_80234440(&local_60);
  if ((double)FLOAT_80573a30 <= dVar7) {
    if ((double)FLOAT_80573a10 != dVar7) {
      FUN_802343c8((double)(float)((double)FLOAT_80573a20 / dVar7),&local_60,&local_60);
    }
    dVar5 = thunk_FUN_8025f2dc((double)local_60,(double)local_58);
    if ((float)dVar5 <= FLOAT_80573a14) {
      dVar5 = thunk_FUN_8025f2dc((double)local_60,(double)local_58);
      if (FLOAT_80573a1c < (float)dVar5) {
        dVar5 = thunk_FUN_8025f2dc((double)local_60,(double)local_58);
        dVar5 = (double)(float)dVar5;
      }
      else {
        dVar5 = thunk_FUN_8025f2dc((double)local_60,(double)local_58);
        dVar5 = (double)(FLOAT_80573a18 + (float)dVar5);
      }
    }
    else {
      dVar5 = thunk_FUN_8025f2dc((double)local_60,(double)local_58);
      dVar5 = (double)((float)dVar5 - FLOAT_80573a18);
    }
    if (dVar5 <= (double)FLOAT_80573a14) {
      if ((double)FLOAT_80573a1c < dVar5) {
        dVar8 = dVar5;
      }
      else {
        dVar8 = (double)(float)((double)FLOAT_80573a18 + dVar5);
      }
    }
    else {
      dVar8 = (double)(float)(dVar5 - (double)FLOAT_80573a18);
    }
    dVar8 = (double)(float)(dVar8 - dVar9);
    if (dVar8 <= (double)FLOAT_80573a14) {
      if (dVar8 < (double)FLOAT_80573a1c) {
        dVar8 = (double)(float)(dVar8 + (double)FLOAT_80573a18);
      }
    }
    else {
      dVar8 = (double)(float)(dVar8 - (double)FLOAT_80573a18);
    }
    dVar6 = (double)FLOAT_80573a34;
    if (dVar6 < (double)(float)ABS(dVar8)) {
      if (dVar8 <= dVar6) {
        if (dVar8 < (double)FLOAT_80573a38) {
          dVar8 = (double)FLOAT_80573a38;
        }
      }
      else {
        dVar8 = dVar6;
      }
      fVar1 = (float)(dVar9 + dVar8);
      if (fVar1 <= FLOAT_80573a14) {
        if (fVar1 <= FLOAT_80573a1c) {
          fVar1 = FLOAT_80573a18 + fVar1;
        }
      }
      else {
        fVar1 = fVar1 - FLOAT_80573a18;
      }
      *param_3 = fVar1;
      fVar1 = param_4[1];
      fVar2 = param_4[2];
      *pfVar4 = *param_4;
      pfVar4[1] = fVar1;
      pfVar4[2] = fVar2;
    }
    else {
      if ((double)*(float *)(iVar3 + 0x2c) <= dVar7) {
        local_78 = local_60;
        local_74 = local_5c;
        local_70 = local_58;
        FUN_802343c8((double)*(float *)(iVar3 + 0x2c),&local_78,&local_78);
        local_6c = *param_4;
        local_68 = param_4[1];
        local_64 = param_4[2];
        FUN_80234380(&local_6c,&local_78,&local_6c);
        *pfVar4 = local_6c;
        pfVar4[1] = local_68;
        pfVar4[2] = local_64;
      }
      else {
        *pfVar4 = *(float *)(iVar3 + 0x18);
        pfVar4[1] = *(float *)(iVar3 + 0x1c);
        pfVar4[2] = *(float *)(iVar3 + 0x20);
      }
      *param_3 = (float)dVar5;
    }
  }
  else {
    dVar7 = (double)*(float *)(iVar3 + 0x28);
    if (dVar7 <= (double)FLOAT_80573a14) {
      if (dVar7 <= (double)FLOAT_80573a1c) {
        dVar7 = (double)(float)((double)FLOAT_80573a18 + dVar7);
      }
    }
    else {
      dVar7 = (double)(float)(dVar7 - (double)FLOAT_80573a18);
    }
    dVar7 = (double)(float)(dVar7 - dVar9);
    if (dVar7 <= (double)FLOAT_80573a14) {
      if (dVar7 < (double)FLOAT_80573a1c) {
        dVar7 = (double)(float)(dVar7 + (double)FLOAT_80573a18);
      }
    }
    else {
      dVar7 = (double)(float)(dVar7 - (double)FLOAT_80573a18);
    }
    dVar5 = (double)FLOAT_80573a34;
    if (dVar5 <= (double)(float)ABS(dVar7)) {
      if (dVar7 <= dVar5) {
        if (dVar7 < (double)FLOAT_80573a38) {
          dVar7 = (double)FLOAT_80573a38;
        }
      }
      else {
        dVar7 = dVar5;
      }
    }
    fVar1 = (float)(dVar9 + dVar7);
    if (fVar1 <= FLOAT_80573a14) {
      if (fVar1 <= FLOAT_80573a1c) {
        fVar1 = FLOAT_80573a18 + fVar1;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_80573a18;
    }
    *param_3 = fVar1;
    fVar1 = param_4[1];
    fVar2 = param_4[2];
    *pfVar4 = *param_4;
    pfVar4[1] = fVar1;
    pfVar4[2] = fVar2;
  }
  FUN_80255a58();
  return;
}
