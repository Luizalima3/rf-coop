// ===== 80193324 FUN_80193324 =====

void FUN_80193324(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  undefined8 extraout_f1_04;
  
  piVar1 = FUN_800f92e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x621);
  *(int **)(param_9 + 0xc) = piVar1;
  piVar1[0x35] = 0;
  piVar1 = (int *)FUN_8018925c(0x1b0);
  if (piVar1 != (int *)0x0) {
    iVar5 = *(int *)(param_9 + 0xc);
    param_11 = 1;
    param_12 = 1;
    FUN_801970c0(piVar1,1,1,1);
    piVar1[10] = (int)&DAT_803705c8;
    piVar1[0xd] = iVar5;
    FUN_80161490(piVar1 + 0xe);
    piVar1[0x69] = 1;
    piVar1[0x6a] = 1;
    piVar1[0x68] = 0;
  }
  *(int **)(param_9 + 0x14) = piVar1;
  uVar6 = (**(code **)(piVar1[10] + 0x14))(piVar1);
  *(undefined4 *)(param_9 + 0x10) = 0;
  uVar6 = FUN_80103564(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0xc),
                       *(byte *)(*(int *)(*(int *)(param_9 + 0xc) + 0x10) + 0xbb) >> 2 & 1,param_11,
                       param_12,param_13,param_14,param_15,param_16);
  piVar1 = thunk_FUN_80103258(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              &DAT_80571250,*(int *)(param_9 + 0xc),s_Txt_iSum_8033ace0,param_12,
                              param_13,param_14,param_15,param_16);
  *(int **)(param_9 + 0x20) = piVar1;
  *(byte *)(*piVar1 + 0xbb) = *(byte *)(*piVar1 + 0xbb) & 0xfe;
  piVar1 = thunk_FUN_80103258(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              &DAT_80571250,*(int *)(param_9 + 0xc),s_Txt_iCnt_01_8033ace9,param_12,
                              param_13,param_14,param_15,param_16);
  *(int **)(param_9 + 0x18) = piVar1;
  *(byte *)(*piVar1 + 0xbb) = *(byte *)(*piVar1 + 0xbb) & 0xfe;
  piVar1 = thunk_FUN_80103258(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              &DAT_80571250,*(int *)(param_9 + 0xc),s_Txt_iCnt_02_8033acf5,param_12,
                              param_13,param_14,param_15,param_16);
  *(int **)(param_9 + 0x1c) = piVar1;
  *(byte *)(*piVar1 + 0xbb) = *(byte *)(*piVar1 + 0xbb) & 0xfe;
  iVar5 = FUN_801032a4(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0xc),s_Lnk_lBtnB00_8033ad01,param_12,param_13,param_14,
                       param_15,param_16);
  uVar6 = FUN_801e6264(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0xf8),0xe,iVar5,param_12,param_13,param_14,param_15,
                       param_16);
  iVar5 = FUN_801032a4(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0xc),s_Lnk_lBtnA00_8033ad0d,param_12,param_13,param_14,
                       param_15,param_16);
  FUN_801e6264(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x84),0xd,iVar5,param_12,param_13,param_14,param_15,param_16);
  if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    FUN_801e6354(param_9 + 0xf8,9);
    uVar6 = FUN_801e6354(param_9 + 0x84,8);
  }
  else {
    FUN_801e6354(param_9 + 0xf8,1);
    uVar6 = FUN_801e6354(param_9 + 0x84,0);
  }
  uVar2 = FUN_801032a4(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0xc),s_Lnk_lNumU00_8033ad19,param_12,param_13,param_14,
                       param_15,param_16);
  *(undefined4 *)(param_9 + 0x6c) = uVar2;
  uVar2 = FUN_801032a4(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,*(int *)(param_9 + 0xc),s_Lnk_lNumD00_8033ad25,param_12,
                       param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x70) = uVar2;
  uVar2 = FUN_801032a4(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,*(int *)(param_9 + 0xc),s_Lnk_lNumU01_8033ad31,param_12,
                       param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x74) = uVar2;
  uVar2 = FUN_801032a4(extraout_f1_03,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,*(int *)(param_9 + 0xc),s_Lnk_lNumD01_8033ad3d,param_12,
                       param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x78) = uVar2;
  uVar6 = extraout_f1_04;
  uVar3 = FUN_801bfb7c(0x11);
  uVar2 = 0;
  piVar1 = FUN_800f9458(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar3,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  *(int **)(param_9 + 0x7c) = piVar1;
  uVar6 = FUN_800fef2c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,1,uVar2,
                       param_12,param_13,param_14,param_15,param_16);
  uVar3 = FUN_801bfb7c(0x12);
  uVar2 = 0;
  piVar1 = FUN_800f9458(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar3,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  *(int **)(param_9 + 0x80) = piVar1;
  uVar6 = FUN_800fef2c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,1,uVar2,
                       param_12,param_13,param_14,param_15,param_16);
  FUN_80163f48(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)(param_9 + 0x24)
               ,*(int *)(param_9 + 0xc),&DAT_80571250,param_12,param_13,param_14,param_15,param_16);
  puVar4 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar4 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_9 + 0x14);
    FUN_800f8170(puVar4,(uint *)0x0);
    puVar4[7] = param_9;
    puVar4[8] = uVar2;
    *puVar4 = &DAT_803705a4;
  }
  FUN_800f8658(param_9 + 0x30,(int)puVar4);
  puVar4 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar4 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_9 + 0x14);
    FUN_800f8170(puVar4,(uint *)0x0);
    puVar4[7] = param_9;
    puVar4[8] = uVar2;
    *puVar4 = &DAT_80370580;
  }
  FUN_800f8658(param_9 + 0x30,(int)puVar4);
  puVar4 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar4 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_9 + 0x14);
    FUN_800f8170(puVar4,(uint *)0x0);
    puVar4[7] = param_9;
    puVar4[8] = uVar2;
    *puVar4 = &DAT_8037055c;
  }
  FUN_800f8658(param_9 + 0x30,(int)puVar4);
  piVar1 = (int *)FUN_800f80f8(0x24);
  if (piVar1 != (int *)0x0) {
    iVar5 = *(int *)(param_9 + 0x14);
    FUN_800f8170(piVar1,(uint *)0x0);
    piVar1[7] = param_9;
    piVar1[8] = iVar5;
    *piVar1 = (int)&DAT_80370538;
  }
  FUN_800f8658(param_9 + 0x30,(int)piVar1);
  FUN_800f832c((undefined4 *)(param_9 + 0x30),piVar1);
  return;
}
