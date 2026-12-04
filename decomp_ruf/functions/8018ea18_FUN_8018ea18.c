// ===== 8018ea18 FUN_8018ea18 =====

undefined4 FUN_8018ea18(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = FUN_800a7934(9);
  uVar1 = DAT_8036ffa8;
  if (iVar2 == 1) {
    *(undefined4 *)(param_1 + 0x38) = DAT_8036ffa4;
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *(undefined **)(param_1 + 0x40) = PTR_FUN_8036ffac;
  }
  else {
    if (iVar2 == 2) {
      uVar3 = FUN_80040b64();
      *(uint *)(param_1 + *(int *)(param_1 + 0x80) * 4 + 0x54) = (uVar3 % 0xd) * 4 + 0xec;
      iVar2 = param_1 + *(int *)(param_1 + 0x80) * 4;
      *(int *)(iVar2 + 0x54) = *(int *)(iVar2 + 0x54) + *(int *)(param_1 + 0x500);
    }
    else if (iVar2 == 3) {
      FUN_80040b64();
      *(undefined4 *)(param_1 + *(int *)(param_1 + 0x80) * 4 + 0x54) = 0x120;
      iVar2 = param_1 + *(int *)(param_1 + 0x80) * 4;
      *(int *)(iVar2 + 0x54) = *(int *)(iVar2 + 0x54) + *(int *)(param_1 + 0x500);
    }
    uVar1 = DAT_8036ffb4;
    *(undefined4 *)(param_1 + 0x38) = DAT_8036ffb0;
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *(undefined **)(param_1 + 0x40) = PTR_FUN_8036ffb8;
  }
  return 1;
}
