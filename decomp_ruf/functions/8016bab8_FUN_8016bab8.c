// ===== 8016bab8 FUN_8016bab8 =====

void FUN_8016bab8(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int local_18;
  int local_14;
  int local_10;
  
  uVar1 = (**(code **)(*param_2 + 0x1bc))(param_2);
  FUN_800b5248((double)FLOAT_80574c70,(int)param_2,uVar1,1,1,0,0);
  if (param_2[0x361] != 0) {
    local_18 = param_2[0x362];
    local_14 = param_2[0x363];
    local_10 = param_2[0x364];
    FUN_800b32ec((int)param_2,&local_18);
    param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 1U;
  }
  return;
}
