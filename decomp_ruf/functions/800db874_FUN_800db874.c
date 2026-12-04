// ===== 800db874 FUN_800db874 =====

/* WARNING: Removing unreachable block (ram,0x800dba58) */
/* WARNING: Removing unreachable block (ram,0x800db884) */

void FUN_800db874(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  double dVar5;
  double extraout_f1;
  double dVar6;
  double in_f31;
  double dVar7;
  double in_ps31_1;
  undefined8 uVar8;
  float local_58;
  float local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar8 = FUN_80255a0c();
  iVar3 = (int)((ulonglong)uVar8 >> 0x20);
  pfVar4 = (float *)uVar8;
  local_40 = *(float *)(iVar3 + 0x18);
  local_3c = *(float *)(iVar3 + 0x1c);
  local_38 = *(undefined4 *)(iVar3 + 0x20);
  dVar7 = extraout_f1;
  FUN_802343a4(&local_40,param_4,&local_40);
  local_3c = FLOAT_80573a10;
  dVar6 = FUN_80234440(&local_40);
  if ((double)FLOAT_80573a30 <= dVar6) {
    if ((double)FLOAT_80573a10 != dVar6) {
      FUN_802343c8((double)(float)((double)FLOAT_80573a20 / dVar6),&local_40,&local_40);
    }
    local_58 = local_40;
    local_54 = local_3c;
    local_50 = local_38;
    FUN_802343c8((double)*(float *)(iVar3 + 0x2c),&local_58,&local_58);
    local_4c = *param_4;
    local_48 = param_4[1];
    local_44 = param_4[2];
    FUN_80234380(&local_4c,&local_58,&local_4c);
    *pfVar4 = local_4c;
    pfVar4[1] = local_48;
    pfVar4[2] = local_44;
  }
  else {
    fVar1 = param_4[1];
    fVar2 = param_4[2];
    *pfVar4 = *param_4;
    pfVar4[1] = fVar1;
    pfVar4[2] = fVar2;
  }
  dVar6 = (double)(float)((double)*(float *)(iVar3 + 0x28) - dVar7);
  if (dVar6 <= (double)FLOAT_80573a14) {
    if (dVar6 <= (double)FLOAT_80573a1c) {
      dVar6 = (double)(float)((double)FLOAT_80573a18 + dVar6);
    }
  }
  else {
    dVar6 = (double)(float)(dVar6 - (double)FLOAT_80573a18);
  }
  dVar5 = (double)FLOAT_80573a34;
  if (dVar5 < (double)(float)ABS(dVar6)) {
    if (dVar6 <= dVar5) {
      if (dVar6 < (double)FLOAT_80573a38) {
        *param_3 = (float)((double)FLOAT_80573a38 + dVar7);
      }
    }
    else {
      *param_3 = (float)(dVar5 + dVar7);
    }
    fVar1 = *param_3;
    if (fVar1 <= FLOAT_80573a14) {
      if (fVar1 <= FLOAT_80573a1c) {
        fVar1 = FLOAT_80573a18 + fVar1;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_80573a18;
    }
    *param_3 = fVar1;
  }
  else {
    *param_3 = (float)(dVar6 + dVar7);
  }
  FUN_80255a58();
  return;
}
