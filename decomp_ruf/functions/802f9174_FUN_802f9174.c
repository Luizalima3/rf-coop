// ===== 802f9174 FUN_802f9174 =====

void FUN_802f9174(int param_1,int param_2)

{
  float fVar1;
  
  if (param_2 == 0x7f) {
    fVar1 = FLOAT_805775e4;
  }
  else if (param_2 == 0x7e) {
    fVar1 = FLOAT_80577600;
  }
  else if (param_2 < 0x32) {
    fVar1 = ((float)((double)CONCAT44(0x43300000,param_2 * 2 + 1U ^ 0x80000000) - DOUBLE_805775f8) *
            FLOAT_80577604) / FLOAT_80577608;
  }
  else {
    fVar1 = (FLOAT_8057760c /
            (float)((double)CONCAT44(0x43300000,0x7eU - param_2 ^ 0x80000000) - DOUBLE_805775f8)) /
            FLOAT_80577608;
  }
  *(float *)(param_1 + 0xc) = fVar1;
  return;
}
