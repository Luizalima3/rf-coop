// ===== 801f2d94 FUN_801f2d94 =====

void FUN_801f2d94(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar9;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  
  uVar1 = thunk_FUN_80037178(0x659);
  puVar2 = (undefined4 *)FUN_801b3a7c(0);
  piVar3 = (int *)FUN_801b39d8(puVar2,uVar1);
  param_9[6] = (int)piVar3;
  uVar7 = 0;
  uVar8 = 0xffffffff;
  uVar9 = FUN_80050da4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,0x659,
                       1,0,0xffffffff,in_r8,in_r9,in_r10);
  piVar3 = FUN_800f9458(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9[6],
                        (char *)0x0,0,uVar7,uVar8,in_r8,in_r9,in_r10);
  *param_9 = (int)piVar3;
  iVar4 = FUN_801032a4(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       (int)piVar3,s_Icn_iEnv_01_8033c240,uVar7,uVar8,in_r8,in_r9,in_r10);
  param_9[3] = iVar4;
  iVar4 = FUN_801032a4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,*param_9,s_Icn_iEnv_02_8033c24c,uVar7,uVar8,in_r8,in_r9,in_r10)
  ;
  param_9[4] = iVar4;
  pcVar6 = s_Icn_iMark_8033c258;
  uVar9 = FUN_801032a4(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,*param_9,s_Icn_iMark_8033c258,uVar7,uVar8,in_r8,in_r9,in_r10);
  uVar5 = (undefined4)uVar9;
  param_9[5] = (int)((ulonglong)uVar9 >> 0x20);
  uVar9 = extraout_f1_01;
  FUN_801ebc04(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x664,uVar5,
               pcVar6,uVar7,uVar8,in_r8,in_r9,in_r10);
  iVar4 = FUN_801ebe14();
  param_9[1] = iVar4 + -1;
  FUN_801ebc04(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x666,uVar5,pcVar6,
               uVar7,uVar8,in_r8,in_r9,in_r10);
  iVar4 = FUN_801ebe14();
  param_9[2] = iVar4 + -1;
  return;
}
