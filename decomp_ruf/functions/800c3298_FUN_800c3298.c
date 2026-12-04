// ===== 800c3298 FUN_800c3298 =====

void FUN_800c3298(int *param_1)

{
  float fVar1;
  double dVar2;
  
  dVar2 = (double)FLOAT_80572ea8;
  param_1[0x252] = (int)((float)param_1[0x252] + FLOAT_80572f0c);
  (**(code **)(*param_1 + 0x54))(dVar2,param_1,8,0,0);
  param_1[0xa4] = 0x1c;
  fVar1 = FLOAT_80572eac;
  param_1[0x25d] = DAT_804890c8;
  param_1[0x25e] = DAT_804890cc;
  param_1[0x25f] = DAT_804890d0;
  param_1[0x263] = (int)fVar1;
  return;
}
