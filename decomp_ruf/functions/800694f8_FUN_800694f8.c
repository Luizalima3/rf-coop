// ===== 800694f8 FUN_800694f8 =====

/* WARNING: Removing unreachable block (ram,0x80069b9c) */
/* WARNING: Removing unreachable block (ram,0x80069b94) */
/* WARNING: Removing unreachable block (ram,0x80069510) */
/* WARNING: Removing unreachable block (ram,0x80069508) */

void FUN_800694f8(int *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  float *pfVar6;
  bool bVar7;
  double dVar8;
  double dVar9;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined4 local_78;
  float local_74;
  float local_70;
  int local_6c;
  int local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  undefined4 local_48;
  uint uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  longlong local_38;
  longlong local_30;
  
  local_48 = 0x43300000;
  local_40 = 0x43300000;
  if (param_1[0x27d] == 0) {
    piVar5 = (int *)(**(code **)(*param_1 + 0x28))();
    dVar8 = (double)FLOAT_80572648;
    param_1[0x264] = *piVar5;
    param_1[0x265] = piVar5[1];
    param_1[0x266] = piVar5[2];
    local_58 = DAT_804890d4;
    local_54 = DAT_804890d8;
    local_50 = DAT_804890dc;
    FUN_802343c8(dVar8,&local_58,&local_58);
    dVar8 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    local_7c = local_58;
    local_78 = local_54;
    local_74 = local_50;
    dVar9 = FUN_80262704(dVar8);
    dVar9 = (double)(float)dVar9;
    dVar8 = FUN_80262b10(dVar8);
    local_80 = FLOAT_805725d8;
    local_84 = FLOAT_805725d8;
    local_58 = (float)((double)local_7c * dVar9 +
                      (double)(float)((double)local_74 * (double)(float)dVar8));
    local_88 = FLOAT_805725d8;
    local_50 = (float)((double)local_7c * -(double)(float)dVar8 +
                      (double)(float)((double)local_74 * dVar9));
    FUN_802343e4(&local_58,&local_88);
    dVar8 = thunk_FUN_8025f2dc((double)local_88,(double)local_80);
    if ((float)dVar8 <= FLOAT_805725e4) {
      dVar8 = thunk_FUN_8025f2dc((double)local_88,(double)local_80);
      if (FLOAT_805725ec < (float)dVar8) {
        dVar8 = thunk_FUN_8025f2dc((double)local_88,(double)local_80);
        fVar1 = (float)dVar8;
      }
      else {
        dVar8 = thunk_FUN_8025f2dc((double)local_88,(double)local_80);
        fVar1 = FLOAT_805725e8 + (float)dVar8;
      }
    }
    else {
      dVar8 = thunk_FUN_8025f2dc((double)local_88,(double)local_80);
      fVar1 = (float)dVar8 - FLOAT_805725e8;
    }
    fVar2 = FLOAT_80572648;
    local_5c = FLOAT_805725d8;
    local_60 = FLOAT_805725d8;
    local_64 = FLOAT_805725d8;
    if ((fVar1 <= FLOAT_8057264c) || (FLOAT_80572650 < fVar1)) {
      if ((fVar1 <= FLOAT_80572650) || (FLOAT_80572654 < fVar1)) {
        if ((fVar1 <= FLOAT_80572654) || (FLOAT_80572658 < fVar1)) {
          if ((fVar1 <= FLOAT_80572658) || (FLOAT_8057265c < fVar1)) {
            if ((FLOAT_8057264c <= fVar1) || (fVar1 < FLOAT_80572660)) {
              if ((FLOAT_80572660 <= fVar1) || (fVar1 < FLOAT_80572664)) {
                if ((FLOAT_80572664 <= fVar1) || (fVar1 < FLOAT_80572668)) {
                  param_1[0x26a] = 4;
                  local_5c = local_5c - fVar2;
                }
                else {
                  param_1[0x26a] = 1;
                  local_64 = local_5c - fVar2;
                  local_5c = local_5c - fVar2;
                }
              }
              else {
                param_1[0x26a] = 2;
                local_64 = local_5c - fVar2;
              }
            }
            else {
              param_1[0x26a] = 1;
              local_64 = local_5c - fVar2;
              local_5c = local_5c + fVar2;
            }
          }
          else {
            param_1[0x26a] = 5;
            local_64 = local_5c + fVar2;
            local_5c = local_5c - fVar2;
          }
        }
        else {
          param_1[0x26a] = 6;
          local_64 = local_5c + fVar2;
        }
      }
      else {
        param_1[0x26a] = 7;
        local_64 = local_5c + fVar2;
        local_5c = local_5c + fVar2;
      }
    }
    else {
      param_1[0x26a] = 0;
      local_5c = local_5c + fVar2;
    }
    FUN_80234380((float *)(param_1 + 0x264),&local_58,(float *)(param_1 + 0x264));
    fVar1 = (float)param_1[0x264];
    if (fVar1 < FLOAT_805725d8) {
      uVar4 = (uint)((fVar1 - FLOAT_80572648) / FLOAT_80572648);
      uStack_3c = uVar4 ^ 0x80000000;
      param_1[0x264] =
           (int)(FLOAT_80572648 *
                (float)((double)(CONCAT44(local_40,uVar4) ^ 0x80000000) - DOUBLE_80572670));
    }
    else {
      uStack_44 = (int)(fVar1 / FLOAT_80572648) ^ 0x80000000;
      param_1[0x264] =
           (int)(FLOAT_80572648 *
                (float)((double)(CONCAT44(local_48,(int)(fVar1 / FLOAT_80572648)) ^ 0x80000000) -
                       DOUBLE_80572670));
    }
    fVar1 = (float)param_1[0x266];
    if (fVar1 < FLOAT_805725d8) {
      uVar4 = (uint)((fVar1 - FLOAT_80572648) / FLOAT_80572648);
      uStack_3c = uVar4 ^ 0x80000000;
      param_1[0x266] =
           (int)(FLOAT_80572648 *
                (float)((double)(CONCAT44(local_40,uVar4) ^ 0x80000000) - DOUBLE_80572670));
    }
    else {
      uVar4 = (uint)(fVar1 / FLOAT_80572648);
      uStack_44 = uVar4 ^ 0x80000000;
      param_1[0x266] =
           (int)(FLOAT_80572648 *
                (float)((double)(CONCAT44(local_48,uVar4) ^ 0x80000000) - DOUBLE_80572670));
    }
    local_38 = (longlong)(int)uVar4;
    param_1[0x265] = (int)((float)param_1[0x265] + FLOAT_805725f4);
    pfVar6 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    if (*pfVar6 <= FLOAT_805725d8) {
      fVar1 = FLOAT_80572600;
    }
    else {
      fVar1 = FLOAT_805725e0;
    }
    dVar8 = (double)fVar1;
    pfVar6 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_38 = (longlong)(int)ABS(*pfVar6);
    iVar3 = (int)ABS(*pfVar6) + 99;
    iVar3 = iVar3 / 100 + (iVar3 >> 0x1f);
    uVar4 = (iVar3 - (iVar3 >> 0x1f)) * 100;
    uStack_44 = uVar4 ^ 0x80000000;
    param_1[0x264] =
         (int)(float)((double)(float)((double)(CONCAT44(local_48,uVar4) ^ 0x80000000) -
                                     DOUBLE_80572670) * dVar8);
    iVar3 = (**(code **)(*param_1 + 0x28))(param_1);
    if (*(float *)(iVar3 + 8) <= FLOAT_805725d8) {
      fVar1 = FLOAT_80572600;
    }
    else {
      fVar1 = FLOAT_805725e0;
    }
    dVar8 = (double)fVar1;
    iVar3 = (**(code **)(*param_1 + 0x28))(param_1);
    bVar7 = (float)param_1[0x264] <= FLOAT_805725d8;
    local_30 = (longlong)(int)ABS(*(float *)(iVar3 + 8));
    iVar3 = (int)ABS(*(float *)(iVar3 + 8)) + 99;
    iVar3 = iVar3 / 100 + (iVar3 >> 0x1f);
    uVar4 = (iVar3 - (iVar3 >> 0x1f)) * 100;
    uStack_3c = uVar4 ^ 0x80000000;
    param_1[0x266] =
         (int)(float)((double)(float)((double)(CONCAT44(local_40,uVar4) ^ 0x80000000) -
                                     DOUBLE_80572670) * dVar8);
    if (bVar7) {
      fVar1 = FLOAT_805725dc;
    }
    else {
      fVar1 = FLOAT_8057266c;
    }
    bVar7 = (float)param_1[0x266] <= FLOAT_805725d8;
    param_1[0x264] = (int)((float)param_1[0x264] + fVar1);
    if (bVar7) {
      fVar1 = FLOAT_805725dc;
    }
    else {
      fVar1 = FLOAT_8057266c;
    }
    local_70 = (float)param_1[0x264];
    local_6c = param_1[0x265];
    param_1[0x266] = (int)((float)param_1[0x266] + fVar1);
    local_68 = param_1[0x266];
    FUN_80234380(&local_70,&local_64,&local_70);
    param_1[0x267] = (int)local_70;
    param_1[0x268] = local_6c;
    param_1[0x269] = local_68;
    param_1[0x26c] = (int)local_64;
    param_1[0x26d] = (int)local_60;
    param_1[0x26e] = (int)local_5c;
    FUN_80069bb8((int)param_1);
    iVar3 = FUN_80091990(-0x7fb8e130,(float *)(param_1 + 0x267));
    if (iVar3 == 0) {
      param_1[0x287] = 0;
    }
    else {
      param_1[0x287] = 1;
    }
  }
  return;
}
