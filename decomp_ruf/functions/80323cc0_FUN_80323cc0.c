// ===== 80323cc0 FUN_80323cc0 =====

/* WARNING: Removing unreachable block (ram,0x80323fe0) */
/* WARNING: Removing unreachable block (ram,0x80323e30) */
/* WARNING: Removing unreachable block (ram,0x80323d2c) */
/* WARNING: Removing unreachable block (ram,0x80323cd0) */

void FUN_80323cc0(undefined4 param_1,undefined4 param_2,float *param_3,int param_4,int param_5,
                 uint param_6,undefined4 param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  uint uVar5;
  float *pfVar6;
  double extraout_f1;
  double in_f31;
  double dVar7;
  double dVar8;
  double in_ps31_1;
  undefined8 uVar9;
  float local_88;
  undefined4 local_84;
  undefined4 local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined4 local_48;
  uint uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar9 = FUN_80255a04();
  uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
  pfVar6 = (float *)uVar9;
  local_48 = 0x43300000;
  local_40 = 0x43300000;
  dVar7 = extraout_f1;
  FUN_80320984(param_3,param_3);
  dVar8 = DOUBLE_80577bc0;
  fVar3 = FLOAT_80577bb4;
  fVar2 = FLOAT_80577bb0;
  fVar1 = FLOAT_80577bac;
  local_58 = *pfVar6;
  local_54 = pfVar6[1];
  local_50 = pfVar6[2];
  if (local_50 * local_50 + local_58 * local_58 + local_54 * local_54 <= FLOAT_80577ba8) {
    uVar5 = *(int *)(param_4 + 0xec) * 0x343fd + 0x269ec3;
    *(uint *)(param_4 + 0xec) = uVar5;
    local_58 = fVar2 * ((float)((double)CONCAT44(local_48,uVar5 >> 0x10) - dVar8) / fVar1) - fVar3;
    uVar5 = *(int *)(param_4 + 0xec) * 0x343fd + 0x269ec3;
    uStack_3c = uVar5 >> 0x10;
    *(uint *)(param_4 + 0xec) = uVar5;
    local_54 = fVar2 * ((float)((double)CONCAT44(local_40,uStack_3c) - dVar8) / fVar1) - fVar3;
    uVar5 = *(int *)(param_4 + 0xec) * 0x343fd + 0x269ec3;
    uStack_44 = uVar5 >> 0x10;
    *(uint *)(param_4 + 0xec) = uVar5;
    local_50 = fVar2 * ((float)((double)CONCAT44(local_48,uStack_44) - dVar8) / fVar1) - fVar3;
  }
  FUN_80320984(&local_58,&local_58);
  dVar8 = DOUBLE_80577bc0;
  fVar3 = FLOAT_80577bb4;
  fVar2 = FLOAT_80577bb0;
  fVar1 = FLOAT_80577bac;
  local_64 = *pfVar6;
  local_5c = pfVar6[2];
  local_60 = FLOAT_80577bb8;
  if (local_5c * local_5c + local_64 * local_64 + FLOAT_80577bb8 * FLOAT_80577bb8 <= FLOAT_80577ba8)
  {
    uVar5 = *(int *)(param_4 + 0xec) * 0x343fd + 0x269ec3;
    uStack_3c = uVar5 >> 0x10;
    *(uint *)(param_4 + 0xec) = uVar5;
    local_64 = fVar2 * ((float)((double)CONCAT44(local_40,uStack_3c) - dVar8) / fVar1) - fVar3;
    uVar5 = *(int *)(param_4 + 0xec) * 0x343fd + 0x269ec3;
    uStack_44 = uVar5 >> 0x10;
    *(uint *)(param_4 + 0xec) = uVar5;
    local_5c = fVar2 * ((float)((double)CONCAT44(local_48,uStack_44) - dVar8) / fVar1) - fVar3;
  }
  FUN_80320984(&local_64,&local_64);
  FUN_80321050(uVar4,&local_70,param_4,pfVar6,param_3,&local_58,&local_64);
  dVar8 = DOUBLE_80577bc0;
  fVar1 = FLOAT_80577bac;
  uVar5 = *(int *)(param_4 + 0xec) * 0x343fd + 0x269ec3;
  uStack_3c = uVar5 >> 0x10;
  *(uint *)(param_4 + 0xec) = uVar5;
  local_88 = local_70;
  dVar8 = (double)((float)((double)CONCAT44(local_40,uStack_3c) - dVar8) / fVar1);
  local_84 = local_6c;
  local_80 = local_68;
  local_7c = *pfVar6;
  local_78 = pfVar6[1];
  local_74 = pfVar6[2];
  uVar5 = FUN_80321518(dVar7,uVar4,param_6,param_4);
  uStack_44 = (int)*(char *)(param_4 + 0x67) ^ 0x80000000;
  (**(code **)(*(int *)(param_5 + 0x1c) + 0x14))
            ((double)(FLOAT_80577bb4 +
                     (float)((double)(FLOAT_80577bbc *
                                     (float)((double)(CONCAT44(local_48,(int)*(char *)(param_4 +
                                                                                      0x67)) ^
                                                     0x80000000) - DOUBLE_80577bc8)) * dVar8)),
             param_5,uVar5 & 0xffff,&local_7c,&local_88,param_7,param_4 + 0xfc,
             *(undefined4 *)(param_4 + 0xf8),*(undefined2 *)(param_4 + 0xe8));
  FUN_80255a50();
  return;
}
