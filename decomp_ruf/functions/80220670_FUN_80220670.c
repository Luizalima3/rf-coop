// ===== 80220670 FUN_80220670 =====

void FUN_80220670(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 extraout_r4;
  undefined4 uVar6;
  int *piVar7;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar8;
  
  uVar1 = thunk_FUN_80037178(0x60b);
  puVar2 = (undefined4 *)FUN_801b3a7c(0);
  iVar3 = FUN_801b39d8(puVar2,uVar1);
  *(int *)(param_9 + 0x480) = iVar3;
  uVar6 = 0;
  piVar7 = (int *)0x0;
  uVar8 = FUN_801e5b50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,0x60b,0
                       ,0,in_r7,in_r8,in_r9,in_r10);
  uVar8 = FUN_801e5c20(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)((ulonglong)uVar8 >> 0x20),(int)uVar8,uVar6,piVar7,in_r7,in_r8,in_r9,
                       in_r10);
  iVar3 = FUN_801ebc04(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x60d,
                       extraout_r4,uVar6,piVar7,in_r7,in_r8,in_r9,in_r10);
  *(int *)(param_9 + 0x47c) = iVar3;
  iVar3 = param_9;
  for (uVar1 = 0; (int)uVar1 < *(int *)(param_9 + 0xc); uVar1 = uVar1 + 1) {
    uVar6 = 0;
    piVar4 = FUN_800f9458(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          *(uint *)(param_9 + 0x480),(char *)0x0,0,piVar7,in_r7,in_r8,in_r9,in_r10);
    *(int **)(iVar3 + 0x2c) = piVar4;
    uVar8 = FUN_800fef2c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar4,1,
                         uVar6,piVar7,in_r7,in_r8,in_r9,in_r10);
    uVar5 = FUN_800c9544(-0x7fb62080,uVar1);
    if (uVar5 == 0) {
      *(undefined4 *)(iVar3 + 0x84) = 0;
    }
    else {
      *(uint *)(iVar3 + 0x84) = uVar1 + 1;
    }
    uVar6 = FUN_801032a4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250
                         ,*(int *)(iVar3 + 0x2c),s_Icn_nPic_8033c9a9,piVar7,in_r7,in_r8,in_r9,in_r10
                        );
    *(undefined4 *)(iVar3 + 0x80) = uVar6;
    iVar3 = iVar3 + 0x5c;
    uVar8 = extraout_f1_00;
  }
  return;
}
