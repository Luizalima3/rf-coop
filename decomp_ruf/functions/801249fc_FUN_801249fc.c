// ===== 801249fc FUN_801249fc =====

undefined4
FUN_801249fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined8 extraout_f1;
  undefined8 uVar10;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  int local_38 [4];
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  FUN_80100188(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)&DAT_804b9d30,
               param_10,0x804c0000,param_12,param_13,param_14,param_15,param_16);
  iVar6 = DAT_80339d68;
  uVar7 = DAT_80339d64;
  uVar8 = DAT_80339d60;
  uVar4 = DAT_80339d5c;
  puVar9 = &DAT_80339d58;
  local_38[0] = DAT_80339d58;
  local_38[1] = DAT_80339d5c;
  local_38[2] = DAT_80339d60;
  local_38[3] = DAT_80339d64;
  local_28 = DAT_80339d68;
  local_24 = DAT_80339d6c;
  local_20 = DAT_80339d70;
  local_1c = DAT_80339d74;
  *(int *)(param_9 + 0xc44) = param_10;
  piVar1 = (int *)FUN_8018925c(0x45c);
  if (piVar1 != (int *)0x0) {
    iVar6 = 0x3c;
    FUN_801970c0(piVar1,6,5,0x3c);
    piVar1[10] = (int)&DAT_80363310;
    FUN_80161490(piVar1 + 0x11);
    FUN_80161490(piVar1 + 0x6b);
    FUN_80163efc(piVar1 + 0xc5);
    FUN_80190604(piVar1 + 200);
    FUN_801e6108(piVar1 + 0xfa);
    piVar1[0x10] = 0;
    piVar1[0xd] = 0;
  }
  *(int **)(param_9 + 0xc48) = piVar1;
  piVar1 = (int *)FUN_8018925c(0x45c);
  uVar10 = extraout_f1;
  if (piVar1 != (int *)0x0) {
    iVar6 = local_38[param_10];
    FUN_801970c0(piVar1,6,5,iVar6);
    piVar1[10] = (int)&DAT_80363310;
    FUN_80161490(piVar1 + 0x11);
    FUN_80161490(piVar1 + 0x6b);
    uVar10 = FUN_80163efc(piVar1 + 0xc5);
    FUN_80190604(piVar1 + 200);
    FUN_801e6108(piVar1 + 0xfa);
    piVar1[0x10] = param_10 + 1;
    piVar1[0xd] = 0;
  }
  *(int **)(param_9 + 0xc4c) = piVar1;
  piVar1 = FUN_800f92e8(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x60f);
  *(int **)(param_9 + 0x7b0) = piVar1;
  uVar2 = FUN_801032a4(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       (int)piVar1,s_Lnk_lRuck_80339db0,iVar6,uVar7,uVar8,puVar9,uVar4);
  uVar10 = (**(code **)(*(int *)(*(int *)(param_9 + 0xc48) + 0x28) + 0x14))();
  pcVar5 = s_Lnk_lShelf_80339dba;
  *(undefined4 *)(*(int *)(param_9 + 0xc48) + 0x38) = uVar2;
  uVar2 = FUN_801032a4(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x7b0),s_Lnk_lShelf_80339dba,iVar6,uVar7,uVar8,puVar9,
                       uVar4);
  (**(code **)(*(int *)(*(int *)(param_9 + 0xc4c) + 0x28) + 0x14))();
  *(undefined4 *)(*(int *)(param_9 + 0xc4c) + 0x38) = uVar2;
  uVar10 = FUN_801265d4(*(int *)(param_9 + 0xc48),*(int *)(param_9 + 0xc4c));
  FUN_80119d6c(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x44),extraout_r4,pcVar5,iVar6,uVar7,uVar8,puVar9,uVar4);
  uVar10 = FUN_8011a004(param_9 + 0x44,0);
  uVar10 = FUN_80208ff0(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)(param_9 + 0x5c8),extraout_r4_00,pcVar5,iVar6,uVar7,uVar8,puVar9,
                        uVar4);
  uVar2 = FUN_801032a4(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x7b0),s_Lnk_lGold_80339dc5,iVar6,uVar7,uVar8,puVar9,uVar4
                      );
  uVar10 = FUN_80209080(param_9 + 0x5c8,uVar2);
  FUN_8014afec(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x44c,
               *(int *)(param_9 + 0x7b0),2,iVar6,uVar7,uVar8,puVar9,uVar4);
  FUN_8014b810(param_9 + 0x44c,(uint)DAT_80499240);
  uVar10 = (**(code **)(*(int *)(param_9 + 0x7dc) + 0x14))(param_9 + 0x7b4);
  uVar10 = FUN_80161b1c(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  iVar3 = FUN_801032a4(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x7b0),s_Lnk_lGuide00_80339dcf,iVar6,uVar7,uVar8,puVar9,
                       uVar4);
  uVar10 = FUN_8020ef4c(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)(param_9 + 0xb9c),iVar3,0,iVar6,uVar7,uVar8,puVar9,uVar4);
  iVar3 = FUN_801032a4(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x7b0),s_Lnk_lGuide01_80339ddc,iVar6,uVar7,uVar8,puVar9,
                       uVar4);
  uVar10 = FUN_8020ef4c(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)(param_9 + 0xbd4),iVar3,1,iVar6,uVar7,uVar8,puVar9,uVar4);
  iVar3 = FUN_801032a4(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x7b0),s_Lnk_lGuide02_80339de9,iVar6,uVar7,uVar8,puVar9,
                       uVar4);
  uVar2 = 10;
  uVar10 = FUN_8020ef4c(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)(param_9 + 0xc0c),iVar3,10,iVar6,uVar7,uVar8,puVar9,uVar4);
  uVar10 = FUN_80190d20(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9 + 0x5e0,3,uVar2,iVar6,uVar7,uVar8,puVar9,uVar4);
  uVar4 = FUN_801032a4(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x7b0),s_Lnk_lTitle_80339df6,iVar6,uVar7,uVar8,puVar9,
                       uVar4);
  FUN_8019136c((undefined4 *)(param_9 + 0x5e0),uVar4);
  FUN_801914a8(param_9 + 0x5e0,*(undefined4 *)(&DAT_80339cf8 + param_10 * 4),
               *(undefined4 *)(&DAT_80339d18 + param_10 * 4));
  *(undefined4 *)(param_9 + 0xf24) = 0;
  puVar9 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar9 != (undefined4 *)0x0) {
    FUN_800f8170(puVar9,(uint *)0x0);
    puVar9[7] = param_9;
    *puVar9 = &DAT_803632cc;
  }
  FUN_800f8658(param_9 + 4,(int)puVar9);
  puVar9 = (undefined4 *)FUN_800f80f8(0x5c);
  if (puVar9 != (undefined4 *)0x0) {
    FUN_800f8170(puVar9,(uint *)0x0);
    puVar9[7] = param_9;
    *puVar9 = &DAT_803632a8;
    FUN_800f82d0(puVar9 + 8);
  }
  FUN_800f8658(param_9 + 4,(int)puVar9);
  puVar9 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar9 != (undefined4 *)0x0) {
    FUN_800f8170(puVar9,(uint *)0x0);
    puVar9[7] = param_9;
    *puVar9 = &DAT_80363284;
  }
  FUN_800f8658(param_9 + 4,(int)puVar9);
  FUN_800f8348((undefined4 *)(param_9 + 4),0);
  puVar9 = (undefined4 *)(param_9 + 0xc50);
  iVar6 = 0;
  do {
    FUN_801614cc(puVar9);
    iVar6 = iVar6 + 1;
    puVar9 = puVar9 + 0x5a;
  } while (iVar6 < 2);
  return 1;
}
