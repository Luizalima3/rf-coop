// ===== 801736ac FUN_801736ac =====

void FUN_801736ac(int *param_1)

{
  int iVar1;
  double dVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x94))();
  if ((iVar1 == 0) && (FUN_800d9ffc(param_1), param_1[0x1d] < 0)) {
    iVar1 = param_1[0x48];
    if (iVar1 == 0) {
      (**(code **)(*param_1 + 0xa4))(param_1);
    }
    else if (iVar1 == 1) {
      (**(code **)(*param_1 + 0xb0))(param_1);
      FUN_800da354((int)param_1);
    }
    else if (iVar1 == 3) {
      FUN_800da354((int)param_1);
    }
    else if (iVar1 == 6) {
      dVar2 = (double)FLOAT_80574e70;
      param_1[0x48] = 5;
      FUN_800da490(dVar2,(int)param_1);
      FUN_800da4b8((double)FLOAT_80574e74,(int)param_1);
    }
    else if (iVar1 != 5) {
      if (iVar1 == 4) {
        param_1[0x48] = 6;
        (**(code **)(*param_1 + 0xb4))(param_1);
        if (param_1[0x29] != 0) {
          FUN_800cb5a8((int)(param_1 + 0x20));
        }
        (**(code **)(*param_1 + 0xac))(param_1);
      }
      else if (iVar1 == 2) {
        (**(code **)(*param_1 + 0xa8))(param_1);
      }
    }
  }
  return;
}
