// ===== 8004f73c FUN_8004f73c =====

void FUN_8004f73c(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_8004f61c(param_1);
  if ((iVar1 != 0) && ((&DAT_803c68ec)[param_1 * 0xb] == 0)) {
    FUN_80305824((int)(&DAT_803c68d0 + param_1 * 0x2c),(&DAT_803c6a30)[param_1],
                 (&DAT_803c6a50)[param_1]);
  }
  return;
}
