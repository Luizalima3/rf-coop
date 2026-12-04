// ===== 8013b6fc FUN_8013b6fc =====

void FUN_8013b6fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined *param_11,undefined *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 extraout_r4;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  undefined8 extraout_f1;
  undefined8 uVar9;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 uVar10;
  uint *in_stack_ffffffc8;
  uint auStack_28 [4];
  
  piVar5 = (int *)param_9[0xc];
  if ((piVar5 != (int *)0x0) && ((*(byte *)(piVar5[4] + 0xbb) & 1) != 0)) {
    FUN_800fe9bc(piVar5);
    iVar7 = 0;
    piVar5 = param_9;
    do {
      puVar8 = (uint *)PTR_s_CAL_PC50N_8033a3d4;
      puVar1 = PTR_s_CAL_PC13N_8033a3d0;
      iVar2 = piVar5[0x26];
      if (iVar2 < 0) {
        if (-1 < piVar5[0x27]) {
          uVar9 = FUN_8014db4c(piVar5[0x27],4);
          if ((int)((ulonglong)uVar9 >> 0x20) != 0) {
            iVar2 = FUN_801ebe1c(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,
                                 param_8,1,(int)uVar9,param_11,param_12,param_13,param_14,param_15,
                                 param_16);
            uVar9 = FUN_801ed110(iVar2,0);
            iVar2 = iVar7;
            piVar3 = (int *)FUN_801894d8(param_9,iVar7);
            piVar4 = (int *)FUN_801ebe1c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,
                                         param_8,1,iVar2,param_11,param_12,param_13,param_14,
                                         param_15,param_16);
            FUN_801ec750(piVar4,piVar3);
          }
        }
      }
      else if (iVar2 == 0xc) {
        param_11 = PTR_s_CAL_PC13N_8033a3d0;
        param_12 = PTR_s_CAL_PC12N_8033a3cc;
        in_stack_ffffffc8 = (uint *)PTR_s_CAL_PC12N_8033a3cc;
        iVar2 = FUN_8014da9c(0xc,0xd);
        if (iVar2 == 0) {
          uVar10 = FUN_8014da9c(0xd,0xd);
          uVar6 = (undefined4)uVar10;
          puVar8 = (uint *)0x0;
          uVar9 = extraout_f1_01;
          if ((int)((ulonglong)uVar10 >> 0x20) != 0) {
            puVar8 = (uint *)puVar1;
          }
        }
        else {
          uVar10 = FUN_8014da9c(0xd,0xd);
          uVar6 = (undefined4)uVar10;
          uVar9 = extraout_f1_00;
          if ((int)((ulonglong)uVar10 >> 0x20) == 0) {
            puVar8 = in_stack_ffffffc8;
          }
          else {
          }
        }
        if (puVar8 != (uint *)0x0) {
          piVar3 = (int *)FUN_801ebe1c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                       ,0,uVar6,param_11,param_12,param_13,param_14,param_15,
                                       param_16);
          uVar9 = FUN_801ed080(piVar3,puVar8);
          iVar2 = iVar7;
          piVar3 = (int *)FUN_801894d8(param_9,iVar7);
          piVar4 = (int *)FUN_801ebe1c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                       ,0,iVar2,param_11,param_12,param_13,param_14,param_15,
                                       param_16);
          FUN_801ec750(piVar4,piVar3);
        }
      }
      else {
        iVar2 = FUN_8014da9c(iVar2,0xd);
        if (iVar2 != 0) {
          param_11 = (undefined *)piVar5[0x26];
          uVar9 = FUN_8025b994(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               (int)auStack_28,s_CAL_PC_02dN_8033a424,param_11,param_12,param_13,
                               param_14,param_15,param_16,in_stack_ffffffc8);
          piVar3 = (int *)FUN_801ebe1c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                       ,0,extraout_r4,param_11,param_12,param_13,param_14,param_15,
                                       param_16);
          uVar9 = FUN_801ed080(piVar3,auStack_28);
          iVar2 = iVar7;
          piVar3 = (int *)FUN_801894d8(param_9,iVar7);
          piVar4 = (int *)FUN_801ebe1c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                       ,0,iVar2,param_11,param_12,param_13,param_14,param_15,
                                       param_16);
          FUN_801ec750(piVar4,piVar3);
        }
      }
      iVar7 = iVar7 + 1;
      piVar5 = piVar5 + 2;
    } while (iVar7 < 0x1e);
  }
  return;
}
