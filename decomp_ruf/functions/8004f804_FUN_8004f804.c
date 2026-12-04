// ===== 8004f804 FUN_8004f804 =====

int FUN_8004f804(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  iVar1 = FUN_8004f61c(param_1);
  if (iVar1 == 0) {
    iVar2 = -1;
  }
  else if ((&DAT_803c68ec)[param_1 * 0xb] != 0) {
    iVar2 = FUN_80305908((int)(&DAT_803c68d0 + param_1 * 0x2c));
  }
  return iVar2;
}
