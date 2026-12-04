// ===== 80118584 FUN_80118584 =====

void FUN_80118584(int *param_1)

{
  int iVar1;
  
  if (param_1[0x20] < 0) {
    iVar1 = param_1[0x4a];
    if (iVar1 == 2) {
      if ((param_1[0x4d] == 0) && (param_1[0x4e] == 0)) {
        (**(code **)(*param_1 + 0x6c))(param_1,0);
        param_1[0x4a] = 1;
      }
    }
    else if (iVar1 < 2) {
      if (iVar1 == 0) {
        if (param_1[0x4d] == 0) {
          (**(code **)(*param_1 + 0x58))(param_1,1);
        }
        else {
          (**(code **)(*param_1 + 0x6c))(param_1,1);
          param_1[0x4a] = 3;
          if (param_1[0x4f] == 0) {
            (**(code **)(*param_1 + 0x58))(param_1,0);
          }
        }
      }
      else if (-1 < iVar1) {
        if (param_1[0x4d] == 0) {
          if (param_1[0x49] == 0) {
            iVar1 = FUN_800355ac(param_1[0x1c],0);
            param_1[0x49] = iVar1;
          }
          else {
            param_1[0x4a] = 0;
            FUN_800355ac(param_1[0x1c],0);
            param_1[0x49] = 0;
          }
        }
        else {
          (**(code **)(*param_1 + 0x6c))(param_1,1);
          param_1[0x4a] = 3;
        }
      }
    }
    else if (iVar1 < 4) {
      if ((param_1[0x4d] == 0) && (param_1[0x4e] == 0)) {
        (**(code **)(*param_1 + 0x6c))(param_1,0);
        param_1[0x4a] = 1;
      }
      else if (param_1[0x49] == 0) {
        iVar1 = FUN_800355ac(param_1[0x1c],0);
        param_1[0x49] = iVar1;
      }
      else {
        param_1[0x4a] = 2;
        FUN_800355ac(param_1[0x1c],0);
        param_1[0x49] = 0;
      }
    }
    param_1[0x4d] = 0;
  }
  return;
}
