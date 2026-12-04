// ===== 801d0e9c FUN_801d0e9c =====

undefined4 FUN_801d0e9c(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  if ((param_2 != 0) && (param_2 == 1)) {
    iVar1 = param_1[0xea];
    if (iVar1 < 1) {
      if (iVar1 == 0) {
        param_1[0xea] = -1;
        (**(code **)(*param_1 + 0x54))((double)FLOAT_80575ed4,param_1,param_1[0xe1],0,0);
        param_1[0xec] = 0;
        (**(code **)(*param_1 + 0x1a8))(param_1,1);
      }
      else if ((iVar1 == -1) && (param_1[0x44] != 0)) {
        uVar2 = 0;
      }
    }
    else {
      param_1[0xea] = iVar1 + -1;
    }
  }
  return uVar2;
}
