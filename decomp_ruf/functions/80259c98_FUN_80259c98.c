// ===== 80259c98 FUN_80259c98 =====

char * FUN_80259c98(uint param_1,int param_2,char *param_3)

{
  bool bVar1;
  char cVar2;
  uint in_r0;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  
  bVar1 = false;
  *(undefined1 *)(param_2 + -1) = 0;
  pcVar3 = (char *)(param_2 + -1);
  iVar5 = 0;
  if (((param_1 == 0) && (in_r0 = *(uint *)(param_3 + 0xc), in_r0 == 0)) &&
     ((param_3[3] == '\0' || (in_r0 = (uint)(byte)param_3[5], in_r0 != 0x6f)))) {
    return pcVar3;
  }
  switch(param_3[5]) {
  case 'X':
  case 'x':
    in_r0 = 0x10;
    param_3[1] = '\0';
    break;
  case 'd':
  case 'i':
    in_r0 = 10;
    if ((int)param_1 < 0) {
      if (param_1 != 0x80000000) {
        param_1 = -param_1;
      }
      bVar1 = true;
    }
    break;
  case 'o':
    in_r0 = 8;
    param_3[1] = '\0';
    break;
  case 'u':
    in_r0 = 10;
    param_3[1] = '\0';
  }
  do {
    iVar6 = iVar5;
    pcVar4 = pcVar3;
    iVar5 = param_1 - (param_1 / in_r0) * in_r0;
    param_1 = param_1 / in_r0;
    cVar2 = (char)iVar5;
    if (iVar5 < 10) {
      cVar7 = cVar2 + '0';
    }
    else {
      cVar7 = cVar2 + '7';
      if (param_3[5] == 'x') {
        cVar7 = cVar2 + 'W';
      }
    }
    pcVar4[-1] = cVar7;
    pcVar3 = pcVar4 + -1;
    iVar5 = iVar6 + 1;
  } while (param_1 != 0);
  if (((in_r0 == 8) && (param_3[3] != '\0')) && (*pcVar3 != '0')) {
    iVar5 = iVar6 + 2;
    pcVar3 = pcVar4 + -2;
    *pcVar3 = '0';
  }
  if (*param_3 == '\x02') {
    *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_3 + 8);
    if ((bVar1) || (param_3[1] != '\0')) {
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + -1;
    }
    if ((in_r0 == 0x10) && (param_3[3] != '\0')) {
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + -2;
    }
  }
  if (0x1fd < *(int *)(param_3 + 0xc) + (param_2 - (int)pcVar3)) {
    return (char *)0x0;
  }
  for (; iVar5 < *(int *)(param_3 + 0xc); iVar5 = iVar5 + 1) {
    pcVar3 = pcVar3 + -1;
    *pcVar3 = '0';
  }
  if ((in_r0 == 0x10) && (param_3[3] != '\0')) {
    pcVar3[-1] = param_3[5];
    pcVar3 = pcVar3 + -2;
    *pcVar3 = '0';
  }
  if (bVar1) {
    pcVar3 = pcVar3 + -1;
    *pcVar3 = '-';
  }
  else if (param_3[1] == '\x01') {
    pcVar3 = pcVar3 + -1;
    *pcVar3 = '+';
  }
  else if (param_3[1] == '\x02') {
    pcVar3 = pcVar3 + -1;
    *pcVar3 = ' ';
  }
  return pcVar3;
}
