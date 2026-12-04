// ===== 8016ab2c FUN_8016ab2c =====

/* WARNING: Removing unreachable block (ram,0x8016ad50) */
/* WARNING: Removing unreachable block (ram,0x8016ad48) */
/* WARNING: Removing unreachable block (ram,0x8016ab44) */
/* WARNING: Removing unreachable block (ram,0x8016ab3c) */

void FUN_8016ab2c(undefined4 param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  double dVar5;
  double dVar6;
  int local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  local_68 = (**(code **)(*param_2 + 0x19c))(param_2);
  local_34 = (float)param_2[0x33d];
  local_30 = (float)param_2[0x33e];
  local_2c = (float)param_2[0x33f];
  FUN_802343a4(&local_34,(float *)(param_2 + 0x362),&local_34);
  dVar5 = FUN_80234440(&local_34);
  if ((double)FLOAT_80574c98 < dVar5) {
    bVar1 = false;
    if (((FLOAT_80574c80 == local_34) && (FLOAT_80574c80 == local_30)) &&
       (FLOAT_80574c80 == local_2c)) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_802343e4(&local_34,&local_34);
    }
  }
  FUN_800b516c((int)param_2);
  uVar2 = (**(code **)(*param_2 + 0x1c4))(param_2);
  FUN_800b5248((double)FLOAT_80574c70,(int)param_2,uVar2,0,0,0,0);
  dVar6 = (double)FLOAT_80574ca4;
  dVar5 = FUN_80149b24(&local_68);
  dVar5 = (double)(float)(dVar5 * (double)(float)param_2[0x59d]);
  iVar3 = (**(code **)(*param_2 + 0x138))(param_2);
  if (iVar3 != 0) {
    dVar6 = (double)(float)(dVar6 * (double)FLOAT_80574ca0);
  }
  dVar5 = (double)(float)(dVar6 / dVar5);
  local_4c = local_34;
  local_48 = local_30;
  local_44 = local_2c;
  FUN_802343c8(dVar5,&local_4c,&local_4c);
  local_40 = local_4c;
  local_3c = local_48;
  local_38 = local_44;
  param_2[0x346] = (int)local_4c;
  param_2[0x347] = (int)local_48;
  param_2[0x348] = (int)local_44;
  local_64 = local_34;
  local_60 = local_30;
  local_5c = local_2c;
  FUN_802343c8(dVar5,&local_64,&local_64);
  uVar4 = param_2[0x3a2] | param_2[0x3a2] ^ 0x200U;
  param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 0x100U;
  param_2[0x3e9] = (int)local_64;
  param_2[0x3ea] = (int)local_60;
  param_2[0x3eb] = (int)local_5c;
  param_2[0x3a2] = uVar4 | uVar4 ^ 0x800;
  param_2[0x354] = (int)(float)dVar5;
  param_2[0x52] = param_2[0x52] | 0x40000000;
  return;
}
