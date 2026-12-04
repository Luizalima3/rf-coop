// ===== 800c6880 FUN_800c6880 =====

undefined4 FUN_800c6880(undefined4 param_1,float *param_2)

{
  undefined4 uVar1;
  
  FUN_800c677c(param_1,param_2);
  if ((FLOAT_80572f38 == *param_2) && (FLOAT_80572f38 == param_2[2])) {
    uVar1 = 0;
  }
  else {
    if (FLOAT_80572f38 != param_2[2]) {
      param_2[2] = param_2[2] * FLOAT_80572f40;
    }
    uVar1 = 1;
  }
  return uVar1;
}
