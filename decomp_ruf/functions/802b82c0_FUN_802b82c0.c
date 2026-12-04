// ===== 802b82c0 FUN_802b82c0 =====

void FUN_802b82c0(double param_1,double param_2,int param_3)

{
  float fVar1;
  
  if (param_2 == (double)FLOAT_80577390) {
    (&DAT_80546128)[param_3 * 0x29c] = 40000;
    (&DAT_8054612a)[param_3 * 0x29c] = 0;
  }
  else {
    fVar1 = FLOAT_80577394 + (float)((double)FLOAT_80577398 * param_2);
    (&DAT_80546128)[param_3 * 0x29c] =
         (short)(int)(FLOAT_80577394 + (float)((double)FLOAT_80577398 * param_1));
    (&DAT_8054612a)[param_3 * 0x29c] = (short)(int)fVar1;
  }
  (&DAT_80546124)[param_3 * 0x29c] = 0;
  (&DAT_80546126)[param_3 * 0x29c] = (&DAT_80546128)[param_3 * 0x29c];
  (&DAT_8054612c)[param_3 * 0x29c] = 0;
  (&DAT_8054612e)[param_3 * 0x29c] = (&DAT_80546128)[param_3 * 0x29c];
  return;
}
