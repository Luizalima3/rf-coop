// ===== 80259ec0 FUN_80259ec0 =====

char * FUN_80259ec0(uint param_1,int param_2,int param_3,char *param_4)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  uint unaff_r28;
  int unaff_r29;
  uint uVar8;
  undefined8 uVar9;
  longlong lVar10;
  
  bVar1 = false;
  pcVar6 = (char *)(param_3 + -1);
  iVar4 = 0;
  *(undefined1 *)(param_3 + -1) = 0;
  if (((!(param_2 == 0 && param_1 == 0)) || (*(int *)(param_4 + 0xc) != 0)) ||
     ((param_4[3] != '\0' && (param_4[5] == 'o')))) {
    lVar10 = CONCAT44(param_1,param_2);
    switch(param_4[5]) {
    case 'X':
    case 'x':
      unaff_r29 = 0;
      unaff_r28 = 0x10;
      param_4[1] = '\0';
      lVar10 = CONCAT44(param_1,param_2);
      break;
    case 'd':
    case 'i':
      unaff_r29 = 0;
      unaff_r28 = 10;
      lVar10 = CONCAT44(param_1,param_2);
      if ((param_1 ^ 0x80000000) < 0x80000000) {
        if (param_2 != 0 || param_1 != 0x80000000) {
          bVar1 = param_2 != 0;
          param_2 = -param_2;
          param_1 = -(bVar1 + param_1);
        }
        lVar10 = CONCAT44(param_1,param_2);
        bVar1 = true;
      }
      break;
    case 'o':
      unaff_r29 = 0;
      unaff_r28 = 8;
      param_4[1] = '\0';
      lVar10 = CONCAT44(param_1,param_2);
      break;
    case 'u':
      unaff_r29 = 0;
      unaff_r28 = 10;
      param_4[1] = '\0';
      lVar10 = CONCAT44(param_1,param_2);
    }
    do {
      pcVar7 = pcVar6;
      iVar5 = iVar4;
      uVar8 = (uint)((ulonglong)lVar10 >> 0x20);
      uVar9 = FUN_80255c94(uVar8,(uint)lVar10,unaff_r29,unaff_r28);
      lVar10 = FUN_80255a70(uVar8,(uint)lVar10,unaff_r29,unaff_r28);
      cVar2 = (char)uVar9;
      if ((int)uVar9 < 10) {
        cVar3 = cVar2 + '0';
      }
      else {
        cVar3 = cVar2 + '7';
        if (param_4[5] == 'x') {
          cVar3 = cVar2 + 'W';
        }
      }
      pcVar6 = pcVar7 + -1;
      *pcVar6 = cVar3;
      iVar4 = iVar5 + 1;
    } while (lVar10 != 0);
    if (((unaff_r28 == 8 && unaff_r29 == 0) && (param_4[3] != '\0')) && (*pcVar6 != '0')) {
      iVar4 = iVar5 + 2;
      pcVar6 = pcVar7 + -2;
      *pcVar6 = '0';
    }
    if (*param_4 == '\x02') {
      *(undefined4 *)(param_4 + 0xc) = *(undefined4 *)(param_4 + 8);
      if ((bVar1) || (param_4[1] != '\0')) {
        *(int *)(param_4 + 0xc) = *(int *)(param_4 + 0xc) + -1;
      }
      if ((unaff_r28 == 0x10 && unaff_r29 == 0) && (param_4[3] != '\0')) {
        *(int *)(param_4 + 0xc) = *(int *)(param_4 + 0xc) + -2;
      }
    }
    if (*(int *)(param_4 + 0xc) + (param_3 - (int)pcVar6) < 0x1fe) {
      for (; iVar4 < *(int *)(param_4 + 0xc); iVar4 = iVar4 + 1) {
        pcVar6 = pcVar6 + -1;
        *pcVar6 = '0';
      }
      if ((unaff_r28 == 0x10 && unaff_r29 == 0) && (param_4[3] != '\0')) {
        pcVar6[-1] = param_4[5];
        pcVar6 = pcVar6 + -2;
        *pcVar6 = '0';
      }
      if (bVar1) {
        pcVar6 = pcVar6 + -1;
        *pcVar6 = '-';
      }
      else if (param_4[1] == '\x01') {
        pcVar6 = pcVar6 + -1;
        *pcVar6 = '+';
      }
      else if (param_4[1] == '\x02') {
        pcVar6 = pcVar6 + -1;
        *pcVar6 = ' ';
      }
    }
    else {
      pcVar6 = (char *)0x0;
    }
  }
  return pcVar6;
}
