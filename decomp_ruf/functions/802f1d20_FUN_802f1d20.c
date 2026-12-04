// ===== 802f1d20 FUN_802f1d20 =====

undefined4 FUN_802f1d20(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  
  FUN_8022c2b0();
  if (param_1[4] == 0) {
    FUN_8022c2d8();
    return 0;
  }
  if (*param_1 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(uint *)(*param_1 + 0xa2);
  }
  puVar2 = FUN_802f08cc();
  uVar3 = FUN_802f0ebc((int)puVar2);
  iVar1 = param_1[5];
  if (uVar3 != 0) {
    uVar3 = uVar3 + 0x80000000;
  }
  uVar5 = 0;
  if (iVar1 == 2) {
    uVar5 = uVar3;
  }
  else if (iVar1 < 2) {
    if (0 < iVar1) {
      uVar5 = uVar3 >> 1;
    }
  }
  else if (iVar1 < 4) {
    uVar5 = uVar3 * 2 + 2;
  }
  iVar1 = param_1[5];
  if (iVar1 == 2) {
    uVar3 = uVar5 + 0x100;
LAB_802f1e20:
    if ((uVar6 < uVar5) || (uVar3 <= uVar6)) {
      FUN_8022c2d8();
      uVar4 = 0;
    }
    else {
      FUN_8022c2d8();
      uVar4 = 1;
    }
  }
  else {
    if (iVar1 < 2) {
      if (0 < iVar1) {
        uVar3 = uVar5 + 0x80;
        goto LAB_802f1e20;
      }
    }
    else if (iVar1 < 4) {
      uVar3 = uVar5 + 0x200;
      goto LAB_802f1e20;
    }
    FUN_8022c2d8();
    uVar4 = 0;
  }
  return uVar4;
}
