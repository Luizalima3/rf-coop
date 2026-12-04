// ===== 800a94c0 FUN_800a94c0 =====

/* WARNING: Removing unreachable block (ram,0x800a9540) */
/* WARNING: Removing unreachable block (ram,0x800a94d0) */

void FUN_800a94c0(undefined8 param_1,int param_2,undefined4 param_3,int param_4)

{
  float *pfVar1;
  uint uVar2;
  
  if (*(int **)(param_2 + 0x1a4) != (int *)0x0) {
    pfVar1 = (float *)(**(code **)(**(int **)(param_2 + 0x1a4) + 0x28))();
    uVar2 = 0x10;
    if (param_4 != 0) {
      uVar2 = 8;
    }
    FUN_800a9298(param_1,(double)*(float *)(param_2 + 0x2d8),(double)FLOAT_80572ba0,
                 (double)FLOAT_80572ba0,param_2,param_3,pfVar1,uVar2);
  }
  return;
}
