// ===== 8025eb8c FUN_8025eb8c =====

undefined4 FUN_8025eb8c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_80225448();
  if ((uVar1 & 0x20000000) == 0) {
    iVar2 = 0;
    if ((DAT_805719c8 == 0) && (iVar2 = FUN_8026d6dc(), iVar2 == 0)) {
      DAT_805719c8 = 1;
    }
    if (iVar2 != 0) {
      return 1;
    }
    iVar2 = FUN_8026d724();
    if (iVar2 != 0) {
      *param_3 = 0;
      return 1;
    }
  }
  FUN_8026a940(param_1,param_2,param_3);
  return 0;
}
