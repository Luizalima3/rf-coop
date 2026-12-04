// ===== 80078ba4 FUN_80078ba4 =====

/* WARNING: Removing unreachable block (ram,0x80078e58) */
/* WARNING: Removing unreachable block (ram,0x80078e50) */
/* WARNING: Removing unreachable block (ram,0x80078e48) */
/* WARNING: Removing unreachable block (ram,0x80078e40) */
/* WARNING: Removing unreachable block (ram,0x80078e38) */
/* WARNING: Removing unreachable block (ram,0x80078bd4) */
/* WARNING: Removing unreachable block (ram,0x80078bcc) */
/* WARNING: Removing unreachable block (ram,0x80078bc4) */
/* WARNING: Removing unreachable block (ram,0x80078bbc) */
/* WARNING: Removing unreachable block (ram,0x80078bb4) */

bool FUN_80078ba4(double param_1,double param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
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
  
  local_64 = FLOAT_80572798;
  local_68 = FLOAT_80572798;
  local_6c = FLOAT_80572798;
  local_70 = FLOAT_80572798;
  local_74 = FLOAT_80572798;
  local_78 = FLOAT_80572798;
  local_90 = *param_6;
  local_8c = param_6[1];
  local_88 = param_6[2];
  FUN_802343a4(&local_90,param_5,&local_90);
  local_78 = local_90;
  local_74 = local_8c;
  local_70 = local_88;
  dVar1 = FUN_80234428(&local_78);
  dVar5 = (double)(float)(param_1 + param_2);
  dVar3 = (double)(float)(dVar5 * dVar5);
  if ((double)FLOAT_80572798 == dVar1) {
    local_6c = *param_5;
    local_68 = param_5[1];
    local_64 = param_5[2];
  }
  else {
    local_7c = FLOAT_80572798;
    local_80 = FLOAT_80572798;
    local_84 = FLOAT_80572798;
    local_9c = *param_5;
    local_98 = param_5[1];
    local_94 = param_5[2];
    FUN_802343a4(&local_9c,param_4,&local_9c);
    local_84 = local_9c;
    local_80 = local_98;
    dVar4 = (double)(local_70 * local_94 + local_78 * local_9c + local_74 * local_98);
    local_7c = local_94;
    dVar2 = FUN_80234428(&local_84);
    dVar3 = (double)(float)(dVar4 * dVar4 - (double)(float)(dVar1 * (double)(float)(dVar2 - dVar3)))
    ;
    if ((double)FLOAT_80572798 < dVar3) {
      dVar3 = thunk_FUN_80262c78(dVar3);
      dVar1 = (double)(float)(-dVar4 - (double)(float)dVar3) / dVar1;
    }
    else {
      dVar1 = -dVar4 / dVar1;
    }
    dVar1 = (double)(float)dVar1;
    if ((double)FLOAT_80572798 < dVar1) {
      if (dVar1 < (double)FLOAT_805727a8) {
        FUN_8004c6dc(dVar1,&local_6c,param_5,param_6);
      }
      else {
        local_6c = *param_6;
        local_68 = param_6[1];
        local_64 = param_6[2];
      }
    }
    else {
      local_6c = *param_5;
      local_68 = param_5[1];
      local_64 = param_5[2];
    }
  }
  local_a8 = local_6c;
  local_a4 = local_68;
  local_a0 = local_64;
  FUN_802343a4(&local_a8,param_4,&local_a8);
  *param_3 = local_a8;
  param_3[1] = local_a4;
  param_3[2] = local_a0;
  dVar1 = FUN_80234440(param_3);
  if ((double)FLOAT_80572798 != dVar1) {
    FUN_802343c8((double)(float)(param_1 / dVar1),param_3,param_3);
  }
  FUN_80234380(param_3,param_4,param_3);
  return dVar1 <= (double)(float)((double)FLOAT_805727ac + dVar5);
}
