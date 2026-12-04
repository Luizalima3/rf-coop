// ===== 80186cf8 FUN_80186cf8 =====

void FUN_80186cf8(int *param_1)

{
  int iVar1;
  
  if (param_1[0x2ad] != 0xb) {
    return;
  }
  iVar1 = param_1[0x170];
  if (param_1[0x282] != 0x1f) {
    if (param_1[0x282] != 0x20) {
      return;
    }
    if (iVar1 == 0x268) {
      FUN_801867a0(param_1,2);
      return;
    }
    if (iVar1 == 0x267) {
      FUN_801867a0(param_1,1);
      return;
    }
    if (iVar1 == 0x26c) {
      FUN_801867a0(param_1,6);
      return;
    }
    if (iVar1 == 0x26d) {
      FUN_801867a0(param_1,7);
      return;
    }
    if (iVar1 == 0x26f) {
      FUN_801867a0(param_1,9);
      return;
    }
    if (iVar1 == 0x270) {
      FUN_801867a0(param_1,10);
      return;
    }
    FUN_801867a0(param_1,0xb);
    return;
  }
  if (iVar1 == 0x266) {
    FUN_801867a0(param_1,0);
    return;
  }
  if (iVar1 == 0x269) {
    FUN_801867a0(param_1,3);
    return;
  }
  if (iVar1 == 0x26a) {
    FUN_801867a0(param_1,4);
    return;
  }
  if (iVar1 == 0x26b) {
    FUN_801867a0(param_1,5);
    return;
  }
  if (iVar1 == 0x26e) {
    FUN_801867a0(param_1,8);
    return;
  }
  FUN_801867a0(param_1,0xb);
  return;
}
