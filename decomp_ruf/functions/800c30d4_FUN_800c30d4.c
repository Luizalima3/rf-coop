// ===== 800c30d4 FUN_800c30d4 =====

void FUN_800c30d4(int *param_1)

{
  float fVar1;
  double dVar2;
  
  fVar1 = FLOAT_80572efc;
  param_1[0xa4] = 0x1d;
  dVar2 = (double)FLOAT_80572ea8;
  param_1[0x252] = (int)((float)param_1[0x252] + fVar1);
  (**(code **)(*param_1 + 0x54))(dVar2,param_1,10,0,0);
  DAT_8057118c = DAT_8057118c & 0xffff7fff;
  return;
}
