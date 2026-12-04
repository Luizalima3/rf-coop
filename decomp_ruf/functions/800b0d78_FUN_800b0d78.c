// ===== 800b0d78 FUN_800b0d78 =====

int FUN_800b0d78(int *param_1,int param_2)

{
  int iVar1;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  local_28 = DAT_80337c18;
  local_2c = DAT_80337c14;
  local_30 = DAT_80337c10;
  local_40[3] = DAT_80337c0c;
  local_40[2] = DAT_80337c08;
  local_40[1] = DAT_80337c04;
  iVar1 = param_1[param_2 + 0x58c] + 1;
  local_40[0] = DAT_80337c00;
  param_1[param_2 + 0x58c] = iVar1;
  if (param_1[param_2 + 0x593] != 0) {
    FUN_800b0d04(&local_58,param_1);
    local_4c = local_58;
    local_48 = local_54;
    local_44 = local_50;
    FUN_8015811c((int *)param_1[param_2 + 0x593],&local_4c);
  }
  if ((local_40[param_2] != -1) && (local_40[param_2] <= iVar1)) {
    FUN_800b0fec((int)param_1,param_2);
  }
  return iVar1;
}
