// ===== 801fa5fc FUN_801fa5fc =====

void FUN_801fa5fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,int param_11,undefined4 param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 *extraout_r4;
  undefined4 *extraout_r4_00;
  undefined4 *extraout_r4_01;
  undefined4 *extraout_r4_02;
  undefined4 *extraout_r4_03;
  uint uVar5;
  int iVar6;
  
  iVar2 = FUN_801f45ac(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb21eb4,
                       0x804e0000,param_11,param_12,param_13,param_14,param_15,param_16);
  *(undefined4 *)(iVar2 + 0xc) = 1;
  puVar4 = &DAT_80354130;
  uVar5 = DAT_803541cc;
  if ((DAT_803541cc & 8) != 0) {
LAB_801fa6f0:
    cVar3 = FUN_801f412c(-0x7fb21eb4);
    if (cVar3 == '\0') {
      param_1 = FUN_8010a75c(-0x7fb46260,4);
      puVar4 = extraout_r4_00;
    }
    else {
      FUN_8010a75c(-0x7fb46260,0xfad);
      param_1 = FUN_801f4064(-0x7fb21eb4);
      puVar4 = extraout_r4;
    }
    goto LAB_801fa830;
  }
  param_13 = DAT_803541c8;
  if ((DAT_803541c8 & 2) == 0) {
    if (DAT_803541bc == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      puVar4 = DAT_80354138;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      puVar4 = DAT_8035416c;
    }
    else {
      puVar4 = (undefined4 *)0x0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = (uint)puVar4 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = (uint)puVar4 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    param_11 = DAT_803541bc;
    if (uVar1 != 0) goto LAB_801fa6f0;
  }
  if ((DAT_803541cc & 2) == 0) {
    if ((DAT_803541c8 & 8) != 0) goto LAB_801fa830;
    if (DAT_803541bc == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      puVar4 = DAT_8035413c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      puVar4 = DAT_80354170;
    }
    else {
      puVar4 = (undefined4 *)0x0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = (uint)puVar4 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = (uint)puVar4 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    param_11 = DAT_803541bc;
    if (uVar1 == 0) goto LAB_801fa830;
  }
  iVar2 = FUN_801f416c(-0x7fb21eb4);
  if (iVar2 == 0) {
    param_1 = FUN_8010a75c(-0x7fb46260,4);
    puVar4 = extraout_r4_02;
  }
  else {
    FUN_8010a75c(-0x7fb46260,0xfad);
    param_1 = FUN_801f40c8(-0x7fb21eb4);
    puVar4 = extraout_r4_01;
  }
LAB_801fa830:
  iVar6 = 0;
  iVar2 = param_9;
  do {
    if (*(int **)(iVar2 + 0x14) != (int *)0x0) {
      param_1 = FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             *(int **)(iVar2 + 0x14),puVar4,param_11,uVar5,param_13,param_14,
                             param_15,param_16);
      puVar4 = extraout_r4_03;
    }
    iVar6 = iVar6 + 1;
    iVar2 = iVar2 + 4;
  } while (iVar6 < 5);
  FUN_801f0fa0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x78),1,param_11,uVar5,param_13,param_14,param_15,param_16);
  return;
}
