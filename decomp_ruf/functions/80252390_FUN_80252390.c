// ===== 80252390 FUN_80252390 =====

void FUN_80252390(double param_1,double param_2,double param_3,uint *param_4,int param_5,int param_6
                 ,uint param_7,undefined4 param_8,uint param_9)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  double dVar5;
  
  if ((double)FLOAT_80576ce0 <= param_3) {
    if ((double)FLOAT_80576ce8 <= param_3) {
      param_3 = (double)FLOAT_80576ce4;
    }
  }
  else {
    param_3 = (double)FLOAT_80576ce0;
  }
  uVar3 = countLeadingZeros(param_6 + -1);
  dVar5 = (double)FLOAT_80576cf0;
  uVar2 = countLeadingZeros(param_8);
  uVar4 = *param_4;
  uVar1 = ((int)((double)FLOAT_80576cec * param_3) & 0xffU) << 9;
  uVar3 = uVar3 >> 1 & 0x10;
  *param_4 = uVar3 | uVar1 | uVar4 & 0xfffe01ef;
  *param_4 = (param_7 & 1) << 0x15 |
             (param_9 & 3) << 0x13 |
             (uVar2 & 0x20) << 3 |
             ((byte)(&DAT_80570bd8)[param_5] & 7) << 5 | uVar3 | uVar1 | uVar4 & 0xffc0000f;
  if (dVar5 <= param_1) {
    if ((double)FLOAT_80576cf4 < param_1) {
      param_1 = (double)FLOAT_80576cf4;
    }
  }
  else {
    param_1 = dVar5;
  }
  if ((double)FLOAT_80576cf0 <= param_2) {
    if ((double)FLOAT_80576cf4 < param_2) {
      param_2 = (double)FLOAT_80576cf4;
    }
  }
  else {
    param_2 = (double)FLOAT_80576cf0;
  }
  param_4[1] = ((int)((double)FLOAT_80576cd0 * param_2) & 0xffU) << 8 |
               (int)((double)FLOAT_80576cd0 * param_1) & 0xffU | param_4[1] & 0xffff0000;
  return;
}
