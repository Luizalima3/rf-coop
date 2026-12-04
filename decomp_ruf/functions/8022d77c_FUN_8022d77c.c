// ===== 8022d77c FUN_8022d77c =====

undefined4 FUN_8022d77c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_8022c2b0();
  iVar1 = FUN_8022efe4();
  if (*(int *)(param_1 + 8) == 0) {
    *(int *)(param_1 + 8) = iVar1;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    iVar2 = *(int *)(iVar1 + 0x2f8);
    if (iVar2 == 0) {
      *(int *)(iVar1 + 0x2f4) = param_1;
    }
    else {
      *(int *)(iVar2 + 0x10) = param_1;
    }
    *(int *)(param_1 + 0x14) = iVar2;
    uVar3 = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(int *)(iVar1 + 0x2f8) = param_1;
  }
  else if (*(int *)(param_1 + 8) == iVar1) {
    uVar3 = 1;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  }
  else {
    uVar3 = 0;
  }
  FUN_8022c2d8();
  return uVar3;
}
