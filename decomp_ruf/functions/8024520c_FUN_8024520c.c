// ===== 8024520c FUN_8024520c =====

void FUN_8024520c(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_80571860 + -0x24;
  if (iVar1 < 0) {
    iVar1 = iVar1 + DAT_80571864;
  }
  iVar1 = iVar1 - DAT_8057185c;
  if (iVar1 < 0) {
    iVar1 = iVar1 + DAT_80571864;
  }
  if (iVar1 < param_1) {
    param_1 = iVar1;
  }
  DAT_8057185c = DAT_8057185c + param_1;
  if (DAT_8057185c < DAT_80571864) {
    return;
  }
  DAT_8057185c = DAT_8057185c - DAT_80571864;
  return;
}
