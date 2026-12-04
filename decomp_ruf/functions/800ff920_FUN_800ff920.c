// ===== 800ff920 FUN_800ff920 =====

int FUN_800ff920(char *param_1)

{
  char *pcVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 3;
  pcVar1 = param_1;
  do {
    if (*pcVar1 == '\0') {
      return 0xffff;
    }
    pcVar1 = pcVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (param_1[3] != '_') {
    return 0xffff;
  }
  iVar3 = 0;
  ppuVar2 = &PTR_DAT_8033924c;
  iVar4 = 0xd;
  do {
    if (param_1[4] == **ppuVar2) {
      return iVar3;
    }
    ppuVar2 = ppuVar2 + 1;
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return 0xffff;
}
