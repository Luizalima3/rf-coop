// ===== 800a9564 FUN_800a9564 =====

/* WARNING: Removing unreachable block (ram,0x800a95e4) */
/* WARNING: Removing unreachable block (ram,0x800a95dc) */
/* WARNING: Removing unreachable block (ram,0x800a957c) */
/* WARNING: Removing unreachable block (ram,0x800a9574) */

void FUN_800a9564(double param_1,undefined8 param_2,int param_3,undefined4 param_4)

{
  float *pfVar1;
  
  if (*(int **)(param_3 + 0x1a4) != (int *)0x0) {
    pfVar1 = (float *)(**(code **)(**(int **)(param_3 + 0x1a4) + 0x28))();
    FUN_800a9298(param_2,(double)*(float *)(param_3 + 0x2d8),(double)FLOAT_80572ba4,param_1,param_3,
                 param_4,pfVar1,3);
  }
  return;
}
