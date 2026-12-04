// ===== 800f9a6c FUN_800f9a6c =====

undefined4
FUN_800f9a6c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined4 auStack_48 [7];
  undefined4 auStack_2c [9];
  
  uVar7 = FUN_80100188(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)&DAT_804b9d30,0x804c0000,param_11,param_12,param_13,param_14,param_15,
                       param_16);
  *(undefined4 *)(param_9 + 0xc94) = 0;
  uVar7 = FUN_80161b1c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar7 = FUN_80119d6c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x44),extraout_r4,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  uVar1 = FUN_801bfb7c(9);
  piVar2 = FUN_800f9458(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  *(int **)(param_9 + 0xc40) = piVar2;
  uVar7 = FUN_801f0e3c((undefined4 *)(param_9 + 0xc44),piVar2);
  uVar5 = 2;
  FUN_8014afec(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x44c,
               *(int *)(param_9 + 0xc40),2,param_12,param_13,param_14,param_15,param_16);
  uVar7 = (**(code **)(*(int *)(param_9 + 0x5f0) + 0x14))(param_9 + 0x5c8);
  uVar7 = FUN_80208ff0(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x9b0),extraout_r4_00,uVar5,param_12,param_13,param_14,
                       param_15,param_16);
  pcVar6 = s_Lnk_lGold_80339028;
  uVar5 = FUN_801032a4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0xc40),s_Lnk_lGold_80339028,param_12,param_13,param_14,
                       param_15,param_16);
  uVar7 = FUN_80209080(param_9 + 0x9b0,uVar5);
  uVar7 = FUN_80190d20(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x9c8
                       ,0,pcVar6,param_12,param_13,param_14,param_15,param_16);
  uVar5 = FUN_801032a4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0xc40),s_Lnk_lTitle_80339032,param_12,param_13,param_14,
                       param_15,param_16);
  FUN_8019136c((undefined4 *)(param_9 + 0x9c8),uVar5);
  FUN_80221980(auStack_2c);
  FUN_802219d4(auStack_48);
  uVar7 = FUN_80191374(param_9 + 0x9c8,auStack_2c,auStack_48);
  iVar3 = FUN_801032a4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0xc40),s_Lnk_lGuide00_8033903d,param_12,param_13,param_14,
                       param_15,param_16);
  uVar7 = FUN_8020ef4c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0xb98),iVar3,0,param_12,param_13,param_14,param_15,param_16
                      );
  iVar3 = FUN_801032a4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0xc40),s_Lnk_lGuide01_8033904a,param_12,param_13,param_14,
                       param_15,param_16);
  uVar7 = FUN_8020ef4c(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0xbd0),iVar3,1,param_12,param_13,param_14,param_15,param_16
                      );
  iVar3 = FUN_801032a4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0xc40),s_Lnk_lGuide02_80339057,param_12,param_13,param_14,
                       param_15,param_16);
  FUN_8020ef4c(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0xc08),iVar3,3,param_12,param_13,param_14,param_15,param_16);
  puVar4 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_801b6e58(puVar4,param_9);
  }
  *(undefined4 **)(param_9 + 0xca0) = puVar4;
  puVar4 = (undefined4 *)FUN_800f80f8(0x12f8);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_800fa708(puVar4,param_9);
  }
  *(undefined4 **)(param_9 + 0xca4) = puVar4;
  puVar4 = (undefined4 *)FUN_800f80f8(0x70);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_801ff8cc(puVar4,param_9);
  }
  *(undefined4 **)(param_9 + 0xca8) = puVar4;
  puVar4 = (undefined4 *)FUN_800f80f8(0x68);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_801ba954(puVar4,param_9);
  }
  *(undefined4 **)(param_9 + 0xcac) = puVar4;
  puVar4 = (undefined4 *)FUN_800f80f8(0x1290);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_802216dc(puVar4,param_9);
    *puVar4 = &DAT_8037267c;
    FUN_800f82d0(puVar4 + 0xb);
    FUN_80210178(puVar4 + 0x1b);
  }
  *(undefined4 **)(param_9 + 0xcb0) = puVar4;
  puVar4 = (undefined4 *)FUN_800f80f8(0x68);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_801bbefc(puVar4,param_9);
  }
  *(undefined4 **)(param_9 + 0xcb4) = puVar4;
  puVar4 = (undefined4 *)FUN_800f80f8(0x7c);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_801b6f38(puVar4,param_9);
  }
  *(undefined4 **)(param_9 + 0xcb8) = puVar4;
  puVar4 = (undefined4 *)FUN_800f80f8(0x68);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_801b5c24(puVar4,param_9);
  }
  *(undefined4 **)(param_9 + 0xcbc) = puVar4;
  puVar4 = (undefined4 *)FUN_800f80f8(0x68);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_801bdf48(puVar4,param_9);
  }
  *(undefined4 **)(param_9 + 0xcc0) = puVar4;
  puVar4 = (undefined4 *)FUN_800f80f8(0x68);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_801b81b0(puVar4,param_9);
  }
  *(undefined4 **)(param_9 + 0xcc4) = puVar4;
  puVar4 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_801b3c2c(puVar4,param_9);
  }
  *(undefined4 **)(param_9 + 0xcc8) = puVar4;
  puVar4 = (undefined4 *)FUN_800f80f8(0x28);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_802224d8(puVar4,param_9);
  }
  *(undefined4 **)(param_9 + 0xccc) = puVar4;
  FUN_800f8658(param_9 + 4,*(int *)(param_9 + 0xca0));
  FUN_800f8658(param_9 + 4,*(int *)(param_9 + 0xca4));
  FUN_800f8658(param_9 + 4,*(int *)(param_9 + 0xca8));
  FUN_800f8658(param_9 + 4,*(int *)(param_9 + 0xcac));
  FUN_800f8658(param_9 + 4,*(int *)(param_9 + 0xcb0));
  FUN_800f8658(param_9 + 4,*(int *)(param_9 + 0xcb4));
  FUN_800f8658(param_9 + 4,*(int *)(param_9 + 0xcb8));
  FUN_800f8658(param_9 + 4,*(int *)(param_9 + 0xcbc));
  FUN_800f8658(param_9 + 4,*(int *)(param_9 + 0xcc0));
  FUN_800f8658(param_9 + 4,*(int *)(param_9 + 0xcc4));
  FUN_800f8658(param_9 + 4,*(int *)(param_9 + 0xcc8));
  FUN_800f8658(param_9 + 4,*(int *)(param_9 + 0xccc));
  FUN_800f832c((undefined4 *)(param_9 + 4),*(int **)(param_9 + 0xca0));
  FUN_8010a75c(-0x7fb46260,5);
  *(undefined4 *)(param_9 + 0xc94) = 1;
  return 1;
}
