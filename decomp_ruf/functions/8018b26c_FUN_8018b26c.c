// ===== 8018b26c FUN_8018b26c =====

/* WARNING: Removing unreachable block (ram,0x8018b2a0) */

void FUN_8018b26c(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_80081034();
  uVar1 = uVar1 & 0xff;
  if (uVar1 != 2) {
    if (1 < uVar1) {
      if (uVar1 < 4) {
        FUN_8018b3dc(param_1);
        return;
      }
      return;
    }
    if (uVar1 != 0) {
      FUN_8018b360(param_1);
      return;
    }
  }
  FUN_8018b2e4(param_1);
  return;
}
