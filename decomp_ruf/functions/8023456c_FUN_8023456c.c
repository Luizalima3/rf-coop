// ===== 8023456c FUN_8023456c =====

void FUN_8023456c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint *puVar6;
  uint in_r7;
  int in_r8;
  int in_r9;
  undefined4 in_r10;
  uint uVar7;
  bool bVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  char *unaff_r27;
  uint uVar12;
  char *pcVar13;
  undefined8 extraout_f1;
  undefined8 uVar14;
  undefined4 in_stack_ffffffd8;
  
  pcVar5 = (char *)FUN_80255a00();
  pcVar11 = pcVar5;
  uVar12 = DAT_80571598;
  uVar14 = extraout_f1;
LAB_80234598:
  do {
    cVar1 = *pcVar11;
    if (cVar1 == '\0') {
LAB_8023485c:
      FUN_80255a4c();
      return;
    }
    if (cVar1 == '/') {
      uVar12 = 0;
      pcVar11 = pcVar11 + 1;
      goto LAB_80234598;
    }
    if (cVar1 != '.') {
LAB_8023463c:
      pcVar13 = pcVar11;
      if (DAT_80570ac0 != 0) {
        for (; (*pcVar13 != '\0' && (*pcVar13 != '/')); pcVar13 = pcVar13 + 1) {
        }
LAB_8023470c:
        iVar3 = uVar12 * 0xc;
        in_r9 = (int)pcVar13 - (int)pcVar11;
        uVar4 = -(int)*pcVar13 | (int)*pcVar13;
        uVar12 = uVar12 + 1;
LAB_80234830:
        if (*(uint *)(DAT_805715b0 + iVar3 + 8) <= uVar12) goto LAB_8023485c;
        puVar6 = (uint *)(uVar12 * 0xc + DAT_805715b0);
        uVar7 = *puVar6;
        in_r7 = uVar7 & 0xff000000;
        if ((in_r7 != 0) || (-1 < (int)uVar4)) {
          pcVar10 = (char *)(DAT_805715ac + (uVar7 & 0xffffff));
          pcVar13 = pcVar11;
          do {
            if (*pcVar10 == '\0') {
              if ((*pcVar13 == '/') || (*pcVar13 == '\0')) {
                bVar8 = true;
              }
              else {
                bVar8 = false;
              }
              goto LAB_80234814;
            }
            cVar1 = *pcVar10;
            bVar8 = false;
            pcVar10 = pcVar10 + 1;
            uVar7 = (uint)cVar1;
            if (((int)uVar7 < 0) || (0xff < (int)uVar7)) {
              bVar8 = true;
            }
            if (!bVar8) {
              uVar7 = (uint)*(byte *)(*(int *)(PTR_DAT_8038ed00 + 0x10) + uVar7);
            }
            cVar1 = *pcVar13;
            bVar8 = false;
            pcVar13 = pcVar13 + 1;
            uVar9 = (uint)cVar1;
            if (((int)uVar9 < 0) || (0xff < (int)uVar9)) {
              bVar8 = true;
            }
            if (!bVar8) {
              uVar9 = (uint)*(byte *)(*(int *)(PTR_DAT_8038ed00 + 0x10) + uVar9);
            }
          } while (uVar9 == uVar7);
          bVar8 = false;
LAB_80234814:
          if (bVar8) break;
        }
        if (in_r7 == 0) {
          uVar12 = uVar12 + 1;
        }
        else {
          uVar12 = puVar6[2];
        }
        goto LAB_80234830;
      }
      bVar8 = false;
      bVar2 = false;
LAB_8023469c:
      cVar1 = *pcVar13;
      if ((cVar1 == '\0') || (cVar1 == '/')) goto LAB_802346b0;
      if (cVar1 == '.') {
        if ((8 < (int)pcVar13 - (int)pcVar11) || (bVar8)) {
          bVar2 = true;
LAB_802346b0:
          if ((bVar8) && (3 < (int)pcVar13 - (int)unaff_r27)) {
            bVar2 = true;
          }
          if (bVar2) {
            uVar14 = FUN_802285e4(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  &DAT_80570ac8,0x1bb,s_DVDConvertEntrynumToPath_possibl_80386e70,
                                  pcVar5,in_r7,in_r8,in_r9,in_r10,in_stack_ffffffd8);
          }
          goto LAB_8023470c;
        }
        unaff_r27 = pcVar13 + 1;
        bVar8 = true;
      }
      else if (cVar1 == ' ') {
        bVar2 = true;
      }
      pcVar13 = pcVar13 + 1;
      goto LAB_8023469c;
    }
    cVar1 = pcVar11[1];
    if (cVar1 == '.') {
      cVar1 = pcVar11[2];
      if (cVar1 != '/') goto joined_r0x80234630;
      pcVar11 = pcVar11 + 3;
      uVar12 = *(uint *)(DAT_805715b0 + uVar12 * 0xc + 4);
    }
    else {
      if (cVar1 != '/') {
joined_r0x80234630:
        if (cVar1 != '\0') goto LAB_8023463c;
        goto LAB_8023485c;
      }
      pcVar11 = pcVar11 + 2;
    }
  } while( true );
  if (-1 < (int)uVar4) goto LAB_8023485c;
  pcVar11 = pcVar11 + in_r9 + 1;
  in_r10 = 1;
  in_r8 = DAT_805715b0;
  goto LAB_80234598;
}
