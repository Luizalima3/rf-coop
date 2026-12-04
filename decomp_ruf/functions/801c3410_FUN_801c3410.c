// ===== 801c3410 FUN_801c3410 =====

/* WARNING: Removing unreachable block (ram,0x801c34bc) */
/* WARNING: Removing unreachable block (ram,0x801c3420) */

uint FUN_801c3410(double param_1,int *param_2,float *param_3)

{
  float *pfVar1;
  uint uVar2;
  double dVar3;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  pfVar1 = (float *)(**(code **)(*param_2 + 0x28))();
  FUN_802343a4(param_3,pfVar1,&local_2c);
  FUN_802343e4(&local_2c,&local_2c);
  FUN_801c3208((int)param_2,&local_38);
  dVar3 = (double)(local_30 * local_24 + local_38 * local_2c + local_34 * local_28);
  if ((double)FLOAT_80575cfc <= dVar3) {
    uVar2 = countLeadingZeros((uint)(dVar3 < param_1));
    uVar2 = uVar2 >> 5;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
