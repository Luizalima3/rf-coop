// ===== 801efefc FUN_801efefc =====

void FUN_801efefc(int *param_1)

{
  int iVar1;
  double dVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x94))();
  if ((iVar1 == 0) && (FUN_800d9ffc(param_1), param_1[0x1d] < 0)) {
    iVar1 = param_1[0x48];
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*param_1 + 0xa4))(param_1);
      if (iVar1 == 0) {
        (**(code **)(*param_1 + 0xd0))(param_1);
        param_1[0x48] = 2;
      }
    }
    else if (iVar1 == 1) {
      iVar1 = (**(code **)(*param_1 + 0xac))(param_1);
      if (iVar1 == 0) {
        param_1[0x48] = param_1[0x49];
      }
    }
    else if (iVar1 == 2) {
      iVar1 = (**(code **)(*param_1 + 0xa8))(param_1);
      if (iVar1 == 0) {
        param_1[0x48] = 3;
      }
    }
    else if (iVar1 == 3) {
      (**(code **)(*param_1 + 0xb0))(param_1);
    }
    else if (iVar1 == 4) {
      iVar1 = (**(code **)(*param_1 + 0xb4))(param_1);
      if (iVar1 == 0) {
        (**(code **)(*param_1 + 0xd8))(param_1);
        param_1[0x48] = 5;
      }
    }
    else if (iVar1 == 5) {
      iVar1 = (**(code **)(*param_1 + 0xb8))(param_1);
      if (iVar1 == 0) {
        dVar2 = (double)FLOAT_80576584;
        param_1[0x48] = 6;
        FUN_800da490(dVar2,(int)param_1);
        FUN_800da4b8((double)FLOAT_80576588,(int)param_1);
        param_1[0x4f] = 1;
      }
    }
    else if (iVar1 == 6) {
      iVar1 = (**(code **)(*param_1 + 0xbc))(param_1);
      if (iVar1 == 0) {
        param_1[0x48] = 7;
        (**(code **)(*param_1 + 0xdc))(param_1);
      }
    }
    else if (iVar1 == 7) {
      iVar1 = (**(code **)(*param_1 + 0xc0))(param_1);
      if (iVar1 == 0) {
        FUN_800da354((int)param_1);
      }
    }
    else {
      (**(code **)(*param_1 + 0xc4))(param_1);
    }
  }
  return;
}
