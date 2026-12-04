// ===== 801906f8 FUN_801906f8 =====

void FUN_801906f8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10,int param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  
  *param_9 = param_11;
  uVar1 = FUN_801bfb7c(0xf);
  uVar4 = 0;
  piVar2 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  param_9[3] = (int)piVar2;
  uVar5 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,1,
                       uVar4,param_12,param_13,param_14,param_15,param_16);
  param_9[0x31] = 0;
  iVar3 = FUN_801032a4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       param_10,s_Lnk_lScr1_8033ac18,param_12,param_13,param_14,param_15,param_16);
  param_9[1] = iVar3;
  iVar3 = FUN_801032a4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,param_10,s_Lnk_lScr0_8033ac22,param_12,param_13,param_14,
                       param_15,param_16);
  param_9[2] = iVar3;
  uVar5 = extraout_f1_00;
  uVar1 = FUN_801bfb7c(0x1f);
  uVar4 = 0;
  piVar2 = FUN_800f9458(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  param_9[5] = (int)piVar2;
  uVar5 = FUN_800fef2c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,1,uVar4,
                       param_12,param_13,param_14,param_15,param_16);
  iVar3 = FUN_801032a4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       param_10,s_Lnk_lScrU_8033ac2c,param_12,param_13,param_14,param_15,param_16);
  param_9[4] = iVar3;
  FUN_801f0e3c(param_9 + 6,param_9[5]);
  FUN_801f100c(param_9 + 6,-0x7fcc53ca);
  uVar5 = FUN_801f10b8((int)(param_9 + 6),0);
  uVar1 = FUN_801bfb7c(0x20);
  uVar4 = 0;
  piVar2 = FUN_800f9458(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  param_9[0x1b] = (int)piVar2;
  uVar5 = FUN_800fef2c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,1,uVar4,
                       param_12,param_13,param_14,param_15,param_16);
  iVar3 = FUN_801032a4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       param_10,s_Lnk_lScrD_8033ac3b,param_12,param_13,param_14,param_15,param_16);
  param_9[0x1a] = iVar3;
  FUN_801f0e3c(param_9 + 0x1c,param_9[0x1b]);
  FUN_801f100c(param_9 + 0x1c,-0x7fcc53ca);
  FUN_801f10b8((int)(param_9 + 0x1c),0);
  if ((param_9[1] != 0) && (param_9[2] != 0)) {
    param_9[0x31] = 1;
  }
  param_9[0x30] = 0;
  if (param_9[0x31] != 0) {
    FUN_801909dc(param_9);
  }
  return;
}
