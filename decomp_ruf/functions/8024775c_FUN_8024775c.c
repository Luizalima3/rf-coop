// ===== 8024775c FUN_8024775c =====

undefined4 FUN_8024775c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  
  FUN_8022c2b0();
  param_1[0xd] = param_1[0xd] | 1;
  uVar3 = FUN_8022c2b0();
  param_1[0xd] = param_1[0xd] | 1;
  if (*param_1 != 0) {
    (*DAT_80570b7c)(*param_1,(int)uVar3);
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
  iVar1 = FUN_80247498(param_1);
  if (iVar1 == 0) {
    uVar3 = FUN_8022c2b0();
    param_1[0xd] = param_1[0xd] | 1;
    if (*param_1 != 0) {
      (*DAT_80570b7c)(*param_1,(int)uVar3);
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
    uVar2 = 0;
  }
  else {
    param_1[0xd] = param_1[0xd] & 0xfffffffeU | 2;
    FUN_8022c2d8();
    uVar2 = 1;
  }
  return uVar2;
}
