// ===== 8022f7bc FUN_8022f7bc =====

void FUN_8022f7bc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_8022c2b0();
  iVar1 = DAT_800000e4;
  FUN_80228148(DAT_800000e4);
  if ((*(ushort *)(iVar1 + 0x2ca) & 1) == 0) {
    *(undefined2 *)(iVar1 + 0x2c8) = 8;
    *(undefined4 *)(iVar1 + 0x2d8) = param_1;
  }
  else {
    iVar3 = *(int *)(iVar1 + 0x2fc);
    iVar2 = *(int *)(iVar1 + 0x300);
    if (iVar3 == 0) {
      DAT_800000e0 = iVar2;
    }
    else {
      *(int *)(iVar3 + 0x300) = iVar2;
    }
    if (iVar2 == 0) {
      DAT_800000dc = iVar3;
    }
    else {
      *(int *)(iVar2 + 0x2fc) = iVar3;
    }
    *(undefined2 *)(iVar1 + 0x2c8) = 0;
  }
  FUN_8022d710(iVar1);
  FUN_802300d0((int *)(iVar1 + 0x2e8));
  DAT_8057150c = 1;
  FUN_8022f310(0);
  FUN_8022c2d8();
  return;
}
