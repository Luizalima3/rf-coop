// ===== 8003dabc FUN_8003dabc =====

void FUN_8003dabc(double param_1,int param_2)

{
  double dVar1;
  
  dVar1 = (double)FLOAT_80571fa8;
  FUN_80251a34(dVar1,dVar1,(double)FLOAT_80571fac,(double)(float)(param_1 * (double)FLOAT_80571fb4),
               dVar1,-(double)(float)(param_1 * (double)FLOAT_80571fb4 - (double)FLOAT_80571fac),
               param_2 * 0x60 + -0x7fc41d00);
  DAT_803be5fc = DAT_803be5fc | 1 << param_2;
  return;
}
