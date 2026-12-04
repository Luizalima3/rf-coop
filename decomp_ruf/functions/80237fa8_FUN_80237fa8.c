// ===== 80237fa8 FUN_80237fa8 =====

void FUN_80237fa8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 uVar11;
  undefined8 extraout_f1_02;
  
  iVar4 = FUN_80255a08();
  DAT_80571654 = FUN_80237fa8;
  uVar9 = *(undefined4 *)(iVar4 + 8);
  uVar11 = extraout_f1;
  switch(uVar9) {
  case 2:
  case 3:
  case 5:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x22:
  case 0x25:
  case 0x29:
  case 0x2a:
    uVar7 = *(undefined4 *)(iVar4 + 0x14);
    uVar8 = *(undefined4 *)(iVar4 + 0x10);
    FUN_8022c2b0();
    if (4 < DAT_805715c0) {
      DAT_805715c0 = 0;
    }
    uVar10 = DAT_805715c0;
    iVar5 = DAT_805715c0 * 0x14;
    *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = uVar9;
    *(undefined4 *)(&DAT_804e5ea0 + iVar5) = uVar8;
    *(undefined4 *)(&DAT_804e5ea4 + uVar10 * 0x14) = uVar7;
    uVar9 = FUN_802302b4();
    iVar5 = DAT_805715c0 * 0x14;
    DAT_805715c0 = DAT_805715c0 + 1;
    *(undefined4 *)(&DAT_804e5eac + iVar5) = uVar9;
    uVar11 = extraout_f1_00;
    FUN_8022c2d8();
  }
  puVar2 = DAT_80571650;
  switch(*(undefined4 *)(iVar4 + 8)) {
  default:
    (*DAT_80570ad8)(iVar4,FUN_80238558);
    break;
  case 1:
  case 4:
    if (*(int *)(iVar4 + 0x14) == 0) {
      DAT_80571650 = &DAT_804e5b60;
      *(undefined4 *)(puVar2 + 0xc) = 0;
      if (*(code **)(puVar2 + 0x28) != (code *)0x0) {
        uVar11 = (**(code **)(puVar2 + 0x28))(0);
      }
      FUN_80237c80(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    else {
      FUN_8023cdc0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
      uVar10 = *(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0x20);
      if (0x80000 < uVar10) {
        uVar10 = 0x80000;
      }
      uVar3 = *(uint *)(iVar4 + 0x20);
      iVar5 = *(int *)(iVar4 + 0x10);
      *(uint *)(iVar4 + 0x1c) = uVar10;
      uVar9 = *(undefined4 *)(iVar4 + 8);
      FUN_8022c2b0();
      if (4 < DAT_805715c0) {
        DAT_805715c0 = 0;
      }
      uVar1 = DAT_805715c0;
      iVar6 = DAT_805715c0 * 0x14;
      *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = uVar9;
      *(uint *)(&DAT_804e5ea0 + iVar6) = iVar5 + (uVar3 >> 2);
      *(uint *)(&DAT_804e5ea4 + uVar1 * 0x14) = uVar10;
      uVar9 = FUN_802302b4();
      iVar5 = DAT_805715c0 * 0x14;
      DAT_805715c0 = DAT_805715c0 + 1;
      *(undefined4 *)(&DAT_804e5eac + iVar5) = uVar9;
      uVar11 = extraout_f1_01;
      FUN_8022c2d8();
      FUN_8023c78c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(iVar4 + 0x18) + *(uint *)(iVar4 + 0x20),*(int *)(iVar4 + 0x1c),
                   *(int *)(iVar4 + 0x10) + (*(uint *)(iVar4 + 0x20) >> 2),FUN_80238558,
                   *(int *)(iVar4 + 0x18),in_r8,in_r9,in_r10);
    }
    break;
  case 2:
    FUN_8023cdc0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    FUN_8023c93c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(undefined4 *)(iVar4 + 0x10),FUN_80238558);
    break;
  case 3:
    FUN_8023bcf8(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0,FUN_80238558);
    break;
  case 5:
    FUN_8023cdc0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    *(undefined4 *)(iVar4 + 0x1c) = 0x20;
    FUN_8023af08(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(uint *)(iVar4 + 0x18),FUN_80238558);
    break;
  case 0xd:
    FUN_8023cdc0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    FUN_8023c2e4(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14),FUN_80238558);
    break;
  case 0xe:
    FUN_8023cdc0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    *(undefined4 *)(iVar4 + 0x1c) = 0x20;
    FUN_8023be8c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(uint *)(iVar4 + 0x18),FUN_80238558);
    break;
  case 0xf:
    FUN_8023bcf8(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0,FUN_80238558);
    break;
  case 0x10:
    FUN_8023cdc0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    FUN_8023bcf8(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0,FUN_80238558);
    break;
  case 0x20:
    FUN_8023c15c(1);
    FUN_8023c168(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_80238558);
    break;
  case 0x21:
    if (*(int *)(iVar4 + 0x14) == 0) {
      DAT_80571650 = &DAT_804e5b60;
      *(undefined4 *)(puVar2 + 0xc) = 0;
      if (*(code **)(puVar2 + 0x28) != (code *)0x0) {
        uVar11 = (**(code **)(puVar2 + 0x28))(0);
      }
      FUN_80237c80(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    else {
      FUN_8023cdc0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
      uVar10 = *(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0x20);
      if (0x80000 < uVar10) {
        uVar10 = 0x80000;
      }
      uVar3 = *(uint *)(iVar4 + 0x20);
      iVar5 = *(int *)(iVar4 + 0x10);
      *(uint *)(iVar4 + 0x1c) = uVar10;
      uVar9 = *(undefined4 *)(iVar4 + 8);
      FUN_8022c2b0();
      if (4 < DAT_805715c0) {
        DAT_805715c0 = 0;
      }
      uVar1 = DAT_805715c0;
      iVar6 = DAT_805715c0 * 0x14;
      *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = uVar9;
      *(uint *)(&DAT_804e5ea0 + iVar6) = iVar5 + (uVar3 >> 2);
      *(uint *)(&DAT_804e5ea4 + uVar1 * 0x14) = uVar10;
      uVar9 = FUN_802302b4();
      iVar5 = DAT_805715c0 * 0x14;
      DAT_805715c0 = DAT_805715c0 + 1;
      *(undefined4 *)(&DAT_804e5eac + iVar5) = uVar9;
      uVar11 = extraout_f1_02;
      FUN_8022c2d8();
      FUN_8023bb64(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(iVar4 + 0x18) + *(uint *)(iVar4 + 0x20),*(int *)(iVar4 + 0x1c),
                   *(int *)(iVar4 + 0x10) + (*(uint *)(iVar4 + 0x20) >> 2),FUN_80238558);
    }
    break;
  case 0x22:
    FUN_8023cdc0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    FUN_8023b090(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(undefined4 *)(iVar4 + 0x10),0,0,0,*(uint *)(iVar4 + 0x18),FUN_80238558,in_r9,
                 in_r10);
    break;
  case 0x23:
    FUN_8023cdc0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    FUN_8023ba00(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_80238558);
    break;
  case 0x24:
    FUN_8023cad4(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_80238558);
    break;
  case 0x25:
    FUN_8023cdc0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    FUN_8023c60c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x20000,FUN_80238558
                );
    break;
  case 0x26:
    FUN_8023cad4(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_80238558);
    break;
  case 0x28:
    FUN_8023cdc0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    *(undefined **)(iVar4 + 0x18) = &DAT_804e5c00;
    *(undefined4 *)(iVar4 + 0x1c) = 0x20;
    FUN_8023af08(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x804e5c00,
                 FUN_80238558);
    break;
  case 0x29:
    FUN_8023cdc0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    iVar5 = *(int *)(iVar4 + 0x18);
    if ((*(int *)(iVar5 + 0x3a0) == 0) && (*(int *)(iVar5 + 0x4dc0) == 0)) {
      FUN_8023b55c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(undefined4 *)(iVar4 + 0x10),iVar5 + 0x3a0,iVar5 + 0x4dc0,FUN_80238558,in_r7,
                   in_r8,in_r9,iVar5);
    }
    else {
      FUN_8023b768(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(undefined4 *)(iVar4 + 0x10),iVar5,(undefined4 *)(iVar5 + 0x3a0),iVar5 + 0x3c0,
                   (undefined4 *)(iVar5 + 0x4dc0),iVar5 + 0x4de0,iVar5 + 0x5de0,iVar5 + 0x5e00,
                   FUN_80238558);
    }
    break;
  case 0x2a:
    FUN_8023cdc0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    iVar5 = *(int *)(iVar4 + 0x18);
    FUN_8023b2f8(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(undefined4 *)(iVar4 + 0x10),iVar5 + 0x2c0,*(undefined4 *)(iVar5 + 0x3a0),
                 iVar5 + 0x3c0,*(undefined4 *)(iVar5 + 0x4dc0),iVar5 + 0x4de0,FUN_80238558);
  }
  FUN_80255a54();
  return;
}
