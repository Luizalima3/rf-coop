// ===== 8025cb20 FUN_8025cb20 =====

short * FUN_8025cb20(uint param_1,int param_2,char *param_3)

{
  bool bVar1;
  short sVar2;
  uint in_r0;
  short *psVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  
  bVar1 = false;
  *(undefined2 *)(param_2 + -2) = 0;
  psVar3 = (short *)(param_2 + -2);
  iVar5 = 0;
  if (((param_1 == 0) && (in_r0 = *(uint *)(param_3 + 0xc), in_r0 == 0)) &&
     ((param_3[3] == '\0' || (in_r0 = (uint)*(ushort *)(param_3 + 6), in_r0 != 0x6f)))) {
    return psVar3;
  }
  switch(*(undefined2 *)(param_3 + 6)) {
  case 0x58:
  case 0x78:
    in_r0 = 0x10;
    param_3[1] = '\0';
    break;
  case 100:
  case 0x69:
    in_r0 = 10;
    if ((int)param_1 < 0) {
      if (param_1 != 0x80000000) {
        param_1 = -param_1;
      }
      bVar1 = true;
    }
    break;
  case 0x6f:
    in_r0 = 8;
    param_3[1] = '\0';
    break;
  case 0x75:
    in_r0 = 10;
    param_3[1] = '\0';
  }
  do {
    iVar6 = iVar5;
    psVar4 = psVar3;
    iVar5 = param_1 - (param_1 / in_r0) * in_r0;
    param_1 = param_1 / in_r0;
    sVar2 = (short)iVar5;
    if (iVar5 < 10) {
      sVar7 = sVar2 + 0x30;
    }
    else {
      sVar7 = sVar2 + 0x37;
      if (*(short *)(param_3 + 6) == 0x78) {
        sVar7 = sVar2 + 0x57;
      }
    }
    psVar4[-1] = sVar7;
    psVar3 = psVar4 + -1;
    iVar5 = iVar6 + 1;
  } while (param_1 != 0);
  if (((in_r0 == 8) && (param_3[3] != '\0')) && (*psVar3 != 0x30)) {
    iVar5 = iVar6 + 2;
    psVar3 = psVar4 + -2;
    *psVar3 = 0x30;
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
  if (0x1fd < *(int *)(param_3 + 0xc) + (param_2 - (int)psVar3) / 2) {
    return (short *)0x0;
  }
  for (; iVar5 < *(int *)(param_3 + 0xc); iVar5 = iVar5 + 1) {
    psVar3 = psVar3 + -1;
    *psVar3 = 0x30;
  }
  if ((in_r0 == 0x10) && (param_3[3] != '\0')) {
    psVar3[-1] = *(short *)(param_3 + 6);
    psVar3 = psVar3 + -2;
    *psVar3 = 0x30;
  }
  if (bVar1) {
    psVar3 = psVar3 + -1;
    *psVar3 = 0x2d;
  }
  else if (param_3[1] == '\x01') {
    psVar3 = psVar3 + -1;
    *psVar3 = 0x2b;
  }
  else if (param_3[1] == '\x02') {
    psVar3 = psVar3 + -1;
    *psVar3 = 0x20;
  }
  return psVar3;
}
