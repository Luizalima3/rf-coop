// ===== 800968c0 FUN_800968c0 =====

/* WARNING: Removing unreachable block (ram,0x80096b80) */
/* WARNING: Removing unreachable block (ram,0x80096b78) */
/* WARNING: Removing unreachable block (ram,0x80096b70) */
/* WARNING: Removing unreachable block (ram,0x800968e0) */
/* WARNING: Removing unreachable block (ram,0x800968d8) */
/* WARNING: Removing unreachable block (ram,0x800968d0) */

undefined4
FUN_800968c0(double param_1,double param_2,float *param_3,float *param_4,float *param_5,
            float *param_6)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  undefined4 uVar4;
  double dVar5;
  double dVar6;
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
  
  uVar4 = 0;
  if (param_3 != (float *)0x0) {
    fVar1 = param_6[1];
    fVar2 = param_6[2];
    *param_3 = *param_6;
    param_3[1] = fVar1;
    param_3[2] = fVar2;
  }
  local_58 = *param_6;
  local_54 = param_6[1];
  local_50 = param_6[2];
  FUN_802343a4(&local_58,param_4,&local_58);
  if (((float)(param_1 * param_1) < local_58 * local_58 + local_50 * local_50) ||
     ((float)(param_2 * param_2) < local_54 * local_54)) {
    local_88 = *param_6;
    local_84 = param_6[1];
    local_80 = param_6[2];
    FUN_802343a4(&local_88,param_5,&local_88);
    local_58 = local_88;
    local_54 = local_84;
    local_50 = local_80;
    if (((float)(param_1 * param_1) < local_88 * local_88 + local_80 * local_80) ||
       ((float)(param_2 * param_2) < local_84 * local_84)) {
      local_64 = *param_5;
      local_60 = param_5[1];
      local_5c = param_5[2];
      FUN_802343a4(&local_64,param_4,&local_64);
      dVar5 = FUN_80234440(&local_64);
      if ((double)FLOAT_80572a84 < dVar5) {
        bVar3 = false;
        if (((FLOAT_80572a88 == local_64) && (FLOAT_80572a88 == local_60)) &&
           (FLOAT_80572a88 == local_5c)) {
          bVar3 = true;
        }
        if (!bVar3) {
          FUN_802343e4(&local_64,&local_64);
        }
        local_70 = *param_6;
        local_6c = param_6[1];
        local_68 = param_6[2];
        FUN_802343a4(&local_70,param_4,&local_70);
        dVar6 = (double)(local_5c * local_68 + local_64 * local_70 + local_60 * local_6c);
        if (dVar5 < dVar6) {
          return 0;
        }
        if (dVar6 < (double)FLOAT_80572a88) {
          return 0;
        }
        FUN_802343c8(dVar6,&local_64,&local_64);
        local_7c = local_70;
        local_78 = local_6c;
        local_74 = local_68;
        FUN_802343a4(&local_7c,&local_64,&local_7c);
        if ((local_7c * local_7c + local_74 * local_74 <= (float)(param_1 * param_1)) &&
           (local_78 * local_78 <= (float)(param_2 * param_2))) {
          uVar4 = 1;
        }
      }
    }
    else {
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}
