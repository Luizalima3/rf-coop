// ===== 800f8734 FUN_800f8734 =====

void FUN_800f8734(int param_1,char *param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  iVar5 = 0;
  if (0 < param_3) {
    if (8 < param_3) {
      bVar1 = false;
      if ((-1 < param_3) && (param_3 < 0x7fffffff)) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar10 = param_3 - 1U >> 3;
        iVar4 = param_3 + -1;
        if (0 < param_3 + -8) {
          do {
            iVar9 = param_1 / 10 + (param_1 >> 0x1f);
            iVar3 = iVar9 - (iVar9 >> 0x1f);
            param_2[iVar4 - iVar5] =
                 (char)param_1 + ((char)iVar9 - (char)(iVar9 >> 0x1f)) * -10 + '0';
            iVar6 = iVar3 / 10 + (iVar3 >> 0x1f);
            iVar9 = iVar6 - (iVar6 >> 0x1f);
            param_2[(-2 - iVar5) + param_3] =
                 (char)iVar3 + ((char)iVar6 - (char)(iVar6 >> 0x1f)) * -10 + '0';
            iVar6 = iVar9 / 10 + (iVar9 >> 0x1f);
            iVar3 = iVar6 - (iVar6 >> 0x1f);
            param_2[iVar4 - (iVar5 + 2)] =
                 (char)iVar9 + ((char)iVar6 - (char)(iVar6 >> 0x1f)) * -10 + '0';
            iVar6 = iVar3 / 10 + (iVar3 >> 0x1f);
            iVar9 = iVar6 - (iVar6 >> 0x1f);
            param_2[iVar4 - (iVar5 + 3)] =
                 (char)iVar3 + ((char)iVar6 - (char)(iVar6 >> 0x1f)) * -10 + '0';
            iVar6 = iVar9 / 10 + (iVar9 >> 0x1f);
            iVar3 = iVar6 - (iVar6 >> 0x1f);
            param_2[iVar4 - (iVar5 + 4)] =
                 (char)iVar9 + ((char)iVar6 - (char)(iVar6 >> 0x1f)) * -10 + '0';
            iVar9 = iVar3 / 10 + (iVar3 >> 0x1f);
            param_2[iVar4 - (iVar5 + 5)] =
                 (char)iVar3 + ((char)iVar9 - (char)(iVar9 >> 0x1f)) * -10 + '0';
            iVar7 = iVar5 + 6;
            iVar6 = iVar5 + 7;
            iVar9 = iVar9 - (iVar9 >> 0x1f);
            iVar5 = iVar5 + 8;
            iVar8 = iVar9 / 10 + (iVar9 >> 0x1f);
            iVar3 = iVar8 - (iVar8 >> 0x1f);
            param_2[iVar4 - iVar7] = (char)iVar9 + ((char)iVar8 - (char)(iVar8 >> 0x1f)) * -10 + '0'
            ;
            iVar9 = iVar3 / 10 + (iVar3 >> 0x1f);
            param_1 = iVar9 - (iVar9 >> 0x1f);
            param_2[iVar4 - iVar6] = (char)iVar3 + ((char)iVar9 - (char)(iVar9 >> 0x1f)) * -10 + '0'
            ;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
        }
      }
    }
    iVar4 = param_3 - iVar5;
    if (iVar5 < param_3) {
      do {
        iVar9 = (param_3 + -1) - iVar5;
        iVar5 = iVar5 + 1;
        iVar3 = param_1 / 10 + (param_1 >> 0x1f);
        cVar2 = (char)param_1;
        param_1 = iVar3 - (iVar3 >> 0x1f);
        param_2[iVar9] = cVar2 + ((char)iVar3 - (char)(iVar3 >> 0x1f)) * -10 + '0';
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  iVar5 = param_3 + -1;
  if (0 < iVar5) {
    do {
      if (*param_2 != '0') {
        return;
      }
      *param_2 = ' ';
      param_2 = param_2 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}
