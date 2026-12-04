// ===== 80031774 FUN_80031774 =====

undefined4 FUN_80031774(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*(ushort *)(param_1 + 0x34) & 0x3010) == 0x3010) {
    iVar2 = FUN_800450e8();
    if (iVar2 == 0) {
      uVar1 = 1;
    }
    else if ((*(ushort *)(param_1 + 0x34) & 2) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
