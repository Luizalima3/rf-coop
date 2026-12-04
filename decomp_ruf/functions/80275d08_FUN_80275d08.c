// ===== 80275d08 FUN_80275d08 =====

uint FUN_80275d08(int param_1,char *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  char *pcVar11;
  char *pcVar12;
  
  uVar6 = *(uint *)(param_1 + 0x18);
  iVar7 = *(int *)(param_1 + 4);
LAB_80275d28:
  do {
    while( true ) {
      while( true ) {
        cVar1 = *param_2;
        if (cVar1 == '\0') {
          return uVar6;
        }
        if (cVar1 != '/') break;
        uVar6 = 0;
        param_2 = param_2 + 1;
      }
      if (cVar1 == '.') break;
LAB_80275dc4:
      for (pcVar5 = param_2; (cVar1 = *pcVar5, cVar1 != '\0' && (cVar1 != '/')); pcVar5 = pcVar5 + 1
          ) {
      }
      iVar3 = uVar6 * 0xc;
      uVar6 = uVar6 + 1;
      uVar4 = -(int)cVar1 | (int)cVar1;
LAB_80275f30:
      if (*(uint *)(iVar7 + iVar3 + 8) <= uVar6) {
        return 0xffffffff;
      }
      puVar10 = (uint *)(iVar7 + uVar6 * 0xc);
      while( true ) {
        if (((*puVar10 & 0xff000000) == 0) && ((int)uVar4 < 0)) goto LAB_80275f10;
        uVar8 = *puVar10 & 0xffffff;
        pcVar12 = (char *)(*(int *)(param_1 + 0x10) + uVar8);
        if ((*(char *)(*(int *)(param_1 + 0x10) + uVar8) != '.') || (pcVar12[1] != '\0')) break;
        puVar10 = puVar10 + 3;
        uVar6 = uVar6 + 1;
      }
      pcVar11 = param_2;
      do {
        if (*pcVar12 == '\0') {
          if ((*pcVar11 == '/') || (*pcVar11 == '\0')) {
            bVar2 = true;
          }
          else {
            bVar2 = false;
          }
          goto LAB_80275f08;
        }
        cVar1 = *pcVar12;
        bVar2 = false;
        pcVar12 = pcVar12 + 1;
        uVar8 = (uint)cVar1;
        if (((int)uVar8 < 0) || (0xff < (int)uVar8)) {
          bVar2 = true;
        }
        if (!bVar2) {
          uVar8 = (uint)*(byte *)(*(int *)(PTR_DAT_8038ed00 + 0x10) + uVar8);
        }
        cVar1 = *pcVar11;
        bVar2 = false;
        pcVar11 = pcVar11 + 1;
        uVar9 = (uint)cVar1;
        if (((int)uVar9 < 0) || (0xff < (int)uVar9)) {
          bVar2 = true;
        }
        if (!bVar2) {
          uVar9 = (uint)*(byte *)(*(int *)(PTR_DAT_8038ed00 + 0x10) + uVar9);
        }
      } while (uVar9 == uVar8);
      bVar2 = false;
LAB_80275f08:
      if (!bVar2) {
LAB_80275f10:
        if ((*(uint *)(iVar7 + uVar6 * 0xc) & 0xff000000) == 0) {
          uVar6 = uVar6 + 1;
        }
        else {
          uVar6 = *(uint *)(iVar7 + uVar6 * 0xc + 8);
        }
        goto LAB_80275f30;
      }
      if (-1 < (int)uVar4) {
        return uVar6;
      }
      param_2 = pcVar5 + 1;
    }
    cVar1 = param_2[1];
    if (cVar1 == '.') {
      if (param_2[2] != '/') {
        if (param_2[2] == '\0') {
          return *(uint *)(iVar7 + uVar6 * 0xc + 4);
        }
        goto LAB_80275dc4;
      }
      param_2 = param_2 + 3;
      uVar6 = *(uint *)(iVar7 + uVar6 * 0xc + 4);
      goto LAB_80275d28;
    }
    if (cVar1 != '/') {
      if (cVar1 == '\0') {
        return uVar6;
      }
      goto LAB_80275dc4;
    }
    param_2 = param_2 + 2;
  } while( true );
}
