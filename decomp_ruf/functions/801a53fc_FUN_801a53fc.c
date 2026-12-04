// ===== 801a53fc FUN_801a53fc =====

void FUN_801a53fc(int *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  double dVar3;
  
  if (param_2 == 0) {
    param_1[0x370] = 1;
    dVar3 = (double)FLOAT_80575934;
    param_1[0x27] = param_1[0x27] | 0x2000000;
    FUN_800a94c0(dVar3,(int)param_1,0xc,1);
    param_1[0x3c0] = 0x1e;
    FUN_801a39d0((int)param_1,param_1[0x3c1]);
  }
  else if (param_2 == 1) {
    FUN_801a39dc(param_1);
    if (FLOAT_805758f4 <= (float)param_1[0x378]) {
      param_1[0xac] = 1;
      uVar2 = FUN_80040b64();
      bVar1 = false;
      if ((uVar2 % 10 <= DAT_805708f0) && (bVar1 = true, 8 < DAT_8046ad7c)) {
        bVar1 = false;
      }
      if (bVar1) {
        param_1[0x98] = 8;
      }
      else {
        param_1[0x98] = 0x10;
      }
    }
  }
  return;
}
