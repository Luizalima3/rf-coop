// ===== 80148e30 FUN_80148e30 =====

bool FUN_80148e30(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_800dacf8(param_1,param_1[0x4c]);
  if (iVar1 == 1) {
    (**(code **)(*param_1 + 0xd8))(param_1);
    (**(code **)(*param_1 + 0xdc))(param_1);
    FUN_800da354((int)param_1);
  }
  return iVar1 == 1;
}
