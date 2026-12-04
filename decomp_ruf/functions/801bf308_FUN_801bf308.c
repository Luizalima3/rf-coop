// ===== 801bf308 FUN_801bf308 =====

void FUN_801bf308(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 uStack_b9;
  char local_b8 [83];
  undefined1 uStack_65;
  char local_64 [92];
  
  iVar7 = 0x29;
  puVar2 = (undefined1 *)0x8033b957;
  puVar3 = &uStack_65;
  do {
    puVar6 = puVar3;
    puVar5 = puVar2;
    uVar1 = puVar5[2];
    puVar6[1] = puVar5[1];
    puVar6[2] = uVar1;
    iVar7 = iVar7 + -1;
    puVar2 = puVar5 + 2;
    puVar3 = puVar6 + 2;
  } while (iVar7 != 0);
  puVar6[3] = puVar5[3];
  iVar7 = 0x29;
  puVar2 = (undefined1 *)0x8033b9ab;
  puVar3 = &uStack_b9;
  do {
    puVar6 = puVar3;
    puVar5 = puVar2;
    uVar1 = puVar5[2];
    puVar6[1] = puVar5[1];
    puVar6[2] = uVar1;
    iVar7 = iVar7 + -1;
    puVar2 = puVar5 + 2;
    puVar3 = puVar6 + 2;
  } while (iVar7 != 0);
  puVar6[3] = puVar5[3];
  if ((DAT_803541cc & 1) != 0) {
LAB_801bf450:
    iVar7 = (int)local_64[*(int *)(param_2 + 0x3ec)];
    if (iVar7 < 0) {
      return;
    }
    FUN_80119fb0(param_2,iVar7,*(int *)(param_2 + 1000));
    *(int *)(param_2 + 0x3ec) = iVar7;
    return;
  }
  if ((DAT_803541c8 & 4) == 0) {
    if (DAT_803541bc == 0) {
      uVar4 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar4 = DAT_80354130;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar4 = DAT_80354164;
    }
    else {
      uVar4 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar4 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar4 = uVar4 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar4 = uVar4 & *DAT_803541b4;
    }
    else {
      uVar4 = 0;
    }
    if (uVar4 != 0) goto LAB_801bf450;
  }
  if ((DAT_803541cc & 4) == 0) {
    if ((DAT_803541c8 & 1) != 0) {
      return;
    }
    if (DAT_803541bc == 0) {
      uVar4 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar4 = DAT_80354134;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar4 = DAT_80354168;
    }
    else {
      uVar4 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar4 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar4 = uVar4 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar4 = uVar4 & *DAT_803541b4;
    }
    else {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      return;
    }
  }
  iVar7 = (int)local_b8[*(int *)(param_2 + 0x3ec)];
  if (-1 < iVar7) {
    FUN_80119fb0(param_2,iVar7,*(int *)(param_2 + 1000));
    *(int *)(param_2 + 0x3ec) = iVar7;
  }
  return;
}
