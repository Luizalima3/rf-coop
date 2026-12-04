// ===== 802ad604 FUN_802ad604 =====

void FUN_802ad604(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  byte *pbVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  uint in_r6;
  undefined *in_r7;
  uint in_r8;
  uint in_r9;
  uint in_r10;
  int *piVar6;
  undefined8 extraout_f1;
  undefined8 uVar7;
  undefined4 in_stack_ffffffe8;
  
  uVar7 = FUN_80255a0c();
  uVar1 = (uint)((ulonglong)uVar7 >> 0x20);
  puVar5 = (ushort *)uVar7;
  uVar7 = extraout_f1;
  if ((int)(uVar1 - 0x40) < 10) {
    piVar6 = *(int **)(&DAT_80541244 + (uVar1 - 0x40) * 4);
    if ((piVar6 != (int *)0x0) && (in_r6 = (uint)*(ushort *)(piVar6 + 0x1a), in_r6 != uVar1)) {
      if (1 < DAT_8054161c) {
        uVar7 = FUN_8028cc84(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             0x90001,s_rfc_find_lcid_mcb_LCID_reused_LC_80397064,uVar1,in_r6,in_r7,
                             in_r8,in_r9,in_r10,in_stack_ffffffe8);
      }
      piVar6 = (int *)0x0;
    }
  }
  else {
    if (DAT_8054161c != 0) {
      uVar7 = FUN_8028cc6c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           0x90000,s_rfc_find_lcid_mcb_LCID_0x_x_80397048,uVar1,in_r6,in_r7,in_r8,
                           in_r9,in_r10,in_stack_ffffffe8);
    }
    piVar6 = (int *)0x0;
  }
  if (piVar6 == (int *)0x0) {
    if (1 < DAT_8054161c) {
      FUN_8028cc6c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90001,
                   s_RFCOMM_BufDataInd_LCID_0x_x_80397110,uVar1,in_r6,in_r7,in_r8,in_r9,in_r10,
                   in_stack_ffffffe8);
    }
    FUN_8028a35c((int)puVar5);
    goto LAB_802ad88c;
  }
  puVar4 = puVar5;
  uVar1 = FUN_802b07b4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar6,
                       &DAT_80541208,(int)puVar5);
  puVar3 = (ushort *)(uVar1 & 0xff);
  if (puVar3 == (ushort *)0x32) {
    FUN_8028a35c((int)puVar5);
    goto LAB_802ad88c;
  }
  if (DAT_80541208 == 0) {
    if (puVar3 == (ushort *)0x4) {
      FUN_802b0d28(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar6,puVar5)
      ;
    }
    else {
      FUN_802ad9f4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar6,puVar3,
                   (ushort *)0x0,in_r6,(uint)in_r7,in_r8,in_r9,in_r10);
      FUN_8028a35c((int)puVar5);
    }
    goto LAB_802ad88c;
  }
  pbVar2 = FUN_802acd40((int)piVar6,(uint)DAT_80541208);
  if (pbVar2 == (byte *)0x0) {
LAB_802ad778:
    if ((uVar1 & 0xff) != 0) {
      if (((*(char *)((int)piVar6 + 0x6d) != '\0') && (DAT_8054120a == '\0')) ||
         ((*(char *)((int)piVar6 + 0x6d) == '\0' && (DAT_8054120a != '\0')))) {
        FUN_802afe64(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar6,
                     (uint)DAT_80541208,(uint)DAT_8054120c,in_r6,in_r7,in_r8,in_r9,in_r10);
      }
      FUN_8028a35c((int)puVar5);
      goto LAB_802ad88c;
    }
    pbVar2 = FUN_802acd94((uint)DAT_80541208);
    if (pbVar2 == (byte *)0x0) {
      FUN_802afe64(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar6,
                   (uint)DAT_80541208,1,in_r6,in_r7,in_r8,in_r9,in_r10);
      FUN_8028a35c((int)puVar5);
      goto LAB_802ad88c;
    }
    puVar4 = (ushort *)(uint)*pbVar2;
    *(byte *)((int)piVar6 + DAT_80541208 + 0x24) = *pbVar2;
    *(int **)(pbVar2 + 0x6c) = piVar6;
  }
  else if (*(int *)(pbVar2 + 0x6c) == 0) goto LAB_802ad778;
  if ((undefined *)(uVar1 & 0xff) == (undefined *)0x4) {
    if (puVar5[1] == 0) {
      uVar7 = FUN_8028a35c((int)puVar5);
    }
    else {
      uVar7 = FUN_802ae638(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pbVar2,
                           (undefined *)0x4,puVar5,in_r6,in_r7,in_r8,in_r9,in_r10,in_stack_ffffffe8)
      ;
      puVar4 = puVar5;
    }
    if (DAT_8054120d != 0) {
      FUN_802b1a00(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)pbVar2,
                   (uint)DAT_8054120d,puVar4,in_r6,in_r7,in_r8,in_r9,in_r10);
    }
  }
  else {
    FUN_802ae638(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pbVar2,
                 (undefined *)(uVar1 & 0xff),(ushort *)0x0,in_r6,in_r7,in_r8,in_r9,in_r10,
                 in_stack_ffffffe8);
    FUN_8028a35c((int)puVar5);
  }
LAB_802ad88c:
  FUN_80255a58();
  return;
}
