// ===== 802f23e0 FUN_802f23e0 =====

int FUN_802f23e0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  FUN_8022c2b0();
  if (*param_1 == 0) {
    FUN_8022c2d8();
    iVar2 = 0;
  }
  else if (param_1[4] == 0) {
    FUN_8022c2d8();
    iVar2 = 0;
  }
  else {
    iVar3 = FUN_802f1d20(param_1);
    if (iVar3 == 0) {
      if (*param_1 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(*param_1 + 0xa2);
      }
      uVar4 = param_1[4];
      iVar1 = param_1[5];
      if (uVar4 != 0) {
        uVar4 = uVar4 + 0x80000000;
      }
      iVar2 = 0;
      if (iVar1 == 2) {
        iVar2 = iVar3 - uVar4;
      }
      else if (iVar1 < 2) {
        if (0 < iVar1) {
          iVar2 = iVar3 - (uVar4 >> 1);
        }
      }
      else if (iVar1 < 4) {
        uVar4 = iVar3 + uVar4 * -2;
        iVar2 = (uVar4 & 0xf) + (uVar4 >> 4) * 0xe + -2;
      }
      FUN_8022c2d8();
    }
    else {
      if (*param_1 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(*param_1 + 0x9e);
      }
      uVar4 = param_1[4];
      iVar1 = param_1[5];
      if (uVar4 != 0) {
        uVar4 = uVar4 + 0x80000000;
      }
      iVar2 = 0;
      if (iVar1 == 2) {
        iVar2 = iVar3 - uVar4;
      }
      else if (iVar1 < 2) {
        if (0 < iVar1) {
          iVar2 = iVar3 - (uVar4 >> 1);
        }
      }
      else if (iVar1 < 4) {
        uVar4 = iVar3 + uVar4 * -2;
        iVar2 = (uVar4 & 0xf) + (uVar4 >> 4) * 0xe + -2;
      }
      FUN_8022c2d8();
      iVar2 = iVar2 + 1;
    }
  }
  return iVar2;
}
