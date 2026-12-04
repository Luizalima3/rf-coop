// ===== 8026d0b8 FUN_8026d0b8 =====

uint FUN_8026d0b8(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 == 0) {
    param_2 = 1;
  }
  uVar3 = param_2 + 3U & 0xfffffffc;
  if ((*(uint *)(param_1 + 0x38) & 4) != 0) {
    FUN_8022d56c((int *)(param_1 + 0x20));
  }
  if (param_3 < 0) {
    uVar2 = ~(-param_3 - 1U) & *(int *)(param_1 + 0x40) - uVar3;
    if (uVar2 < *(uint *)(param_1 + 0x3c)) {
      uVar2 = 0;
    }
    else {
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        FUN_8000443c(uVar2,0,*(int *)(param_1 + 0x40) - uVar2);
      }
      *(uint *)(param_1 + 0x40) = uVar2;
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0x3c);
    uVar2 = ~(param_3 - 1U) & (param_3 + iVar1) - 1U;
    uVar3 = uVar3 + uVar2;
    if (*(uint *)(param_1 + 0x40) < uVar3) {
      uVar2 = 0;
    }
    else {
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        FUN_8000443c(iVar1,0,uVar3 - iVar1);
      }
      *(uint *)(param_1 + 0x3c) = uVar3;
    }
  }
  if ((*(uint *)(param_1 + 0x38) & 4) != 0) {
    FUN_8022d648((int *)(param_1 + 0x20));
  }
  return uVar2;
}
