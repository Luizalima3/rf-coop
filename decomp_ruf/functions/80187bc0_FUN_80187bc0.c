// ===== 80187bc0 FUN_80187bc0 =====

void FUN_80187bc0(int *param_1)

{
  bool bVar1;
  
  if (param_1[0x2af] == 0) {
    bVar1 = false;
    if ((param_1[0x406] != 0) || (param_1[0x3dc] != 0)) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_800cdc78((double)FLOAT_805751e8,(double)FLOAT_805751f0,(double)FLOAT_805751f0,
                   (double)(float)param_1[0x2b4],(int)(param_1 + 0x3ca),param_1 + 0x2b1,0x10808a,0,
                   param_1);
      param_1[0x2ae] = param_1[0x2ae] + -1;
    }
    FUN_8018677c((int)param_1,1);
  }
  else if (param_1[0x2ae] < 1) {
    bVar1 = false;
    if ((param_1[0x406] != 0) || (param_1[0x3dc] != 0)) {
      bVar1 = true;
    }
    if (bVar1) {
      param_1[0x3cc] = param_1[0x2b1];
      param_1[0x3cd] = param_1[0x2b2];
      param_1[0x3ce] = param_1[0x2b3];
    }
    else {
      FUN_801867a0(param_1,0xb);
    }
  }
  else {
    bVar1 = false;
    if ((param_1[0x406] != 0) || (param_1[0x3dc] != 0)) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_800cdc78((double)FLOAT_805751e8,(double)FLOAT_805751f0,(double)FLOAT_805751f0,
                   (double)(float)param_1[0x2b4],(int)(param_1 + 0x3ca),param_1 + 0x2b1,0x10808a,0,
                   param_1);
      param_1[0x2ae] = param_1[0x2ae] + -1;
    }
  }
  return;
}
