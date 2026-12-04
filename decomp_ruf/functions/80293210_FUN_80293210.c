// ===== 80293210 FUN_80293210 =====

void FUN_80293210(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,uint param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  ushort uVar1;
  byte *pbVar2;
  int iVar3;
  undefined *puVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined *puVar9;
  ushort *puVar10;
  ushort *puVar11;
  uint uVar12;
  undefined8 extraout_f1;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 in_stack_ffffffd8;
  
  uVar14 = FUN_80255a04();
  pbVar2 = (byte *)((ulonglong)uVar14 >> 0x20);
  puVar9 = &DAT_8053d958;
  puVar10 = &DAT_8053d98c;
  uVar12 = 0;
  uVar8 = param_13;
  uVar13 = extraout_f1;
  do {
    if ((*(char *)((int)puVar10 + 0x119) != '\0') &&
       (iVar3 = FUN_802592d8((int)(puVar10 + 4),(int)pbVar2,6), iVar3 == 0)) goto LAB_80293284;
    uVar12 = uVar12 + 1;
    puVar10 = puVar10 + 0x8e;
  } while (uVar12 < 4);
  puVar10 = (ushort *)0x0;
LAB_80293284:
  if (puVar10 == (ushort *)0x0) {
    uVar12 = 0;
    puVar10 = &DAT_8053d98c;
    iVar3 = 4;
    do {
      if (*(char *)((int)puVar10 + 0x119) == '\0') {
        *(undefined1 *)((int)puVar10 + 0x119) = 1;
        *puVar10 = (ushort)param_12;
        *(char *)(puVar10 + 0x8d) = (char)param_13;
        puVar10[2] = 0;
        FUN_80298eec(uVar12 & 0xff);
        FUN_80004338((uint)(puVar10 + 4),(uint)pbVar2,6);
        if ((uint)uVar14 != 0) {
          FUN_80004338((uint)(puVar10 + 7),(uint)uVar14,3);
        }
        if (param_11 != 0) {
          FUN_80004338((int)puVar10 + 0x11,param_11,0xf8);
        }
        FUN_802a0870((uint)*puVar10);
        FUN_802a07f4((uint)*puVar10);
        puVar4 = FUN_802952a8(param_12);
        if (puVar4 == (undefined *)0x0) goto LAB_802934f4;
        uVar12 = 0;
        iVar3 = 8;
        goto LAB_8029338c;
      }
      uVar12 = uVar12 + 1;
      puVar10 = puVar10 + 0x8e;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  else {
    *puVar10 = (ushort)param_12;
    *(char *)(puVar10 + 0x8d) = (char)param_13;
    if (3 < DAT_80540118) {
      FUN_8028cce4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                   s_Duplicate_btm_acl_created__RemBd_80393630,(uint)*pbVar2,(uint)pbVar2[1],
                   (uint)pbVar2[2],(uint)pbVar2[3],(uint)pbVar2[4],(uint)pbVar2[5],in_stack_ffffffd8
                  );
    }
  }
  goto LAB_8029350c;
  while( true ) {
    uVar12 = uVar12 + 1;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) break;
LAB_8029338c:
    if (puVar4[(uVar12 & 0xff) + 0x77] != '\0') {
      uVar13 = FUN_80004338((uint)(puVar10 + 0x88),(uint)(puVar4 + 0x77),8);
      uVar7 = (uint)DAT_8053dfac;
      uVar6 = uVar7 & 0xcc18;
      if (2 < DAT_8053df8e) {
        uVar6 = uVar7 & 0xff1e;
      }
      if (3 < DAT_80540118) {
        uVar7 = uVar6;
        uVar13 = FUN_8028cc6c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003
                              ,s_SetPacketType_Mask__>_0x_04x_80393670,uVar6,uVar12,uVar8,puVar9,
                              param_15,param_16,in_stack_ffffffd8);
      }
      bVar5 = FUN_802a0468((uint)*puVar10,uVar6);
      if (bVar5) {
        puVar10[1] = (ushort)uVar6;
      }
      if (DAT_8053de1c != 0) {
        FUN_802939d8(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (int)(puVar10 + 4),(ushort *)&DAT_8053de1c,uVar7,uVar12,uVar8,puVar9,param_15,
                     param_16);
      }
      uVar1 = DAT_8053de1e;
      uVar7 = 0;
      uVar12 = (uint)DAT_8053de1e;
      puVar11 = &DAT_8053d98c;
      goto LAB_80293458;
    }
  }
LAB_802934f4:
  FUN_802a0778((uint)*puVar10);
  goto LAB_8029350c;
  while( true ) {
    uVar7 = uVar7 + 1;
    puVar11 = puVar11 + 0x8e;
    if (3 < uVar7) break;
LAB_80293458:
    if ((*(char *)((int)puVar11 + 0x119) != '\0') &&
       (iVar3 = FUN_802592d8((int)(puVar11 + 4),(int)(puVar10 + 4),6), iVar3 == 0))
    goto LAB_80293494;
  }
  puVar11 = (ushort *)0x0;
LAB_80293494:
  if ((puVar11 != (ushort *)0x0) && (puVar11[0x87] = uVar1, *(char *)(puVar11 + 0x8d) == '\0')) {
    FUN_802a1968((uint)*puVar11,uVar12);
  }
  if (DAT_8053de20 != (code *)0x0) {
    (*DAT_8053de20)(puVar10 + 4,puVar10 + 7,(int)puVar10 + 0x11,puVar10 + 0x88,1);
  }
LAB_8029350c:
  FUN_80255a50();
  return;
}
