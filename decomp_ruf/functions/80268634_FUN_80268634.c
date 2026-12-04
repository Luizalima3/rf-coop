// ===== 80268634 FUN_80268634 =====

int FUN_80268634(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 param_9,int *param_10,undefined4 param_11,int param_12,int param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *extraout_r4;
  int *extraout_r4_00;
  int iVar4;
  uint unaff_r27;
  int iVar5;
  uint unaff_r29;
  undefined *unaff_r30;
  int iVar6;
  undefined8 extraout_f1;
  ulonglong uVar7;
  
  iVar5 = param_12 + 1;
  iVar6 = 0;
  bVar1 = true;
  *param_10 = -1;
  piVar3 = param_10;
  iVar4 = param_13;
LAB_80268770:
  if (((iVar5 == 0) || (*param_10 != -1)) || (iVar6 != 0)) {
    if (*param_10 == -1) {
      iVar6 = 0x800;
    }
    return iVar6;
  }
  iVar6 = FUN_8026665c();
  if (iVar6 == 0) {
    uVar7 = ZEXT48(piVar3);
    if (param_13 != 0) {
      unaff_r29 = 0;
      uVar7 = ZEXT48(piVar3);
    }
LAB_80268684:
    piVar3 = (int *)uVar7;
    iVar2 = FUN_80266fa0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)(uVar7 >> 0x20),piVar3,param_11,param_12,iVar4,param_14,param_15,
                         param_16);
    *param_10 = iVar2;
    iVar2 = *param_10;
    if (iVar2 == -1) goto code_r0x80268698;
    goto LAB_802686b4;
  }
  goto LAB_8026876c;
code_r0x80268698:
  uVar7 = CONCAT44(0xffffffff,piVar3);
  if (param_13 == 0) goto LAB_80268684;
  piVar3 = (int *)0x4c50000;
  uVar7 = 0xffffffff04c50000;
  unaff_r29 = unaff_r29 + 1;
  if (unaff_r29 < 0x4c4b3ec) goto LAB_80268684;
LAB_802686b4:
  if (iVar2 != -1) {
    bVar1 = false;
    unaff_r30 = FUN_80266d5c(iVar2);
    FUN_80266c88((int)unaff_r30,0);
    param_1 = FUN_8026b5e4(unaff_r30 + 0x10,*(int *)(unaff_r30 + 8));
    unaff_r27 = (uint)(byte)unaff_r30[0x14];
    piVar3 = extraout_r4;
    if (0x7f < unaff_r27) goto LAB_802686fc;
    uVar7 = FUN_80266ef0(*param_10);
    *param_10 = -1;
    param_1 = extraout_f1;
    goto LAB_80268684;
  }
LAB_802686fc:
  if (*param_10 != -1) {
    if (*(uint *)(unaff_r30 + 8) < 0x40) {
      bVar1 = true;
    }
    if ((!bVar1) && ((unaff_r27 != 0x80 || (unaff_r30[0x18] != '\0')))) {
      bVar1 = true;
    }
    if (bVar1) {
      param_1 = FUN_80266cf8(*param_10);
      *param_10 = -1;
      piVar3 = extraout_r4_00;
    }
  }
LAB_8026876c:
  iVar5 = iVar5 + -1;
  goto LAB_80268770;
}
