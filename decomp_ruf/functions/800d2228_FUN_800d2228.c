// ===== 800d2228 FUN_800d2228 =====

/* WARNING: Removing unreachable block (ram,0x800d2270) */
/* WARNING: Removing unreachable block (ram,0x800d2238) */

bool FUN_800d2228(double param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_2 + 0x18))();
  return ABS((float)((double)*(float *)(iVar1 + 4) - param_1)) < FLOAT_805730e0;
}
