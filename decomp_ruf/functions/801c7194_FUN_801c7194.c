// ===== 801c7194 FUN_801c7194 =====

void FUN_801c7194(int *param_1)

{
  int iVar1;
  
  FUN_800d9ffc(param_1);
  if (param_1[0x1d] < 0) {
    iVar1 = param_1[0x49];
    if (iVar1 == 0) {
      (**(code **)(*param_1 + 0xa4))(param_1);
      param_1[0x49] = 1;
    }
    else if (iVar1 == 1) {
      (**(code **)(*param_1 + 0xa8))(param_1);
    }
    else if (iVar1 == 2) {
      FUN_800da354((int)param_1);
    }
    else if ((iVar1 == 0x13) && (iVar1 = (**(code **)(*param_1 + 0xac))(param_1), iVar1 == 0)) {
      param_1[0x49] = 1;
    }
  }
  return;
}
