// ===== 80079c74 FUN_80079c74 =====

double FUN_80079c74(int param_1)

{
  float fVar1;
  double dVar2;
  
  if (param_1 == 0) {
    fVar1 = FLOAT_805727e0;
  }
  else {
    fVar1 = (float)((double)CONCAT44(0x43300000,
                                     (uint)*(ushort *)(param_1 + 8) - (uint)*(ushort *)(param_1 + 4)
                                     ^ 0x80000000) - DOUBLE_80572808) - FLOAT_805727e4;
  }
  dVar2 = (double)fVar1;
  if (DAT_80571100 == 1) {
    dVar2 = (double)(float)(dVar2 * (double)FLOAT_805727e8);
  }
  return dVar2;
}
