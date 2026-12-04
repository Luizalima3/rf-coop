// ===== 8029b4c0 FUN_8029b4c0 =====

void FUN_8029b4c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,uint param_12,uint param_13,
                 undefined *param_14,int param_15,undefined4 param_16)

{
  byte *pbVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  code *pcVar10;
  int iVar11;
  int iVar12;
  undefined8 extraout_f1;
  undefined8 uVar13;
  undefined4 in_stack_ffffffd8;
  
  uVar13 = FUN_80255a00();
  pbVar1 = (byte *)((ulonglong)uVar13 >> 0x20);
  uVar5 = (uint)uVar13;
  uVar3 = param_12;
  uVar9 = param_13;
  pcVar10 = (code *)param_14;
  iVar11 = param_15;
  uVar13 = extraout_f1;
  piVar2 = (int *)FUN_80295360((int)pbVar1);
  if ((piVar2 == (int *)0x0) &&
     (piVar2 = (int *)FUN_80295188(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   pbVar1), piVar2 == (int *)0x0)) {
    if ((code *)param_14 != (code *)0x0) {
      (*(code *)param_14)(pbVar1,param_15,3);
    }
  }
  else {
    iVar6 = 0;
    puVar7 = &DAT_8053f2e8;
    iVar12 = 8;
    do {
      if (((((((*(byte *)((int)puVar7 + 0xe) & 0x80) != 0) && (*(ushort *)(puVar7 + 3) == uVar5)) &&
            (*puVar7 == param_12)) &&
           (((puVar8 = puVar7, param_11 != 0 && (puVar7[1] == param_13)) ||
            ((param_11 == 0 && (puVar7[2] == param_13)))))) ||
          (((puVar8 = puVar7 + 0xf, (*(byte *)((int)puVar7 + 0x4a) & 0x80) != 0 &&
            (*(ushort *)(puVar7 + 0x12) == uVar5)) &&
           ((*puVar8 == param_12 &&
            (((param_11 != 0 && (puVar7[0x10] == param_13)) ||
             ((param_11 == 0 && (puVar7[0x11] == param_13)))))))))) ||
         ((((puVar8 = puVar7 + 0x1e, (*(byte *)((int)puVar7 + 0x86) & 0x80) != 0 &&
            (*(ushort *)(puVar7 + 0x21) == uVar5)) && (*puVar8 == param_12)) &&
          (((param_11 != 0 && (puVar7[0x1f] == param_13)) ||
           ((param_11 == 0 && (puVar7[0x20] == param_13)))))))) goto LAB_8029b658;
      iVar6 = iVar6 + 2;
      puVar7 = puVar7 + 0x2d;
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
    puVar8 = (uint *)0x0;
LAB_8029b658:
    if (puVar8 == (uint *)0x0) {
      if ((code *)param_14 != (code *)0x0) {
        uVar13 = (*(code *)param_14)(pbVar1,param_15,4);
      }
      if (DAT_80540118 != '\0') {
        FUN_8028cc9c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0000,
                     s_Security_Manager__MX_service_not_80394758,uVar5,param_12,param_13,pcVar10,
                     iVar11,param_16,in_stack_ffffffd8);
      }
    }
    else {
      *piVar2 = (int)puVar8;
      *(undefined1 *)((int)piVar2 + 0x81) = *(undefined1 *)((int)puVar8 + 0xe);
      *(char *)(piVar2 + 0x20) = (char)param_11;
      piVar2[1] = (int)param_14;
      piVar2[2] = param_15;
      *(byte *)((int)piVar2 + 0x76) = *(byte *)((int)piVar2 + 0x76) & 0xfe;
      uVar3 = FUN_8029cfb0(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,
                           iVar6,(uint)puVar8,uVar3,uVar9,pcVar10,iVar11,param_16);
      if (((uVar3 & 0xff) != 1) && ((code *)param_14 != (code *)0x0)) {
        if ((*(char *)(piVar2 + 0x20) != '\0') &&
           ((piVar4 = (int *)*piVar2, piVar4 != (int *)0x0 && (*piVar4 == 3)))) {
          piVar4[1] = 0;
        }
        (*(code *)param_14)(pbVar1,param_15,uVar3 & 0xff);
        piVar2[1] = 0;
      }
    }
  }
  FUN_80255a4c();
  return;
}
