// ===== 80123b7c FUN_80123b7c =====

void FUN_80123b7c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 extraout_r4;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined8 extraout_f1;
  
  piVar6 = param_9 + 0x20;
  iVar5 = 0;
  *param_9 = param_10;
  piVar7 = param_9;
  do {
    iVar1 = iVar5 + 0x623;
    if ((param_10 == 0) && (iVar5 == 3)) {
      iVar1 = 0x62e;
    }
    else if ((param_10 == 2) && (iVar5 == 3)) {
      iVar1 = 0x62d;
    }
    piVar2 = FUN_800f92e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1);
    piVar7[0x1e] = (int)piVar2;
    param_1 = FUN_801f0e3c(piVar6,piVar2);
    iVar5 = iVar5 + 1;
    piVar6 = piVar6 + 0x16;
    piVar7 = piVar7 + 0x16;
  } while (iVar5 < 10);
  iVar5 = 0;
  piVar7 = (int *)(&DAT_803399e0 + param_10 * 0xc);
  uVar4 = extraout_r4;
  do {
    FUN_801ebc04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,*piVar7,uVar4,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    iVar5 = iVar5 + 1;
    piVar7 = piVar7 + 1;
  } while (iVar5 < 3);
  param_9[2] = 0;
  piVar7 = FUN_800f92e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x620);
  param_9[3] = (int)piVar7;
  puVar3 = (undefined4 *)FUN_801f0d34(0x50);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_801f0da4((int)puVar3);
  }
  param_9[4] = (int)puVar3;
  uVar8 = FUN_801f0e3c(puVar3,param_9[3]);
  if (param_9[5] != 0) {
    uVar8 = FUN_80103564(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9[3],
                         *(int *)(param_9[5] + 0x30),param_11,param_12,param_13,param_14,param_15,
                         param_16);
  }
  iVar5 = FUN_801032a4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       param_9[3],s_Txt_nSerif_80339cd6,param_12,param_13,param_14,param_15,param_16
                      );
  param_9[6] = iVar5;
  FUN_80163f48(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x16,
               param_9[3],&DAT_80571250,param_12,param_13,param_14,param_15,param_16);
  param_9[0x1d] = -1;
  FUN_8012442c(param_9,-1);
  param_9[0x1a] = 0;
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_8036319c;
  }
  FUN_800f8658((int)(param_9 + 7),(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x28);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80363130;
  }
  FUN_800f8658((int)(param_9 + 7),(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80363178;
  }
  FUN_800f8658((int)(param_9 + 7),(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80363154;
  }
  FUN_800f8658((int)(param_9 + 7),(int)puVar3);
  FUN_800f8348(param_9 + 7,3);
  param_9[0x1b] = 0;
  param_9[0x1c] = 0;
  return;
}
