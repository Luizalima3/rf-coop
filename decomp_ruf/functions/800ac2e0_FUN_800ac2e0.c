// ===== 800ac2e0 FUN_800ac2e0 =====

void FUN_800ac2e0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if ((0 < param_2) && (param_2 < 3)) {
    if (DAT_8049912e == '\x1e') {
      iVar1 = 1;
    }
    else if (DAT_8049912e == '\x1f') {
      iVar1 = 2;
    }
    else {
      iVar1 = 0;
    }
    if (iVar1 != 0) {
      uVar2 = (uint)(iVar1 != 1);
      if (param_2 == 2) {
        uVar2 = countLeadingZeros(uVar2);
        uVar2 = uVar2 >> 5;
      }
      *(int *)(param_1 + 8) = param_2;
      iVar1 = FUN_80097da4();
      *(uint *)(*(int *)(iVar1 + 0x44) + 0x498) = uVar2;
      iVar1 = FUN_80097da4();
      *(uint *)(*(int *)(iVar1 + 0x40) + 0x7b8) = uVar2;
    }
  }
  return;
}
