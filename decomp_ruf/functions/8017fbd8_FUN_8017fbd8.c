// ===== 8017fbd8 FUN_8017fbd8 =====

/* WARNING: Removing unreachable block (ram,0x8017fc58) */
/* WARNING: Removing unreachable block (ram,0x8017fbe8) */

void FUN_8017fbd8(double param_1,int *param_2,float *param_3)

{
  float *pfVar1;
  double dVar2;
  
  FUN_8017fde4(param_2[0x20],1);
  param_2[0x20] = 5;
  FUN_8017fdc8(5,1);
  pfVar1 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
  FUN_8017dd7c(param_2 + 0x2d,pfVar1,param_3);
  dVar2 = (double)FLOAT_80575058;
  param_2[0x22] = (int)FLOAT_80575048;
  param_2[0x2a] = (int)(float)(dVar2 / param_1);
  return;
}
