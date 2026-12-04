// ===== 801f999c FUN_801f999c =====

int FUN_801f999c(char *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined **ppuVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = 0xffff;
  iVar8 = 3;
  pcVar3 = param_1;
  do {
    if (*pcVar3 == '\0') {
      return 0xffff;
    }
    pcVar3 = pcVar3 + 1;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  if (param_1[3] == '_') {
    if (param_1[4] == 't') {
      ppuVar6 = &PTR_s_Title_80376e08;
      iVar8 = 0;
      do {
        pcVar5 = *ppuVar6;
        iVar2 = FUN_802550d4((int)pcVar5);
        iVar1 = iVar2 + -1;
        iVar4 = 0;
        pcVar3 = param_1 + 5;
        if (0 < iVar2) {
          do {
            if (*pcVar5 != *pcVar3) break;
            if (iVar4 == iVar1) {
              iVar7 = iVar8;
              break;
            }
            if (*pcVar5 == '\0') break;
            iVar4 = iVar4 + 1;
            pcVar3 = pcVar3 + 1;
            pcVar5 = pcVar5 + 1;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        if (iVar7 != 0xffff) break;
        iVar8 = iVar8 + 1;
        ppuVar6 = ppuVar6 + 1;
      } while (iVar8 < 6);
    }
    else {
      iVar7 = 0xffff;
    }
  }
  else {
    iVar7 = 0xffff;
  }
  return iVar7;
}
