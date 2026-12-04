// ===== 8021ff00 FUN_8021ff00 =====

void FUN_8021ff00(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_r4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar7;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar8;
  
  uVar1 = thunk_FUN_80037178(0x60c);
  puVar2 = (undefined4 *)FUN_801b3a7c(0);
  iVar3 = FUN_801b39d8(puVar2,uVar1);
  *(int *)(param_9 + 0xbb0) = iVar3;
  uVar5 = 0;
  piVar6 = (int *)0x0;
  uVar8 = FUN_801e5b50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,0x60c,0
                       ,0,in_r7,in_r8,in_r9,in_r10);
  uVar8 = FUN_801e5c20(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)((ulonglong)uVar8 >> 0x20),(int)uVar8,uVar5,piVar6,in_r7,in_r8,in_r9,
                       in_r10);
  iVar3 = FUN_801ebc04(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x60e,
                       extraout_r4,uVar5,piVar6,in_r7,in_r8,in_r9,in_r10);
  *(int *)(param_9 + 0xbac) = iVar3;
  iVar3 = param_9;
  for (iVar7 = 0; iVar7 < *(int *)(param_9 + 0xc); iVar7 = iVar7 + 1) {
    uVar5 = 0;
    piVar4 = FUN_800f9458(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          *(uint *)(param_9 + 0xbb0),(char *)0x0,0,piVar6,in_r7,in_r8,in_r9,in_r10);
    *(int **)(iVar3 + 0x2c) = piVar4;
    uVar8 = FUN_800fef2c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar4,1,
                         uVar5,piVar6,in_r7,in_r8,in_r9,in_r10);
    uVar1 = FUN_80220000(iVar7);
    uVar1 = FUN_800c94f8(-0x7fb62080,uVar1);
    if (uVar1 == 0) {
      *(undefined4 *)(iVar3 + 0x84) = 0;
    }
    else {
      *(int *)(iVar3 + 0x84) = iVar7 + 1;
    }
    uVar5 = FUN_801032a4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250
                         ,*(int *)(iVar3 + 0x2c),s_Icn_nAnm_8033c9a0,piVar6,in_r7,in_r8,in_r9,in_r10
                        );
    *(undefined4 *)(iVar3 + 0x80) = uVar5;
    iVar3 = iVar3 + 0x5c;
    uVar8 = extraout_f1_00;
  }
  *(undefined4 *)(param_9 + 0x84) = 1;
  return;
}
