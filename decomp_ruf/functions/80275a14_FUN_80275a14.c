// ===== 80275a14 FUN_80275a14 =====

void FUN_80275a14(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int *param_11,int param_12,int param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  undefined8 extraout_f1;
  undefined8 uVar11;
  undefined8 extraout_f1_00;
  undefined8 uVar12;
  char acStackY_9c [4];
  undefined4 in_stack_ffffff68;
  
  uVar12 = FUN_80255a08();
  iVar6 = (int)((ulonglong)uVar12 >> 0x20);
  iVar8 = *(int *)(iVar6 + 4);
  uVar11 = extraout_f1;
  uVar1 = FUN_80275d08(iVar6,(char *)uVar12);
  if (-1 < (int)uVar1) {
    if ((*(uint *)(iVar8 + uVar1 * 0xc) & 0xff000000) == 0) {
      *param_11 = iVar6;
      iVar8 = iVar8 + uVar1 * 0xc;
      param_11[1] = *(int *)(iVar8 + 4);
      param_11[2] = *(int *)(iVar8 + 8);
    }
    goto LAB_80275ca0;
  }
  iVar9 = *(int *)(iVar6 + 0x18);
  iVar8 = *(int *)(iVar6 + 4);
  if (iVar9 == 0) {
    iVar6 = 0;
  }
  else {
    param_13 = *(int *)(iVar6 + 0x10);
    iVar2 = *(int *)(iVar8 + iVar9 * 0xc + 4);
    pcVar10 = (char *)(param_13 + (*(uint *)(iVar8 + iVar9 * 0xc) & 0xffffff));
    if (iVar2 == 0) {
      iVar6 = 0;
    }
    else {
      iVar2 = iVar2 * 0xc;
      iVar3 = *(int *)(iVar8 + iVar2 + 4);
      pcVar5 = (char *)(param_13 + (*(uint *)(iVar8 + iVar2) & 0xffffff));
      if (iVar3 == 0) {
        iVar6 = 0;
      }
      else {
        iVar3 = iVar3 * 0xc;
        param_12 = 0x80;
        pcVar4 = (char *)(param_13 + (*(uint *)(iVar8 + iVar3) & 0xffffff));
        iVar6 = FUN_80275f6c(iVar6,*(undefined4 *)(iVar8 + iVar3 + 4),(int)(acStackY_9c + 4),0x80);
        uVar11 = extraout_f1_00;
        if (iVar6 == 0x80) {
          iVar6 = 0x80;
        }
        else {
          acStackY_9c[iVar6 + 4] = '/';
          param_12 = 0x80 - (iVar6 + 1);
          pcVar7 = acStackY_9c + iVar6 + 5;
          iVar2 = param_12;
          for (; (iVar2 != 0 && (*pcVar4 != '\0')); pcVar4 = pcVar4 + 1) {
            iVar2 = iVar2 + -1;
            *pcVar7 = *pcVar4;
            pcVar7 = pcVar7 + 1;
          }
          iVar6 = iVar6 + 1 + (param_12 - iVar2);
        }
      }
      if (iVar6 == 0x80) {
        iVar6 = 0x80;
      }
      else {
        acStackY_9c[iVar6 + 4] = '/';
        param_12 = 0x80 - (iVar6 + 1);
        pcVar4 = acStackY_9c + iVar6 + 5;
        iVar2 = param_12;
        for (; (iVar2 != 0 && (*pcVar5 != '\0')); pcVar5 = pcVar5 + 1) {
          iVar2 = iVar2 + -1;
          *pcVar4 = *pcVar5;
          pcVar4 = pcVar4 + 1;
        }
        iVar6 = iVar6 + 1 + (param_12 - iVar2);
      }
    }
    if (iVar6 == 0x80) {
      iVar6 = 0x80;
    }
    else {
      acStackY_9c[iVar6 + 4] = '/';
      param_12 = 0x80 - (iVar6 + 1);
      pcVar5 = acStackY_9c + iVar6 + 5;
      iVar2 = param_12;
      for (; (iVar2 != 0 && (*pcVar10 != '\0')); pcVar10 = pcVar10 + 1) {
        iVar2 = iVar2 + -1;
        *pcVar5 = *pcVar10;
        pcVar5 = pcVar5 + 1;
      }
      iVar6 = iVar6 + 1 + (param_12 - iVar2);
    }
  }
  if (iVar6 != 0x80) {
    if ((*(uint *)(iVar8 + iVar9 * 0xc) & 0xff000000) != 0) {
      if (iVar6 == 0x7f) goto LAB_80275c48;
      acStackY_9c[iVar6 + 4] = '/';
      iVar6 = iVar6 + 1;
    }
    acStackY_9c[iVar6 + 4] = '\0';
  }
LAB_80275c48:
  FUN_80228554(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               s_Warning__ARCOpen____file___s__wa_8038f9bc,(char *)uVar12,acStackY_9c + 4,param_12,
               param_13,param_14,param_15,param_16,in_stack_ffffff68);
LAB_80275ca0:
  FUN_80255a54();
  return;
}
