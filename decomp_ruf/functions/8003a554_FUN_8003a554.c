// ===== 8003a554 FUN_8003a554 =====

float * FUN_8003a554(undefined8 param_1,double param_2,int *param_3)

{
  float *pfVar1;
  
  if (param_3 == (int *)0x0) {
    pfVar1 = (float *)0x0;
  }
  else {
    pfVar1 = (float *)FUN_8004ca24(*param_3 * 0xc);
    FUN_8003a530(param_1,param_2,pfVar1,param_3[2],*param_3);
  }
  return pfVar1;
}
