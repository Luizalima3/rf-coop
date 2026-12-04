// ===== 80188658 FUN_80188658 =====

void FUN_80188658(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  undefined8 extraout_f1_04;
  
  uVar1 = FUN_801bfb7c(4);
  piVar2 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  *(int **)(param_9 + 0x34) = piVar2;
  piVar2 = FUN_80103258(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        &DAT_80571250,(int)piVar2,s_Icn_i99_8033a940,param_12,param_13,param_14,
                        param_15,param_16);
  uVar5 = FUN_801894c8(param_9,0,piVar2);
  **(int **)(param_9 + 0x2c) = param_9 + 0x40;
  *(int *)(param_9 + 0xe8) = param_9 + 0x110;
  *(int **)(param_9 + 0x94) = piVar2;
  piVar2 = FUN_80103258(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                        *(int *)(param_9 + 0x34),s_Txt_iCnt_01_8033a948,param_12,param_13,param_14,
                        param_15,param_16);
  *(int **)(param_9 + 0x38) = piVar2;
  *(byte *)(*piVar2 + 0xbb) = *(byte *)(*piVar2 + 0xbb) & 0xfe;
  piVar2 = FUN_80103258(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                        *(int *)(param_9 + 0x34),s_Txt_iCnt_02_8033a954,param_12,param_13,param_14,
                        param_15,param_16);
  *(int **)(param_9 + 0x3c) = piVar2;
  *(byte *)(*piVar2 + 0xbb) = *(byte *)(*piVar2 + 0xbb) & 0xfe;
  iVar3 = FUN_801032a4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x34),s_Lnk_lBtnB00_8033a960,param_12,param_13,param_14,
                       param_15,param_16);
  uVar5 = FUN_801e6264(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x2d4),0xe,iVar3,param_12,param_13,param_14,param_15,
                       param_16);
  iVar3 = FUN_801032a4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x34),s_Lnk_lBtnA00_8033a96c,param_12,param_13,param_14,
                       param_15,param_16);
  FUN_801e6264(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x348),0xd,iVar3,param_12,param_13,param_14,param_15,param_16);
  if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    FUN_801e6354(param_9 + 0x2d4,9);
    uVar5 = FUN_801e6354(param_9 + 0x348,8);
  }
  else {
    FUN_801e6354(param_9 + 0x2d4,1);
    uVar5 = FUN_801e6354(param_9 + 0x348,0);
  }
  uVar4 = FUN_801032a4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x34),s_Lnk_lNumU00_8033a978,param_12,param_13,param_14,
                       param_15,param_16);
  *(undefined4 *)(param_9 + 0x3bc) = uVar4;
  uVar4 = FUN_801032a4(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,*(int *)(param_9 + 0x34),s_Lnk_lNumD00_8033a984,param_12,
                       param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x3c0) = uVar4;
  uVar4 = FUN_801032a4(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,*(int *)(param_9 + 0x34),s_Lnk_lNumU01_8033a990,param_12,
                       param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x3c4) = uVar4;
  uVar4 = FUN_801032a4(extraout_f1_03,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,*(int *)(param_9 + 0x34),s_Lnk_lNumD01_8033a99c,param_12,
                       param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x3c8) = uVar4;
  uVar5 = extraout_f1_04;
  uVar1 = FUN_801bfb7c(0x11);
  uVar4 = 0;
  piVar2 = FUN_800f9458(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  *(int **)(param_9 + 0x3cc) = piVar2;
  uVar5 = FUN_800fef2c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,1,uVar4,
                       param_12,param_13,param_14,param_15,param_16);
  uVar1 = FUN_801bfb7c(0x12);
  uVar4 = 0;
  piVar2 = FUN_800f9458(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  *(int **)(param_9 + 0x3d0) = piVar2;
  uVar5 = FUN_800fef2c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,1,uVar4,
                       param_12,param_13,param_14,param_15,param_16);
  FUN_80163f48(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x2c8),*(int *)(param_9 + 0x34),&DAT_80571250,param_12,param_13,
               param_14,param_15,param_16);
  FUN_801614cc((undefined4 *)(param_9 + 0x110));
  FUN_801f0e3c((undefined4 *)(param_9 + 0x278),*(undefined4 *)(param_9 + 0x34));
  *(undefined4 *)(param_9 + 0x3e0) = 0;
  *(undefined4 *)(param_9 + 0x3d4) = 0;
  return;
}
