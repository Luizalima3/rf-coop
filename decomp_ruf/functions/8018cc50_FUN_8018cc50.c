// ===== 8018cc50 FUN_8018cc50 =====

double FUN_8018cc50(void)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar1 = FUN_80040a00();
  dVar3 = (double)FLOAT_80575310;
  dVar1 = (double)(float)(dVar1 - dVar3);
  if ((double)FLOAT_805752d8 <= dVar1) {
    dVar2 = (double)(float)(dVar3 + dVar1);
    if ((double)FLOAT_80575314 < (double)(float)(dVar3 + dVar1)) {
      dVar2 = (double)FLOAT_80575314;
    }
  }
  else {
    dVar2 = (double)(float)(dVar1 - dVar3);
    if ((double)(float)(dVar1 - dVar3) < (double)FLOAT_805752e8) {
      dVar2 = (double)FLOAT_805752e8;
    }
  }
  return dVar2;
}
