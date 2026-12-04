// ===== 801c374c FUN_801c374c =====

void FUN_801c374c(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[4];
  if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1,*param_1), iVar2 == 0)
     ) {
    (**(code **)(*(int *)param_1[4] + 0x14))((int *)param_1[4],*param_1);
    param_1[4] = 0;
  }
  if (param_1[5] != 0) {
    *(float *)(*param_1 + 0xd3c) = FLOAT_80575cfc;
    piVar1 = (int *)param_1[4];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(piVar1,*param_1);
    }
    (**(code **)(*(int *)param_1[5] + 0xc))((int *)param_1[5],*param_1);
    param_1[4] = param_1[5];
    param_1[5] = 0;
  }
  if (param_1[4] == 0) {
    param_1[1] = param_1[2];
    if (param_1[0xc] == param_1[0xb]) {
      param_1[2] = param_1[3];
    }
    else {
      param_1[2] = param_1[param_1[0xb] + 6];
      if (param_1[0xb] < 4) {
        param_1[0xb] = param_1[0xb] + 1;
      }
      else {
        param_1[0xb] = 0;
      }
    }
    piVar1 = (int *)(&DAT_804dc998)[param_1[2]];
    param_1[4] = (int)piVar1;
    (**(code **)(*piVar1 + 0xc))(piVar1,*param_1);
  }
  return;
}
