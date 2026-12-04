// ===== 8025cd54 FUN_8025cd54 =====

short * FUN_8025cd54(uint param_1,int param_2,int param_3,char *param_4)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  short *psVar7;
  uint unaff_r28;
  int unaff_r29;
  uint uVar8;
  undefined8 uVar9;
  longlong lVar10;
  
  bVar1 = false;
  psVar6 = (short *)(param_3 + -2);
  iVar4 = 0;
  *(undefined2 *)(param_3 + -2) = 0;
  if (((!(param_2 == 0 && param_1 == 0)) || (*(int *)(param_4 + 0xc) != 0)) ||
     ((param_4[3] != '\0' && (*(short *)(param_4 + 6) == 0x6f)))) {
    lVar10 = CONCAT44(param_1,param_2);
    switch(*(undefined2 *)(param_4 + 6)) {
    case 0x58:
    case 0x78:
      unaff_r29 = 0;
      unaff_r28 = 0x10;
      param_4[1] = '\0';
      lVar10 = CONCAT44(param_1,param_2);
      break;
    case 100:
    case 0x69:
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
    case 0x6f:
      unaff_r29 = 0;
      unaff_r28 = 8;
      param_4[1] = '\0';
      lVar10 = CONCAT44(param_1,param_2);
      break;
    case 0x75:
      unaff_r29 = 0;
      unaff_r28 = 10;
      param_4[1] = '\0';
      lVar10 = CONCAT44(param_1,param_2);
    }
    do {
      psVar7 = psVar6;
      iVar5 = iVar4;
      uVar8 = (uint)((ulonglong)lVar10 >> 0x20);
      uVar9 = FUN_80255c94(uVar8,(uint)lVar10,unaff_r29,unaff_r28);
      lVar10 = FUN_80255a70(uVar8,(uint)lVar10,unaff_r29,unaff_r28);
      sVar2 = (short)uVar9;
      if ((int)uVar9 < 10) {
        sVar3 = sVar2 + 0x30;
      }
      else {
        sVar3 = sVar2 + 0x37;
        if (*(short *)(param_4 + 6) == 0x78) {
          sVar3 = sVar2 + 0x57;
        }
      }
      psVar6 = psVar7 + -1;
      *psVar6 = sVar3;
      iVar4 = iVar5 + 1;
    } while (lVar10 != 0);
    if (((unaff_r28 == 8 && unaff_r29 == 0) && (param_4[3] != '\0')) && (*psVar6 != 0x30)) {
      iVar4 = iVar5 + 2;
      psVar6 = psVar7 + -2;
      *psVar6 = 0x30;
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
    if (*(int *)(param_4 + 0xc) + (param_3 - (int)psVar6) / 2 < 0x1fe) {
      for (; iVar4 < *(int *)(param_4 + 0xc); iVar4 = iVar4 + 1) {
        psVar6 = psVar6 + -1;
        *psVar6 = 0x30;
      }
      if ((unaff_r28 == 0x10 && unaff_r29 == 0) && (param_4[3] != '\0')) {
        psVar6[-1] = *(short *)(param_4 + 6);
        psVar6 = psVar6 + -2;
        *psVar6 = 0x30;
      }
      if (bVar1) {
        psVar6 = psVar6 + -1;
        *psVar6 = 0x2d;
      }
      else if (param_4[1] == '\x01') {
        psVar6 = psVar6 + -1;
        *psVar6 = 0x2b;
      }
      else if (param_4[1] == '\x02') {
        psVar6 = psVar6 + -1;
        *psVar6 = 0x20;
      }
    }
    else {
      psVar6 = (short *)0x0;
    }
  }
  return psVar6;
}
