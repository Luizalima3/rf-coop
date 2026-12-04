// ===== 800a9704 FUN_800a9704 =====

/* WARNING: Removing unreachable block (ram,0x800a97a8) */
/* WARNING: Removing unreachable block (ram,0x800a97a0) */
/* WARNING: Removing unreachable block (ram,0x800a971c) */
/* WARNING: Removing unreachable block (ram,0x800a9714) */

void FUN_800a9704(double param_1,undefined8 param_2,int *param_3,undefined4 param_4)

{
  float *pfVar1;
  double dVar2;
  
  if ((int *)param_3[0x69] != (int *)0x0) {
    pfVar1 = (float *)(**(code **)(*(int *)param_3[0x69] + 0x28))();
    param_3[0x62] = (int)FLOAT_80572b78;
    dVar2 = (double)(**(code **)(*param_3 + 0x2c))(param_3);
    FUN_800a9298(param_2,dVar2,param_1,(double)FLOAT_80572ba0,param_3,param_4,pfVar1,9);
  }
  return;
}
