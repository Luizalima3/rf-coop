// ===== 800f73f0 FUN_800f73f0 =====

void FUN_800f73f0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,int *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 extraout_r4;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined8 uVar14;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  
  uVar14 = FUN_80255a08();
  iVar1 = (int)((ulonglong)uVar14 >> 0x20);
  uVar4 = param_11;
  uVar6 = FUN_801e5980();
  FUN_80050c04(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,extraout_r4,uVar4,
               param_12,param_13,param_14,param_15,param_16);
  FUN_80121510(-0x7fb46180);
  iVar5 = 1;
  dVar7 = (double)FLOAT_80573be4;
  uVar6 = FUN_80059c9c((double)FLOAT_80573be0,dVar7);
  switch((int)uVar14) {
  case 0:
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    iVar2 = FUN_801b39d8(puVar3,0xcd0);
    if (iVar2 != 0) {
      FUN_800f99a8(iVar2);
    }
    *(int *)(iVar1 + 0x10) = iVar2;
    break;
  case 1:
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    iVar5 = FUN_801b39d8(puVar3,0x68c);
    if (iVar5 != 0) {
      *(undefined **)(iVar5 + 0x40) = &DAT_8036045c;
      FUN_800f82d0((undefined4 *)(iVar5 + 4));
      *(undefined **)(iVar5 + 0x40) = &DAT_80363470;
      FUN_801e6108((undefined4 *)(iVar5 + 0x44));
      FUN_801e6108((undefined4 *)(iVar5 + 0xb8));
      FUN_801e6108((undefined4 *)(iVar5 + 300));
      FUN_80129f3c((int *)(iVar5 + 0x1a0));
      FUN_80119b14((undefined4 *)(iVar5 + 0x1e8));
      FUN_800f82d0((undefined4 *)(iVar5 + 0x5f0));
      FUN_801f0da4(iVar5 + 0x638);
    }
    *(int *)(iVar1 + 0x10) = iVar5;
    iVar5 = 0;
    break;
  case 2:
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    iVar2 = FUN_801b39d8(puVar3,0xf28);
    if (iVar2 != 0) {
      *(undefined **)(iVar2 + 0x40) = &DAT_8036045c;
      FUN_800f82d0((undefined4 *)(iVar2 + 4));
      *(undefined **)(iVar2 + 0x40) = &DAT_803632f0;
      FUN_80119b14((undefined4 *)(iVar2 + 0x44));
      FUN_8014aea0(iVar2 + 0x44c);
      FUN_80208f44(iVar2 + 0x5c8);
      FUN_80190c4c(iVar2 + 0x5e0);
      FUN_801884f4((int *)(iVar2 + 0x7b4));
      FUN_80255624(iVar2 + 0xb9c,&LAB_8020eeec,FUN_8020ef0c,0x38,3);
      uVar6 = FUN_80255624(iVar2 + 0xc50,FUN_80161490,FUN_800f7ba4,0x168,2);
    }
    *(int *)(iVar1 + 0x10) = iVar2;
    break;
  case 3:
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    iVar2 = FUN_801b39d8(puVar3,0xddc);
    if (iVar2 != 0) {
      *(undefined **)(iVar2 + 0x40) = &DAT_8036045c;
      FUN_800f82d0((undefined4 *)(iVar2 + 4));
      *(undefined **)(iVar2 + 0x40) = &DAT_803630d0;
      FUN_80119b14((undefined4 *)(iVar2 + 0x44));
      FUN_80163efc((undefined4 *)(iVar2 + 0x474));
      FUN_800f82d0((undefined4 *)(iVar2 + 0x480));
      FUN_80255624(iVar2 + 0x4d4,FUN_801e6108,FUN_801e6158,0x74,2);
      *(undefined4 *)(iVar2 + 0x468) = 0;
      *(undefined4 *)(iVar2 + 0x46c) = 0;
      *(undefined4 *)(iVar2 + 0x470) = 0;
      *(undefined4 *)(iVar2 + 0x5c0) = 0;
      *(undefined4 *)(iVar2 + 0x5bc) = 0;
      FUN_8014aea0(iVar2 + 0x5c8);
      FUN_80190c4c(iVar2 + 0x744);
      FUN_80208f44(iVar2 + 0x914);
      FUN_80123a00(iVar2 + 0x92c);
      uVar6 = FUN_80255624(iVar2 + 0xd1c,&LAB_8020eeec,FUN_8020ef0c,0x38,3);
    }
    *(int *)(iVar1 + 0x10) = iVar2;
    break;
  case 4:
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    iVar2 = FUN_801b39d8(puVar3,0x8f8);
    if (iVar2 != 0) {
      *(undefined **)(iVar2 + 0x40) = &DAT_8036045c;
      FUN_800f82d0((undefined4 *)(iVar2 + 4));
      *(undefined **)(iVar2 + 0x40) = &DAT_803639c8;
      FUN_80119b14((undefined4 *)(iVar2 + 0x48));
      FUN_80221a28(iVar2 + 0x464);
      FUN_80190c4c(iVar2 + 0x47c);
      FUN_8014aea0(iVar2 + 0x64c);
      uVar6 = FUN_80255624(iVar2 + 0x7c8,&LAB_8020eeec,FUN_8020ef0c,0x38,5);
    }
    *(int *)(iVar1 + 0x10) = iVar2;
    break;
  case 5:
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    iVar2 = FUN_801b39d8(puVar3,0xd44);
    if (iVar2 != 0) {
      *(undefined **)(iVar2 + 0x40) = &DAT_8036045c;
      FUN_800f82d0((undefined4 *)(iVar2 + 4));
      *(undefined **)(iVar2 + 0x40) = &DAT_80363798;
      FUN_8012fb58((int *)(iVar2 + 0x44));
      FUN_80119b14((undefined4 *)(iVar2 + 0x900));
      FUN_800f82d0((undefined4 *)(iVar2 + 0xd08));
    }
    *(int *)(iVar1 + 0x10) = iVar2;
    break;
  case 6:
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    iVar2 = FUN_801b39d8(puVar3,0x89c);
    if (iVar2 != 0) {
      FUN_8012b688(iVar2);
    }
    *(int *)(iVar1 + 0x10) = iVar2;
    break;
  case 7:
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    iVar2 = FUN_801b39d8(puVar3,0x5fc);
    if (iVar2 != 0) {
      *(undefined **)(iVar2 + 0x40) = &DAT_8036045c;
      FUN_800f82d0((undefined4 *)(iVar2 + 4));
      *(undefined **)(iVar2 + 0x40) = &DAT_80363cc8;
      FUN_80255624(iVar2 + 0x68,FUN_8013aebc,FUN_800f7c1c,0x8c,2);
      FUN_80119b14((undefined4 *)(iVar2 + 0x198));
      uVar6 = FUN_80163efc((undefined4 *)(iVar2 + 0x5a4));
      FUN_800f82d0((undefined4 *)(iVar2 + 0x5b0));
    }
    *(int *)(iVar1 + 0x10) = iVar2;
    break;
  case 8:
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    iVar5 = FUN_801b39d8(puVar3,0x7a4);
    if (iVar5 != 0) {
      FUN_801388f8(iVar5);
    }
    *(int *)(iVar1 + 0x10) = iVar5;
    iVar5 = 0;
    break;
  case 9:
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    iVar2 = FUN_801b39d8(puVar3,0x31c);
    if (iVar2 != 0) {
      FUN_8012a504(iVar2);
    }
    *(int *)(iVar1 + 0x10) = iVar2;
    break;
  case 10:
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    iVar5 = FUN_801b39d8(puVar3,0x88);
    if (iVar5 != 0) {
      FUN_80220f0c(iVar5);
    }
    *(int *)(iVar1 + 0x10) = iVar5;
    iVar5 = 0;
    break;
  case 0xb:
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    iVar5 = FUN_801b39d8(puVar3,0x15d8);
    if (iVar5 != 0) {
      FUN_8021d7c4(iVar5);
    }
    *(int *)(iVar1 + 0x10) = iVar5;
    iVar5 = 0;
  }
  FUN_801c0ef8(uVar6,dVar7,param_3,param_4,param_5,param_6,param_7,param_8,iVar5);
  dVar12 = (double)DAT_803d2790;
  dVar8 = (double)DAT_803d27a0;
  dVar13 = (double)DAT_803d278c;
  dVar11 = (double)DAT_803d2794;
  dVar10 = (double)DAT_803d2798;
  dVar9 = (double)DAT_803d279c;
  dVar7 = (double)DAT_803d27a4;
  local_28 = DAT_803d2780;
  local_24 = DAT_803d2784;
  local_20 = DAT_803d2788;
  local_1c = DAT_803d278c;
  local_38 = DAT_803d2790;
  local_34 = DAT_803d2794;
  local_30 = DAT_803d2798;
  local_2c = DAT_803d279c;
  local_48 = DAT_803d27a0;
  local_44 = DAT_803d27a4;
  local_40 = DAT_803d27a8;
  local_3c = DAT_803d27ac;
  FUN_801bfd64(DAT_80571398,DAT_805710e8,DAT_805710ec,(uint)&local_28,(uint)&local_38,
               (uint)&local_48);
  *(undefined4 *)(iVar1 + 0xc) = 0;
  if ((DAT_8057118c & 2) != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 1;
    DAT_8057118c = DAT_8057118c & 0xfffffffd;
  }
  FUN_801944a8((uint *)&DAT_804d9048);
  FUN_801ebb90();
  uVar6 = (**(code **)(*(int *)(*(int *)(iVar1 + 0x10) + 0x40) + 0xc))
                    (*(int *)(iVar1 + 0x10),param_11);
  FUN_801e5998(uVar6,dVar7,dVar8,dVar9,dVar10,dVar11,dVar12,dVar13);
  FUN_80255a54();
  return;
}
