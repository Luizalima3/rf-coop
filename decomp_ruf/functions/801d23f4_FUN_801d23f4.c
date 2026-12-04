// ===== 801d23f4 FUN_801d23f4 =====

undefined4 FUN_801d23f4(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (param_2 == 0) {
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80575ed4,param_1,2,0,0);
    (**(code **)(*param_1 + 0x1a8))(param_1,1);
  }
  else if ((param_2 == 1) && (param_1[0x44] != 0)) {
    uVar1 = 0;
  }
  return uVar1;
}
