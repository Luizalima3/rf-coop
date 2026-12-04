// ===== 80312efc FUN_80312efc =====

/* WARNING: Removing unreachable block (ram,0x80312fe0) */
/* WARNING: Removing unreachable block (ram,0x80312fd8) */
/* WARNING: Removing unreachable block (ram,0x80312fd0) */
/* WARNING: Removing unreachable block (ram,0x80312fc8) */
/* WARNING: Removing unreachable block (ram,0x80312fc0) */
/* WARNING: Removing unreachable block (ram,0x80312f2c) */
/* WARNING: Removing unreachable block (ram,0x80312f24) */
/* WARNING: Removing unreachable block (ram,0x80312f1c) */
/* WARNING: Removing unreachable block (ram,0x80312f14) */
/* WARNING: Removing unreachable block (ram,0x80312f0c) */

double FUN_80312efc(double param_1,double param_2,double param_3,double param_4,float *param_5,
                   float *param_6)

{
  float fVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar5 = (double)(float)(param_1 - param_2);
  dVar4 = FUN_802344c0(param_6,param_5);
  dVar3 = (double)FLOAT_8057787c;
  if (dVar3 < dVar4) {
    dVar3 = FUN_802eff54(dVar4);
    dVar3 = (double)(float)(dVar4 * dVar3);
  }
  fVar2 = (float)(dVar3 - param_2);
  fVar1 = (float)(dVar5 * param_4);
  if (fVar1 <= fVar2) {
    if (fVar2 <= (float)(dVar5 * param_3)) {
      dVar4 = (double)((float)(dVar5 * param_3) - fVar1);
      dVar3 = (double)FLOAT_8057787c;
      if (dVar3 != dVar4) {
        dVar3 = (double)(FLOAT_80577894 - (float)((double)(fVar2 - fVar1) / dVar4));
      }
    }
    else {
      dVar3 = (double)FLOAT_8057787c;
    }
  }
  else {
    dVar3 = (double)FLOAT_80577894;
  }
  return dVar3;
}
