// ===== 801a754c FUN_801a754c =====

void FUN_801a754c(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  double dVar2;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  uVar1 = (**(code **)(*param_2 + 0x1d0))(param_2);
  FUN_800b5248((double)FLOAT_805759e0,(int)param_2,uVar1,0,1,0,0);
  local_18 = (**(code **)(*param_2 + 0x19c))(param_2);
  dVar2 = FUN_80149944(&local_18);
  param_2[0x354] = (int)(float)dVar2;
  local_14 = param_2[0x5b2];
  local_10 = param_2[0x5b3];
  param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 1U;
  local_c = param_2[0x5b4];
  FUN_800b32ec((int)param_2,&local_14);
  (**(code **)(*param_2 + 0x50))((double)FLOAT_805759c8,param_2);
  param_2[0x3b4] = 0x25;
  param_2[0x27] = param_2[0x27] & 0xfdffffff;
  return;
}
