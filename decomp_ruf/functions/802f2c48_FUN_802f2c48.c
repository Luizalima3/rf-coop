// ===== 802f2c48 FUN_802f2c48 =====

/* WARNING: Removing unreachable block (ram,0x802f2d04) */
/* WARNING: Removing unreachable block (ram,0x802f2c58) */

void FUN_802f2c48(double param_1,int *param_2,int param_3)

{
  float fVar1;
  
  FUN_8022c2b0();
  if (*param_2 == 0) {
    FUN_8022c2d8();
  }
  else {
    if (param_3 == 5) {
      fVar1 = (float)(param_1 *
                     (double)(float)((double)CONCAT44(0x43300000,param_2[6] ^ 0x80000000) -
                                    DOUBLE_80577560)) / FLOAT_80577550;
      if (fVar1 <= FLOAT_80577554) {
        if (fVar1 <= FLOAT_80577558) {
          param_3 = 4;
        }
        else {
          param_3 = 3;
        }
      }
      else {
        param_3 = 2;
      }
    }
    FUN_802f4268(param_2,param_3);
    FUN_8022c2d8();
  }
  return;
}
