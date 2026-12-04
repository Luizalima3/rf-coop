// ===== 802348dc FUN_802348dc =====

void FUN_802348dc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  int in_r6;
  int in_r7;
  int in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  char *pcVar7;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 uVar8;
  undefined8 uVar9;
  char acStackY_9c [4];
  undefined4 in_stack_ffffff68;
  
  uVar9 = FUN_80255a0c();
  iVar5 = (int)uVar9;
  iVar2 = FUN_8023456c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  iVar1 = DAT_80571598;
  if (-1 < iVar2) {
    iVar2 = iVar2 * 0xc;
    if ((*(uint *)(DAT_805715b0 + iVar2) & 0xff000000) == 0) {
      *(uint *)(iVar5 + 0x30) = *(uint *)(DAT_805715b0 + iVar2 + 4) >> DAT_805715f8;
      *(undefined4 *)(iVar5 + 0x34) = *(undefined4 *)(DAT_805715b0 + iVar2 + 8);
      *(undefined4 *)(iVar5 + 0x38) = 0;
      *(undefined4 *)(iVar5 + 0xc) = 0;
    }
    goto LAB_80234b70;
  }
  uVar8 = extraout_f1_00;
  if (DAT_80571598 == 0) {
    iVar2 = 0;
  }
  else {
    in_r6 = DAT_805715b0 + 4;
    iVar2 = *(int *)(in_r6 + DAT_80571598 * 0xc);
    pcVar7 = (char *)(DAT_805715ac + (*(uint *)(DAT_805715b0 + DAT_80571598 * 0xc) & 0xffffff));
    in_r7 = DAT_805715ac;
    in_r8 = DAT_805715b0;
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = iVar2 * 0xc;
      iVar5 = *(int *)(in_r6 + iVar2);
      pcVar4 = (char *)(DAT_805715ac + (*(uint *)(DAT_805715b0 + iVar2) & 0xffffff));
      if (iVar5 == 0) {
        iVar2 = 0;
      }
      else {
        iVar5 = iVar5 * 0xc;
        pcVar3 = (char *)(DAT_805715ac + (*(uint *)(DAT_805715b0 + iVar5) & 0xffffff));
        iVar2 = FUN_80234bac(*(undefined4 *)(in_r6 + iVar5),acStackY_9c + 4,0x80);
        uVar8 = extraout_f1_01;
        if (iVar2 == 0x80) {
          iVar2 = 0x80;
        }
        else {
          acStackY_9c[iVar2 + 4] = '/';
          in_r6 = 0x80 - (iVar2 + 1);
          pcVar6 = acStackY_9c + iVar2 + 5;
          iVar5 = in_r6;
          for (; (iVar5 != 0 && (*pcVar3 != '\0')); pcVar3 = pcVar3 + 1) {
            iVar5 = iVar5 + -1;
            *pcVar6 = *pcVar3;
            pcVar6 = pcVar6 + 1;
          }
          iVar2 = iVar2 + 1 + (in_r6 - iVar5);
        }
      }
      if (iVar2 == 0x80) {
        iVar2 = 0x80;
      }
      else {
        acStackY_9c[iVar2 + 4] = '/';
        in_r6 = 0x80 - (iVar2 + 1);
        pcVar3 = acStackY_9c + iVar2 + 5;
        iVar5 = in_r6;
        for (; (iVar5 != 0 && (*pcVar4 != '\0')); pcVar4 = pcVar4 + 1) {
          iVar5 = iVar5 + -1;
          *pcVar3 = *pcVar4;
          pcVar3 = pcVar3 + 1;
        }
        iVar2 = iVar2 + 1 + (in_r6 - iVar5);
      }
    }
    if (iVar2 == 0x80) {
      iVar2 = 0x80;
    }
    else {
      acStackY_9c[iVar2 + 4] = '/';
      in_r6 = 0x80 - (iVar2 + 1);
      pcVar4 = acStackY_9c + iVar2 + 5;
      iVar5 = in_r6;
      for (; (iVar5 != 0 && (*pcVar7 != '\0')); pcVar7 = pcVar7 + 1) {
        iVar5 = iVar5 + -1;
        *pcVar4 = *pcVar7;
        pcVar4 = pcVar4 + 1;
      }
      iVar2 = iVar2 + 1 + (in_r6 - iVar5);
    }
  }
  if (iVar2 != 0x80) {
    if ((*(uint *)(DAT_805715b0 + iVar1 * 0xc) & 0xff000000) != 0) {
      if (iVar2 == 0x7f) goto LAB_80234b00;
      acStackY_9c[iVar2 + 4] = '/';
      iVar2 = iVar2 + 1;
    }
    acStackY_9c[iVar2 + 4] = '\0';
  }
LAB_80234b00:
  FUN_80228554(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               s_Warning__DVDOpen____file___s__wa_80386f38,(int)((ulonglong)uVar9 >> 0x20),
               acStackY_9c + 4,in_r6,in_r7,in_r8,in_r9,in_r10,in_stack_ffffff68);
LAB_80234b70:
  FUN_80255a58();
  return;
}
