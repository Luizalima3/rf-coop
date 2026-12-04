// ===== 801c7b88 FUN_801c7b88 =====

void FUN_801c7b88(int *param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  
  FUN_800d9ffc(param_1);
  if (param_1[0x1d] < 0) {
    iVar2 = param_1[0x49];
    if (iVar2 == 0) {
      (**(code **)(*param_1 + 0xa4))(param_1);
      FUN_801c81f0((int)param_1,1);
    }
    else if (iVar2 == 1) {
      (**(code **)(*param_1 + 0xa8))(param_1);
    }
    else if (iVar2 == 2) {
      fVar1 = (float)param_1[0x4e] - FLOAT_80575da0;
      if (fVar1 < FLOAT_80575db8) {
        param_1[0x49] = 4;
      }
      param_1[0x4e] = (int)fVar1;
    }
    else if (iVar2 == 4) {
      (**(code **)(*param_1 + 0xb0))(param_1);
    }
    else if (iVar2 == 5) {
      (**(code **)(*param_1 + 0xb4))(param_1);
    }
    else if (iVar2 == 6) {
      (**(code **)(*param_1 + 0xac))(param_1);
    }
    else if (iVar2 == 7) {
      FUN_800da354((int)param_1);
    }
    else if ((iVar2 == 3) && (uVar3 = FUN_801c8358((int)param_1), uVar3 != 0)) {
      param_1[0x49] = 1;
    }
  }
  return;
}
