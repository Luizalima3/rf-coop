// ===== 8022a2f8 FUN_8022a2f8 =====

void FUN_8022a2f8(undefined4 param_1,undefined4 param_2,int param_3,byte *param_4,uint param_5,
                 int param_6,int param_7,char *param_8)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  uint local_168 [2];
  uint local_160 [8];
  undefined4 local_140 [8];
  undefined4 local_120 [72];
  
  uVar14 = FUN_802559e4();
  iVar3 = (int)uVar14;
LAB_8022a340:
  do {
    if (param_3 + -0x18 < param_6) {
LAB_8022a604:
      FUN_80255a30();
      return;
    }
    iVar12 = (int)((ulonglong)uVar14 >> 0x20) + (param_5 + param_6 * iVar3) * 2;
    uVar11 = param_5;
    while( true ) {
      if (*param_8 == '\0') goto LAB_8022a604;
      if (*param_8 == '\n') {
        param_6 = param_6 + param_7;
        param_8 = param_8 + 1;
        goto LAB_8022a340;
      }
      if (iVar3 + -0x30 < (int)uVar11) break;
      iVar6 = 0;
      iVar7 = 0;
      iVar13 = 3;
      do {
        local_160[iVar7] = 0;
        local_140[iVar7] = 0;
        uVar10 = iVar6 + 6;
        iVar2 = (iVar6 + 1U & 7) + (iVar6 + 1U >> 3) * 0x18;
        local_120[iVar7] = 0;
        local_160[iVar2] = 0;
        local_140[iVar2] = 0;
        iVar7 = iVar7 + 0x18;
        iVar4 = (iVar6 + 2U & 7) + (iVar6 + 2U >> 3) * 0x18;
        local_120[iVar2] = 0;
        local_160[iVar4] = 0;
        local_140[iVar4] = 0;
        iVar2 = (iVar6 + 3U & 7) + (iVar6 + 3U >> 3) * 0x18;
        uVar5 = iVar6 + 7;
        local_120[iVar4] = 0;
        local_160[iVar2] = 0;
        local_140[iVar2] = 0;
        iVar4 = (iVar6 + 4U & 7) + (iVar6 + 4U >> 3) * 0x18;
        local_120[iVar2] = 0;
        local_160[iVar4] = 0;
        local_140[iVar4] = 0;
        iVar2 = (iVar6 + 5U & 7) + (iVar6 + 5U >> 3) * 0x18;
        iVar6 = iVar6 + 8;
        local_120[iVar4] = 0;
        local_160[iVar2] = 0;
        local_140[iVar2] = 0;
        iVar4 = (uVar10 & 7) + (uVar10 >> 3) * 0x18;
        local_120[iVar2] = 0;
        local_160[iVar4] = 0;
        local_140[iVar4] = 0;
        iVar2 = (uVar5 & 7) + (uVar5 >> 3) * 0x18;
        local_120[iVar4] = 0;
        local_160[iVar2] = 0;
        local_140[iVar2] = 0;
        local_120[iVar2] = 0;
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
      param_8 = (char *)FUN_8022b9bc(param_8,local_160,0,6,local_168);
      uVar5 = 0;
      iVar6 = 0;
      do {
        uVar8 = 0;
        iVar7 = 0x18;
        uVar10 = uVar11;
        do {
          uVar9 = local_160[(uVar5 & 7) + (uVar5 >> 3) * 0x18 + (uVar8 & 0x3ffffff8)] >>
                  (7 - (uVar8 & 7)) * 4 & 0xf;
          if (uVar9 != 0) {
            iVar13 = (uVar8 + iVar6) * 2;
            iVar2 = iVar12 + iVar13;
            *(char *)(iVar12 + iVar13) = (char)((*param_4 * uVar9 * 0xef) / 0xef1) + '\x10';
            if ((uVar10 & 1) == 0) {
              bVar1 = param_4[1];
              *(byte *)(iVar2 + -1) = param_4[2];
              *(byte *)(iVar2 + 1) = bVar1;
            }
            else {
              bVar1 = param_4[2];
              *(byte *)(iVar2 + -1) = param_4[1];
              *(byte *)(iVar2 + 1) = bVar1;
            }
          }
          uVar10 = uVar10 + 1;
          uVar8 = uVar8 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        uVar5 = uVar5 + 1;
        iVar6 = iVar6 + iVar3;
      } while (uVar5 < 0x18);
      uVar11 = uVar11 + local_168[0];
      iVar12 = iVar12 + local_168[0] * 2;
    }
    param_6 = param_6 + param_7;
  } while( true );
}
