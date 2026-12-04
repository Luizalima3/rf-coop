// ===== 80189b38 FUN_80189b38 =====

void FUN_80189b38(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  undefined8 uVar14;
  
  uVar1 = countLeadingZeros(param_11);
  piVar2 = (int *)FUN_80083e38();
  piVar6 = (int *)0x0;
  uVar5 = 0;
  uVar7 = 0xffffffff;
  uVar14 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,
                        *(int *)((uVar1 >> 5) * 4 + param_10 * 8 + -0x7fc909b8),0,0,0xffffffff);
  *(int *)(param_9 + 0x458) = (int)((ulonglong)uVar14 >> 0x20);
  FUN_80050b14(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,(int)uVar14,
               uVar5,piVar6,uVar7,param_14,param_15,param_16);
  iVar3 = FUN_80037914(*(int *)(param_9 + 0x458));
  iVar3 = FUN_80037988(iVar3,0);
  iVar3 = FUN_80037914(iVar3);
  iVar12 = *(int *)(iVar3 + 8);
  iVar13 = param_9 + 8;
  iVar10 = 0;
  iVar9 = 0;
  uVar14 = extraout_f1_00;
  while (iVar10 < iVar12) {
    uVar1 = 0;
    iVar8 = 0;
    iVar11 = iVar10;
    iVar4 = iVar13;
    do {
      iVar10 = iVar11 + 1;
      piVar2 = (int *)FUN_80037988(iVar3,iVar11);
      iVar11 = *piVar2;
      if (iVar11 == 0x48584842) {
        uVar1 = uVar1 | 1;
        iVar11 = FUN_8003b444((int)piVar2);
        *(int *)(iVar13 + 4) = iVar11;
      }
      else if (iVar11 < 0x48584842) {
        if (iVar11 == 0x48584742) {
          uVar1 = uVar1 | 2;
          iVar11 = FUN_80038ce4((int)piVar2);
          *(int *)(iVar13 + 8) = iVar11;
        }
        else if ((iVar11 < 0x48584742) && (iVar11 == 0x48584142)) {
          uVar1 = uVar1 | 1 << iVar8 + 3;
          iVar11 = FUN_80031edc((int)piVar2);
          *(int *)(iVar4 + 0x20) = iVar11;
          iVar4 = iVar4 + 4;
          iVar8 = iVar8 + 1;
        }
      }
      else if (iVar11 == 0x48584d42) {
        uVar1 = uVar1 | 4;
        iVar11 = FUN_8003e048((int)piVar2);
        *(int *)(iVar13 + 0xc) = iVar11;
      }
      iVar11 = iVar10;
    } while ((uVar1 & 7) != 7);
    *(int *)(iVar13 + 0x10) = iVar9;
    iVar13 = iVar13 + 0x28;
    iVar9 = iVar9 + 1;
  }
  uVar1 = countLeadingZeros(param_11);
  piVar2 = (int *)FUN_800545e4();
  uVar5 = 0;
  uVar7 = 0xffffffff;
  piVar6 = (int *)0x0;
  uVar14 = FUN_80050dd4(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,
                        *(int *)((uVar1 >> 5) * 4 + param_10 * 8 + -0x7fc90998),0,0,0xffffffff);
  iVar9 = (int)((ulonglong)uVar14 >> 0x20);
  FUN_80050b14(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,(int)uVar14,
               uVar5,piVar6,uVar7,param_14,param_15,param_16);
  iVar10 = FUN_80037914(iVar9);
  iVar12 = FUN_80037988(iVar10,0);
  iVar13 = *(int *)(iVar10 + 8);
  iVar3 = param_9;
  for (iVar11 = 0; iVar11 < iVar13 + -1; iVar11 = iVar11 + 1) {
    iVar4 = FUN_80037988(iVar10,iVar11 + 1);
    iVar4 = FUN_8004bfdc(iVar4,iVar12,0);
    *(int *)(iVar3 + 0x3a0) = iVar4;
    iVar3 = iVar3 + 4;
  }
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      uVar14 = FUN_80040e98(*piVar2,iVar9);
    }
    else {
      uVar14 = FUN_80094ec0((int)(piVar2 + 9),iVar9);
    }
  }
  else {
    uVar14 = FUN_80040e98(*piVar2,iVar9);
  }
  piVar2 = (int *)FUN_800545e4();
  uVar5 = 0;
  piVar6 = (int *)0x0;
  uVar7 = 0xffffffff;
  uVar14 = FUN_80050dd4(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0x34e,
                        0,0,0xffffffff);
  iVar3 = (int)((ulonglong)uVar14 >> 0x20);
  FUN_80050b14(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,(int)uVar14,
               uVar5,piVar6,uVar7,param_14,param_15,param_16);
  iVar9 = FUN_8004bf2c(iVar3,0);
  *(int *)(param_9 + 0x464) = iVar9;
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      uVar14 = FUN_80040e98(*piVar2,iVar3);
    }
    else {
      uVar14 = FUN_80094ec0((int)(piVar2 + 9),iVar3);
    }
  }
  else {
    uVar14 = FUN_80040e98(*piVar2,iVar3);
  }
  piVar2 = (int *)FUN_80083e38();
  uVar5 = 0;
  piVar6 = (int *)0x0;
  uVar7 = 0xffffffff;
  uVar14 = FUN_80050dd4(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0x34f,
                        0,0,0xffffffff);
  FUN_80050b14(extraout_f1_03,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,(int)uVar14,
               uVar5,piVar6,uVar7,param_14,param_15,param_16);
  uVar5 = FUN_801534d4((int)((ulonglong)uVar14 >> 0x20));
  *(undefined4 *)(param_9 + 0x460) = uVar5;
  return;
}
