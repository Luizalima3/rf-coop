// ===== 80232e24 FUN_80232e24 =====

void FUN_80232e24(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined4 param_10,undefined4 param_11,int *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  bool bVar4;
  undefined1 uVar5;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined4 extraout_r4_01;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  undefined8 uVar11;
  int aiStack_80 [8];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_40 [5];
  undefined1 uStack_3b;
  
  aiStack_80[2] = 1;
  FUN_80227208(0x81280000);
  uVar11 = FUN_802271f0(0x812f0000);
  uVar6 = extraout_r4;
  iVar1 = FUN_802de0e8();
  if (iVar1 != 0) {
    uVar11 = FUN_8022e0f8(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,uVar6
                          ,param_11,param_12,param_13,param_14,param_15,param_16);
    uVar6 = extraout_r4_00;
  }
  iVar1 = FUN_802de670(&uStack_60);
  if (iVar1 != 0) {
    uVar11 = FUN_8022e0f8(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,uVar6
                          ,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  uVar6 = 0x20;
  puVar2 = (undefined1 *)FUN_80227210(0xe0,0x20);
  if (puVar2 == (undefined1 *)0x0) {
    uVar11 = FUN_8022e0f8(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,uVar6,
                          param_11,param_12,param_13,param_14,param_15,param_16);
  }
  uVar6 = 0xe0;
  FUN_8000443c((int)puVar2,0,0xe0);
  puVar7 = puVar2;
  iVar1 = FUN_802de330(0,(uint)puVar2);
  if (iVar1 == -0x3f9) {
    piVar10 = aiStack_80 + 2;
    uVar8 = 0;
    uVar6 = uStack_5c;
    iVar1 = FUN_802de218(uStack_60,uStack_5c,0,piVar10);
    if (iVar1 != 0) {
      uVar11 = FUN_8022e0f8(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,
                            uVar6,uVar8,piVar10,param_13,param_14,param_15,param_16);
    }
    uVar6 = 0x20;
    uVar3 = FUN_80227210(aiStack_80[2] * 0xd8 + 0x1fU & 0xffffffe0,0x20);
    if (uVar3 == 0) {
      uVar11 = FUN_8022e0f8(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,uVar6,
                            uVar8,piVar10,param_13,param_14,param_15,param_16);
    }
    param_12 = aiStack_80 + 2;
    uVar6 = uStack_5c;
    uVar9 = uVar3;
    iVar1 = FUN_802de218(uStack_60,uStack_5c,uVar3,param_12);
    if (iVar1 != 0) {
      FUN_8022e0f8(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,uVar6,uVar9,
                   param_12,param_13,param_14,param_15,param_16);
    }
    uVar11 = FUN_80004338((uint)puVar2,uVar3,0xd8);
  }
  else if (iVar1 == 0) {
    bVar4 = FUN_80232034();
    if (bVar4) {
      aiStack_80[1] = 0;
      piVar10 = aiStack_80;
      aiStack_80[0] = -1;
      uVar11 = FUN_802325ac(puVar2,aiStack_80 + 1,piVar10);
      if (aiStack_80[0] == 0) {
        uVar6 = extraout_r4_01;
        bVar4 = FUN_80232290(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        uVar11 = FUN_8022e0f8(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              (uint)bVar4,uVar6,piVar10,param_12,param_13,param_14,param_15,param_16
                             );
      }
    }
  }
  else {
    uVar11 = FUN_8022e0f8(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,
                          puVar7,uVar6,param_12,param_13,param_14,param_15,param_16);
  }
  uVar3 = FUN_80227210(0x2000,0x40);
  uVar6 = 0;
  uVar8 = 0x2000;
  FUN_8000443c(uVar3,0,0x2000);
  *(undefined4 *)(uVar3 + 0xffc) = uStack_5c;
  *(undefined4 *)(uVar3 + 0xff8) = uStack_60;
  uVar5 = FUN_802266a4();
  *(undefined1 *)(uVar3 + 0xfea) = uVar5;
  *(undefined1 *)(uVar3 + 0xfeb) = 1;
  *(uint *)(uVar3 + 0xfec) = param_9 | 0x80000000;
  FUN_80231e2c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,uVar6,uVar8,param_12
               ,param_13,param_14,param_15,param_16);
  FUN_80231edc(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)(uVar3 + 0xfe0)
              );
  FUN_802317a0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)auStack_40,uVar6
               ,uVar8,param_12,param_13,param_14,param_15,param_16);
  uStack_3b = 3;
  FUN_802316bc(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)auStack_40);
  iVar1 = FUN_802de184(uStack_60,uStack_5c,(uint)puVar2);
  if (iVar1 != 0) {
    FUN_8022e0f8(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,uStack_5c,
                 puVar2,param_12,param_13,param_14,param_15,param_16);
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
