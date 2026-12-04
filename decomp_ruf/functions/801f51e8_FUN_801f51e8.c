// ===== 801f51e8 FUN_801f51e8 =====

void FUN_801f51e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_r4;
  char *pcVar4;
  int iVar5;
  uint in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined *puVar9;
  uint auStack_38 [5];
  
  iVar6 = 0;
  iVar7 = 0;
  puVar9 = PTR_DAT_8033c2a8;
  do {
    iVar5 = *(int *)((int)&DAT_804df060 + iVar7);
    if (iVar5 < 0) {
      return;
    }
    if (iVar5 == 7) {
      pcVar4 = s_LETTER_FACE_8033c2d4;
      in_r7 = auStack_38[bRam8049b1bd - 4];
      uVar8 = FUN_8025b994(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int)auStack_38,s__s_02d_s_8033c2e0,s_LETTER_FACE_8033c2d4,7,in_r7,in_r8,
                           in_r9,in_r10,puVar9);
    }
    else {
      pcVar4 = s_LETTER_FACE_8033c2d4;
      uVar8 = FUN_8025b994(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int)auStack_38,s__s_02d_8033c2c0,s_LETTER_FACE_8033c2d4,iVar5,in_r7,
                           in_r8,in_r9,in_r10,puVar9);
    }
    iVar3 = iVar6;
    piVar1 = (int *)FUN_801894d8(param_9,iVar6);
    piVar2 = (int *)FUN_801ebe1c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                                 iVar3,pcVar4,iVar5,in_r7,in_r8,in_r9,in_r10);
    uVar8 = FUN_801ed080(piVar2,auStack_38);
    piVar2 = (int *)FUN_801ebe1c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                                 extraout_r4,pcVar4,iVar5,in_r7,in_r8,in_r9,in_r10);
    param_1 = FUN_801ec6bc(piVar2,piVar1);
    iVar6 = iVar6 + 1;
    iVar7 = iVar7 + 4;
  } while (iVar6 < 0x28);
  return;
}
