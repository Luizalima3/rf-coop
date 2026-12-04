// ===== 801d0d2c FUN_801d0d2c =====

undefined4 FUN_801d0d2c(int *param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 != 0) && (param_2 == 1)) {
    iVar1 = param_1[0xea];
    if (iVar1 < 1) {
      if (iVar1 == 0) {
        param_1[0xea] = -1;
        (**(code **)(*param_1 + 0x54))((double)FLOAT_80575ed4,param_1,param_1[0xdd],1,0);
      }
    }
    else {
      param_1[0xea] = iVar1 + -1;
    }
  }
  return 1;
}
