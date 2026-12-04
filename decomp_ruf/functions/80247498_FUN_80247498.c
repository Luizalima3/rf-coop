// ===== 80247498 FUN_80247498 =====

undefined4 FUN_80247498(int *param_1)

{
  float fVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  ulonglong uVar5;
  
  FUN_8022c2b0();
  fVar1 = FLOAT_80576c04;
  param_1[0xd] = 1;
  if (fVar1 < (float)param_1[0xe]) {
    iVar4 = FUN_802558e4((double)(FLOAT_80576c00 * (float)param_1[0xe]));
    param_1[5] = iVar4;
    if (iVar4 == 0) {
      param_1[5] = 1;
    }
    iVar4 = (*DAT_80570b78)(param_1[5] << 2);
    *param_1 = iVar4;
    if (iVar4 == 0) {
      uVar2 = 0;
    }
    else {
      iVar4 = (*DAT_80570b78)(param_1[5] << 2);
      param_1[1] = iVar4;
      if (iVar4 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (*DAT_80570b78)(param_1[5] << 2);
        param_1[2] = uVar2;
        uVar2 = (-uVar2 | uVar2) >> 0x1f;
      }
    }
    if (uVar2 == 0) {
      uVar5 = FUN_8022c2b0();
      param_1[0xd] = param_1[0xd] | 1;
      if (*param_1 != 0) {
        (*DAT_80570b7c)(*param_1,(int)uVar5);
        *param_1 = 0;
      }
      if (param_1[1] != 0) {
        (*DAT_80570b7c)();
        param_1[1] = 0;
      }
      if (param_1[2] != 0) {
        (*DAT_80570b7c)();
        param_1[2] = 0;
      }
      FUN_8022c2d8();
      FUN_8022c2d8();
      uVar3 = 0;
    }
    else {
      iVar4 = FUN_80247d04(param_1);
      if (iVar4 == 0) {
        uVar5 = FUN_8022c2b0();
        param_1[0xd] = param_1[0xd] | 1;
        if (*param_1 != 0) {
          (*DAT_80570b7c)(*param_1,(int)uVar5);
          *param_1 = 0;
        }
        if (param_1[1] != 0) {
          (*DAT_80570b7c)();
          param_1[1] = 0;
        }
        if (param_1[2] != 0) {
          (*DAT_80570b7c)();
          param_1[2] = 0;
        }
        FUN_8022c2d8();
        FUN_8022c2d8();
        uVar3 = 0;
      }
      else {
        param_1[0xd] = param_1[0xd] & 0xfffffffeU | 2;
        FUN_8022c2d8();
        uVar3 = 1;
      }
    }
  }
  else {
    uVar5 = FUN_8022c2b0();
    param_1[0xd] = param_1[0xd] | 1;
    if (*param_1 != 0) {
      (*DAT_80570b7c)(*param_1,(int)uVar5);
      *param_1 = 0;
    }
    if (param_1[1] != 0) {
      (*DAT_80570b7c)();
      param_1[1] = 0;
    }
    if (param_1[2] != 0) {
      (*DAT_80570b7c)();
      param_1[2] = 0;
    }
    FUN_8022c2d8();
    FUN_8022c2d8();
    uVar3 = 0;
  }
  return uVar3;
}
