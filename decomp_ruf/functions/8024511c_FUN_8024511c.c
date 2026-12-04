// ===== 8024511c FUN_8024511c =====

int FUN_8024511c(void)

{
  int iVar1;
  
  iVar1 = DAT_80571860 + -0x24;
  if (iVar1 < 0) {
    iVar1 = iVar1 + DAT_80571864;
  }
  iVar1 = iVar1 - DAT_8057185c;
  if (iVar1 < 0) {
    return iVar1 + DAT_80571864;
  }
  return iVar1;
}
