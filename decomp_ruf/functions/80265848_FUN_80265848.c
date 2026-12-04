// ===== 80265848 FUN_80265848 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80265848(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  
  FUN_8022c2b0();
  FUN_8022c2b0();
  uVar1 = _DAT_cd006438 >> (3 - param_1) * 8;
  if ((uVar1 & 8) != 0) {
    if (((&DAT_8038f2f8)[param_1] & 0x80) == 0) {
      (&DAT_8038f2f8)[param_1] = 8;
    }
  }
  FUN_8022c2d8();
  if ((uVar1 & 0x20) != 0) {
    (&DAT_80500c70)[param_1 * 2] = *(undefined4 *)(&DAT_cd006404 + param_1 * 0xc);
    (&DAT_80500c74)[param_1 * 2] = *(undefined4 *)(&DAT_cd006408 + param_1 * 0xc);
    (&DAT_80500c90)[param_1] = 1;
  }
  iVar2 = (&DAT_80500c90)[param_1];
  (&DAT_80500c90)[param_1] = 0;
  if (iVar2 != 0) {
    *param_2 = (&DAT_80500c70)[param_1 * 2];
    param_2[1] = (&DAT_80500c74)[param_1 * 2];
  }
  FUN_8022c2d8();
  return iVar2;
}
