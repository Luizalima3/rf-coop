// ===== 801652f8 FUN_801652f8 =====

void FUN_801652f8(int *param_1)

{
  undefined4 uVar1;
  ushort local_18;
  byte local_16;
  byte local_15;
  
  local_18 = 0x2e8;
  local_16 = 1;
  local_15 = 1;
  FUN_80183794(param_1[0x4d],&local_18);
  uVar1 = (**(code **)(*param_1 + 0x28))(param_1);
  FUN_800da5a8(param_1,(uint)local_18,uVar1,(uint)local_15,(uint)local_16);
  return;
}
