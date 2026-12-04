// ===== 8003bcc4 FUN_8003bcc4 =====

/* WARNING: Removing unreachable block (ram,0x8003bd60) */
/* WARNING: Removing unreachable block (ram,0x8003bd58) */
/* WARNING: Removing unreachable block (ram,0x8003bcdc) */
/* WARNING: Removing unreachable block (ram,0x8003bcd4) */

undefined4 FUN_8003bcc4(double param_1,double param_2,float *param_3)

{
  undefined4 uVar1;
  double dVar2;
  double dVar3;
  
  dVar3 = (double)(float)(param_2 / (double)FLOAT_80571f60);
  dVar2 = FUN_8003bc9c((double)(float)(param_1 / (double)FLOAT_80571f60),(double)FLOAT_80571f64);
  dVar3 = FUN_8003bc9c(dVar3,(double)FLOAT_80571f64);
  if (((double)FLOAT_80571f68 == dVar2) && ((double)FLOAT_80571f68 == dVar3)) {
    uVar1 = 0;
  }
  else {
    dVar2 = FUN_8003bc9c((double)(float)((double)*param_3 + dVar2),(double)FLOAT_80571f64);
    *param_3 = (float)dVar2;
    dVar2 = FUN_8003bc9c((double)(float)((double)param_3[1] - dVar3),(double)FLOAT_80571f64);
    param_3[1] = (float)dVar2;
    uVar1 = 1;
  }
  return uVar1;
}
