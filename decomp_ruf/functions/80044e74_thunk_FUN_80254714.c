// ===== 80044e74 thunk_FUN_80254714 =====

void thunk_FUN_80254714(double param_1,double param_2)

{
  float fVar1;
  int iVar2;
  
  iVar2 = DAT_80576c88;
  fVar1 = FLOAT_80576d54 + (float)((double)FLOAT_80576d60 * param_1);
  *(float *)(DAT_80576c88 + 0x55c) = (float)((double)FLOAT_80576d60 * param_2);
  *(float *)(iVar2 + 0x560) = fVar1;
  *(uint *)(iVar2 + 0x5fc) = *(uint *)(iVar2 + 0x5fc) | 0x10000000;
  return;
}
