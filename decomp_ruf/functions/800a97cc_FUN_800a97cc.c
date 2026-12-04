// ===== 800a97cc FUN_800a97cc =====

/* WARNING: Removing unreachable block (ram,0x800a9860) */
/* WARNING: Removing unreachable block (ram,0x800a9858) */
/* WARNING: Removing unreachable block (ram,0x800a9850) */
/* WARNING: Removing unreachable block (ram,0x800a97ec) */
/* WARNING: Removing unreachable block (ram,0x800a97e4) */
/* WARNING: Removing unreachable block (ram,0x800a97dc) */

void FUN_800a97cc(double param_1,double param_2,undefined8 param_3,int param_4,undefined4 param_5)

{
  float *pfVar1;
  
  if (*(int **)(param_4 + 0x1a4) != (int *)0x0) {
    pfVar1 = (float *)(**(code **)(**(int **)(param_4 + 0x1a4) + 0x28))();
    FUN_800a9298(param_3,(double)*(float *)(param_4 + 0x2d8),param_1,param_2,param_4,param_5,pfVar1,
                 0xb);
  }
  return;
}
