// ===== 801840d4 FUN_801840d4 =====

void FUN_801840d4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  
  param_9[0x115] = 0;
  uVar1 = FUN_801bfb7c(0xb);
  piVar6 = param_9 + 0x16;
  piVar8 = param_9 + 0x19;
  iVar7 = 0;
  piVar9 = param_9;
  do {
    piVar2 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                          (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
    piVar9[0x14] = (int)piVar2;
    piVar2[0x35] = 0;
    uVar10 = FUN_80163f48(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar6,
                          piVar9[0x14],&DAT_80571250,param_12,param_13,param_14,param_15,param_16);
    piVar9[0x18] = 1;
    FUN_800fed0c(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar9[0x14],0,1,
                 param_12,param_13,param_14,param_15,param_16);
    FUN_801f0e3c(piVar8,piVar9[0x14]);
    FUN_801f100c(piVar8,-0x7fcc5708);
    uVar10 = FUN_801f10d8((int)piVar8);
    iVar3 = FUN_801032a4(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_80571250,piVar9[0x14],s_Icn_iEquip_8033a8fd,param_12,param_13,param_14
                         ,param_15,param_16);
    piVar9[0x2d] = iVar3;
    iVar3 = FUN_801032a4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_80571250,piVar9[0x14],s_Icn_iPlace_8033a908,param_12,param_13,param_14
                         ,param_15,param_16);
    iVar7 = iVar7 + 1;
    piVar9[0x2e] = iVar3;
    piVar9 = piVar9 + 0x1c;
    piVar6 = piVar6 + 0x1c;
    piVar8 = piVar8 + 0x1c;
    param_1 = extraout_f1_00;
  } while (iVar7 < 6);
  puVar4 = (undefined4 *)FUN_801b3a7c(0);
  puVar4 = (undefined4 *)FUN_801b39d8(puVar4,0xd0);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_8016172c(puVar4);
    puVar4[0x33] = &DAT_8036f4a8;
  }
  param_9[0xd] = (int)puVar4;
  puVar4 = (undefined4 *)FUN_801b3a7c(0);
  puVar4 = (undefined4 *)FUN_801b39d8(puVar4,0xd0);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_8016172c(puVar4);
    puVar4[0x33] = &DAT_8036f494;
  }
  param_9[0xe] = (int)puVar4;
  puVar4 = (undefined4 *)FUN_801b3a7c(0);
  puVar4 = (undefined4 *)FUN_801b39d8(puVar4,0xd0);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_8016172c(puVar4);
    puVar4[0x33] = &DAT_8036f480;
  }
  param_9[0xf] = (int)puVar4;
  puVar4 = (undefined4 *)FUN_801b3a7c(0);
  puVar4 = (undefined4 *)FUN_801b39d8(puVar4,0xd0);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_8016172c(puVar4);
    puVar4[0x33] = &DAT_8036f46c;
  }
  param_9[0x10] = (int)puVar4;
  puVar4 = (undefined4 *)FUN_801b3a7c(0);
  puVar4 = (undefined4 *)FUN_801b39d8(puVar4,0xd0);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_8016172c(puVar4);
    puVar4[0x33] = &DAT_8036f458;
  }
  param_9[0x11] = (int)puVar4;
  puVar4 = (undefined4 *)FUN_801b3a7c(0);
  puVar4 = (undefined4 *)FUN_801b39d8(puVar4,0xd0);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_8016172c(puVar4);
    puVar4[0x33] = &DAT_8036f444;
  }
  param_9[0x12] = (int)puVar4;
  *(undefined4 **)param_9[0xb] = puVar4;
  *(int *)(param_9[0xb] + 4) = param_9[0x11];
  *(int *)(param_9[0xb] + 8) = param_9[0xe];
  *(int *)(param_9[0xb] + 0xc) = param_9[0xd];
  *(int *)(param_9[0xb] + 0x10) = param_9[0xf];
  *(int *)(param_9[0xb] + 0x14) = param_9[0x10];
  iVar7 = DAT_804863d8;
  FUN_8006bc8c(DAT_804863d8,3,(undefined2 *)(param_9[0x10] + 0xbc));
  FUN_8006bc2c(iVar7,0,(undefined2 *)(param_9[0x11] + 0xbc));
  FUN_8006bc8c(iVar7,0,(undefined2 *)(param_9[0xe] + 0xbc));
  FUN_8006bc8c(iVar7,1,(undefined2 *)(param_9[0xd] + 0xbc));
  FUN_8006bc8c(iVar7,2,(undefined2 *)(param_9[0xf] + 0xbc));
  FUN_8006bd4c(iVar7,(undefined2 *)(param_9[0x12] + 0xbc));
  iVar7 = 0;
  iVar3 = 0;
  piVar9 = param_9;
  do {
    *(int **)(*(int *)(param_9[0xb] + iVar3) + 0xa8) = param_9 + 0xbb;
    uVar10 = FUN_80161a60(*(int *)(param_9[0xb] + iVar3));
    piVar2 = FUN_80103258(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          &DAT_80571250,piVar9[0x14],s_Icn_pEquip_8033a913,param_12,param_13,
                          param_14,param_15,param_16);
    piVar6 = piVar2;
    uVar10 = FUN_801894c8((int)param_9,iVar7,piVar2);
    iVar7 = iVar7 + 1;
    piVar9 = piVar9 + 0x1c;
    piVar8 = (int *)(param_9[0xb] + iVar3);
    iVar3 = iVar3 + 4;
    *(int **)(*piVar8 + 0x54) = piVar2;
  } while (iVar7 < 6);
  uVar5 = FUN_801bfa94(0x48);
  iVar7 = FUN_801ebd60(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar5,
                       0xffffffff,piVar6,param_12,param_13,param_14,param_15,param_16);
  param_9[0x118] = iVar7;
  uVar5 = FUN_801bfa94(0x53);
  iVar7 = FUN_801ebd60(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar5,
                       0xffffffff,piVar6,param_12,param_13,param_14,param_15,param_16);
  param_9[0x119] = iVar7;
  uVar10 = FUN_80197454(param_9);
  FUN_80184dac(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9);
  param_9[0x115] = 1;
  return;
}
