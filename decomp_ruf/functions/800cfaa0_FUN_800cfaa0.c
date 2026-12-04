// ===== 800cfaa0 FUN_800cfaa0 =====

/* WARNING: Removing unreachable block (ram,0x800cfc7c) */
/* WARNING: Removing unreachable block (ram,0x800cfc74) */
/* WARNING: Removing unreachable block (ram,0x800cfab8) */
/* WARNING: Removing unreachable block (ram,0x800cfab0) */

undefined4 FUN_800cfaa0(int param_1,float *param_2,float *param_3)

{
  undefined4 uVar1;
  double dVar2;
  double dVar3;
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
  
  local_4c = *param_2;
  local_48 = param_2[1];
  local_44 = param_2[2];
  local_3c = *(float *)(param_1 + 0x14);
  local_40 = FLOAT_80573068;
  local_38 = FLOAT_80573068;
  FUN_802343a4(&local_4c,(float *)(param_1 + 8),&local_4c);
  dVar3 = (double)(local_44 * local_38 + local_4c * local_40 + local_48 * local_3c);
  dVar2 = FUN_80234428(&local_40);
  if ((dVar3 < (double)FLOAT_80573068) || (dVar2 < dVar3)) {
    uVar1 = 0;
  }
  else {
    local_7c = local_40;
    local_78 = local_3c;
    local_74 = local_38;
    FUN_802343c8(dVar3,&local_7c,&local_7c);
    local_88 = local_7c;
    local_84 = local_78;
    local_80 = local_74;
    if ((double)FLOAT_80573068 == dVar2) {
      local_70 = local_7c;
      local_6c = local_78;
      local_68 = local_74;
    }
    else {
      FUN_802343c8((double)(float)((double)FLOAT_8057306c / dVar2),&local_88,&local_88);
      local_70 = local_88;
      local_6c = local_84;
      local_68 = local_80;
    }
    local_64 = *(float *)(param_1 + 8);
    local_60 = *(float *)(param_1 + 0xc);
    local_5c = *(float *)(param_1 + 0x10);
    local_88 = local_70;
    local_84 = local_6c;
    local_80 = local_68;
    FUN_80234380(&local_64,&local_70,&local_64);
    *param_3 = local_64;
    local_58 = *param_3;
    param_3[1] = local_60;
    local_54 = param_3[1];
    param_3[2] = local_5c;
    local_50 = param_3[2];
    FUN_802343a4(&local_58,param_2,&local_58);
    dVar2 = FUN_80234428(&local_58);
    if (dVar2 <= (double)(*(float *)(param_1 + 0x18) * *(float *)(param_1 + 0x18))) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
