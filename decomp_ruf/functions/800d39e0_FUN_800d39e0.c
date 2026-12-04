// ===== 800d39e0 FUN_800d39e0 =====

void FUN_800d39e0(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_800d595c(param_1);
  if ((uVar1 != 3) && (uVar1 != 0)) {
    FUN_800d30c4((undefined4 *)(param_1 + 0x4bc));
    *(uint *)(param_1 + 0x72c) = *(uint *)(param_1 + 0x72c) & 0xbfffffff | 0x20000000;
    FUN_800d38e4(param_1);
    uVar1 = FUN_800d5b8c(param_1);
    if (uVar1 == 0) {
      iVar2 = FUN_800d57a4(param_1);
      if (iVar2 == 0) {
        FUN_800d5bc8(param_1,3);
      }
    }
    else {
      FUN_800d5bc8(param_1,0x1f);
    }
  }
  return;
}
