// ===== 8015da70 FUN_8015da70 =====

void FUN_8015da70(int *param_1)

{
  int iVar1;
  
  FUN_800d9ffc(param_1);
  if (param_1[0x1d] < 0) {
    switch(param_1[0x48]) {
    case 0:
      (**(code **)(*param_1 + 0xa4))(param_1);
      if (param_1[0x4b] != 10) {
        param_1[0x48] = param_1[0x4b];
        param_1[0x4b] = 10;
      }
      break;
    case 1:
      (**(code **)(*param_1 + 0xa8))(param_1);
      if (param_1[0x4b] != 10) {
        param_1[0x48] = param_1[0x4b];
        param_1[0x4b] = 10;
      }
      break;
    case 2:
      if (param_1[0x4e] != 0) {
        (**(code **)(*param_1 + 0xac))(param_1);
      }
      break;
    case 3:
      if (param_1[0x4e] == 0) {
        if (param_1[0x53] == 0) {
          iVar1 = FUN_800355ac(param_1[0x1e],0);
          param_1[0x53] = iVar1;
        }
        else {
          param_1[0x48] = param_1[0x4a];
          FUN_8015dfec((int)param_1,1);
          FUN_800355ac(param_1[0x1e],0);
          param_1[0x53] = 0;
        }
      }
      else {
        (**(code **)(*param_1 + 0xac))(param_1);
      }
      break;
    case 4:
      if (param_1[0x4e] == 0) {
        (**(code **)(*param_1 + 0xb0))(param_1);
      }
      break;
    case 5:
      if (param_1[0x4e] == 0) {
        (**(code **)(*param_1 + 0xb0))(param_1);
      }
      else if (param_1[0x53] == 0) {
        iVar1 = FUN_800355ac(param_1[0x1e],0);
        param_1[0x53] = iVar1;
      }
      else {
        param_1[0x48] = param_1[0x4a];
        FUN_8015dfec((int)param_1,0);
        FUN_800355ac(param_1[0x1e],0);
        param_1[0x53] = 0;
      }
      break;
    case 8:
      (**(code **)(*param_1 + 0xb0))(param_1);
      FUN_8015e344((int)param_1);
      break;
    case 9:
      (**(code **)(*param_1 + 0xac))(param_1);
      FUN_8015e324((int)param_1);
    }
    if ((param_1[0x4c] == 0) && (param_1[0x4d] == 0)) {
      param_1[0x4e] = 0;
    }
    if (((param_1[0x48] != 0) && (param_1[0x48] != 1)) && (param_1[0x4b] != 10)) {
      param_1[0x48] = param_1[0x4b];
      param_1[0x4b] = 10;
    }
  }
  return;
}
