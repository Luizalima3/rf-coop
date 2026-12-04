// ===== 8021d5e8 FUN_8021d5e8 =====

undefined4 FUN_8021d5e8(char *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  
  pcVar4 = PTR_s_Model_80570a08;
  uVar5 = 0xffff;
  iVar6 = 3;
  pcVar2 = param_1;
  do {
    if (*pcVar2 == '\0') {
      return 0xffff;
    }
    pcVar2 = pcVar2 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  if (param_1[3] == '_') {
    if (param_1[4] == 'x') {
      pcVar2 = param_1 + 5;
      iVar1 = FUN_802550d4((int)PTR_s_Model_80570a08);
      iVar6 = iVar1 + -1;
      iVar3 = 0;
      if (0 < iVar1) {
        do {
          if (*pcVar4 != *pcVar2) break;
          if (iVar3 == iVar6) {
            uVar5 = 0;
            break;
          }
          if (*pcVar4 == '\0') break;
          iVar3 = iVar3 + 1;
          pcVar2 = pcVar2 + 1;
          pcVar4 = pcVar4 + 1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
    }
    else {
      uVar5 = 0xffff;
    }
  }
  else {
    uVar5 = 0xffff;
  }
  return uVar5;
}
