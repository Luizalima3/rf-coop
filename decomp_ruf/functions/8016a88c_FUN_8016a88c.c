// ===== 8016a88c FUN_8016a88c =====

/* WARNING: Removing unreachable block (ram,0x8016aaa8) */
/* WARNING: Removing unreachable block (ram,0x8016aaa0) */
/* WARNING: Removing unreachable block (ram,0x8016a8a4) */
/* WARNING: Removing unreachable block (ram,0x8016a89c) */

void FUN_8016a88c(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  double dVar5;
  double dVar6;
  int local_68 [7];
  float local_4c;
  float local_48;
  float local_44;
  float local_34;
  float local_30;
  float local_2c;
  
  local_68[0] = (**(code **)(*param_2 + 0x19c))(param_2);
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
  dVar6 = (double)FLOAT_80574c9c;
  dVar5 = FUN_80149b24(local_68);
  iVar2 = (**(code **)(*param_2 + 0x138))(param_2);
  if (iVar2 != 0) {
    dVar6 = (double)(float)(dVar6 * (double)FLOAT_80574ca0);
  }
  dVar5 = (double)(float)(dVar6 / dVar5);
  FUN_800b516c((int)param_2);
  uVar3 = (**(code **)(*param_2 + 0x1c8))(param_2);
  FUN_800b5248((double)FLOAT_80574c70,(int)param_2,uVar3,0,0,0,0);
  local_4c = local_34;
  local_48 = local_30;
  local_44 = local_2c;
  FUN_802343c8(dVar5,&local_4c,&local_4c);
  param_2[0x346] = (int)local_4c;
  param_2[0x347] = (int)local_48;
  param_2[0x348] = (int)local_44;
  uVar4 = param_2[0x3a2] | param_2[0x3a2] ^ 0x200U;
  param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 0x80U;
  param_2[0x3e9] = (int)-local_34;
  param_2[0x3ea] = (int)-local_30;
  param_2[0x3eb] = (int)-local_2c;
  param_2[0x3a2] = uVar4 | uVar4 ^ 0x800;
  param_2[0x354] = (int)(float)dVar5;
  param_2[0x52] = param_2[0x52] | 0x40000000;
  return;
}
