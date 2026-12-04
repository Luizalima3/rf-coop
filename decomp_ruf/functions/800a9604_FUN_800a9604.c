// ===== 800a9604 FUN_800a9604 =====

/* WARNING: Removing unreachable block (ram,0x800a96e0) */
/* WARNING: Removing unreachable block (ram,0x800a96d8) */
/* WARNING: Removing unreachable block (ram,0x800a96d0) */
/* WARNING: Removing unreachable block (ram,0x800a9624) */
/* WARNING: Removing unreachable block (ram,0x800a961c) */
/* WARNING: Removing unreachable block (ram,0x800a9614) */

void FUN_800a9604(double param_1,undefined8 param_2,int *param_3,undefined4 param_4)

{
  float *pfVar1;
  double dVar2;
  double dVar3;
  
  if ((int *)param_3[0x69] != (int *)0x0) {
    pfVar1 = (float *)(**(code **)(*(int *)param_3[0x69] + 0x28))();
    dVar2 = (double)(**(code **)(*param_3 + 0x2c))(param_3);
    dVar3 = FUN_80040a00();
    dVar2 = (double)FUN_8007edd4((double)(float)(dVar2 + (double)((FLOAT_80572b90 *
                                                                  (float)((double)FLOAT_80572bac *
                                                                          dVar3 + (double)
                                                  FLOAT_80572ba8)) / FLOAT_80572bb0)));
    FUN_800a9298(param_2,dVar2,(double)FLOAT_80572ba4,param_1,param_3,param_4,pfVar1,3);
  }
  return;
}
