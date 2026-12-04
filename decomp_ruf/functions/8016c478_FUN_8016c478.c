// ===== 8016c478 FUN_8016c478 =====

void FUN_8016c478(undefined4 param_1,int *param_2)

{
  double dVar1;
  
  FUN_800b516c((int)param_2);
  (**(code **)(*param_2 + 0x1c0))(param_2);
  FUN_800b510c(param_2);
  param_2[0x3de] = 0;
  FUN_800b2e68((int)param_2);
  param_2[0x6c] = 1;
  param_2[0x52] = param_2[0x52] | 0x400000;
  *(undefined1 *)(param_2 + 0x58b) = 0;
  *(undefined1 *)((int)param_2 + 0x162d) = 1;
  param_2[0x2e] = 1;
  param_2[0x27] = param_2[0x27] | 0x8000000;
  if (param_2[0x54] == 0x60) {
    (**(code **)(*param_2 + 0x58))(param_2);
    (**(code **)(*param_2 + 0x1e4))(param_2);
    param_2[0x3aa] = 1;
  }
  else {
    dVar1 = FUN_80064f9c((int)param_2);
    param_2[0x3aa] = (int)dVar1 + -1;
  }
  return;
}
