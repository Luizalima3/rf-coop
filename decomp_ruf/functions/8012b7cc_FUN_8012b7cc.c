// ===== 8012b7cc FUN_8012b7cc =====

undefined4
FUN_8012b7cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r4;
  uint uVar5;
  char *pcVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined *puVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  int *local_28 [5];
  
  *(undefined4 *)(param_9 + 0x7f0) = 0;
  uVar13 = FUN_80100188(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)&DAT_804b9d30,0x804c0000,param_11,param_12,param_13,param_14,param_15
                        ,param_16);
  FUN_80119d6c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x98),extraout_r4,param_11,param_12,param_13,param_14,
               param_15,param_16);
  FUN_8011a004(param_9 + 0x98,0);
  piVar7 = DAT_80339f90;
  puVar8 = &DAT_80339f90;
  puVar9 = &DAT_80492800;
  uVar11 = (uint)DAT_80492833;
  local_28[0] = DAT_80339f90;
  local_28[1] = (int *)DAT_80339f94;
  local_28[2] = (int *)DAT_80339f98;
  local_28[3] = (int *)DAT_80339f9c;
  *(uint *)(param_9 + 0x7ec) = uVar11;
  piVar1 = (int *)FUN_8018925c(0x2f0);
  if (piVar1 == (int *)0x0) goto LAB_8012b930;
  piVar10 = local_28[uVar11];
  piVar7 = piVar10;
  FUN_801892cc(piVar1,1,(int)piVar10,(int)piVar10);
  piVar1[10] = (int)&DAT_80363700;
  FUN_80163efc(piVar1 + 0xe);
  FUN_801f0da4((int)(piVar1 + 0x12));
  uVar5 = (int)piVar10 * 10;
  piVar1[0xbb] = 0;
  iVar2 = 0;
  if (0 < (int)uVar5) {
    uVar12 = uVar5 >> 3;
    iVar3 = iVar2;
    if (uVar12 != 0) {
      do {
        *(undefined4 *)((int)piVar1 + iVar3 + 0xb8) = 0;
        *(undefined4 *)((int)piVar1 + iVar3 + 0xbc) = 0;
        *(undefined4 *)((int)piVar1 + iVar3 + 0xc0) = 0;
        *(undefined4 *)((int)piVar1 + iVar3 + 0xc4) = 0;
        *(undefined4 *)((int)piVar1 + iVar3 + 200) = 0;
        *(undefined4 *)((int)piVar1 + iVar3 + 0xcc) = 0;
        *(undefined4 *)((int)piVar1 + iVar3 + 0xd0) = 0;
        iVar2 = iVar3 + 0x20;
        *(undefined4 *)((int)piVar1 + iVar3 + 0xd4) = 0;
        uVar12 = uVar12 - 1;
        iVar3 = iVar2;
      } while (uVar12 != 0);
      uVar5 = uVar5 & 7;
      if (uVar5 == 0) goto LAB_8012b928;
    }
    do {
      *(undefined4 *)((int)piVar1 + iVar2 + 0xb8) = 0;
      uVar5 = uVar5 - 1;
      iVar2 = iVar2 + 4;
    } while (uVar5 != 0);
  }
LAB_8012b928:
  piVar1[0xba] = -1;
LAB_8012b930:
  *(int **)(param_9 + 0x54) = piVar1;
  piVar1 = (int *)FUN_8018925c(0x8e0);
  uVar13 = extraout_f1;
  if (piVar1 != (int *)0x0) {
    FUN_801892cc(piVar1,1,1,(int)local_28[uVar11]);
    piVar1[10] = (int)&DAT_803636d0;
    FUN_80255624((int)(piVar1 + 0xf),FUN_8012ba78,FUN_8012bb48,0x114,7);
    FUN_800f82d0(piVar1 + 499);
    piVar7 = (int *)0x58;
    puVar8 = (undefined4 *)0x2;
    uVar13 = FUN_80255624((int)(piVar1 + 0x20b),FUN_8012bbc8,FUN_8012bbfc,0x58,2);
    piVar1[0x237] = 0;
  }
  *(int **)(param_9 + 0x58) = piVar1;
  iVar2 = param_9;
  uVar13 = FUN_800f939c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x645,
                        -0x7fed43a8,param_9,piVar7,puVar8,puVar9,param_15,param_16);
  uVar4 = (undefined4)((ulonglong)uVar13 >> 0x20);
  *(undefined4 *)(param_9 + 0x48) = uVar4;
  FUN_801e5c20(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar4,
               (int)uVar13,iVar2,piVar7,puVar8,puVar9,param_15,param_16);
  uVar13 = (**(code **)(*(int *)(*(int *)(param_9 + 0x54) + 0x28) + 0x14))();
  FUN_801e5c20(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int)((ulonglong)uVar13 >> 0x20),(int)uVar13,iVar2,piVar7,puVar8,puVar9,param_15,
               param_16);
  uVar13 = (**(code **)(*(int *)(*(int *)(param_9 + 0x58) + 0x28) + 0x14))();
  uVar13 = FUN_801e5c20(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int)((ulonglong)uVar13 >> 0x20),(int)uVar13,iVar2,piVar7,puVar8,puVar9,
                        param_15,param_16);
  pcVar6 = s_ILnk_lTitle_80339fab + 1;
  uVar4 = FUN_801032a4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x44),s_ILnk_lTitle_80339fab + 1,piVar7,puVar8,puVar9,
                       param_15,param_16);
  FUN_80190d20(extraout_f1_03,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               param_9 + 0x61c,5,pcVar6,piVar7,puVar8,puVar9,param_15,param_16);
  FUN_801914a8(param_9 + 0x61c,0,0);
  uVar13 = FUN_8019136c((undefined4 *)(param_9 + 0x61c),uVar4);
  FUN_8014afec(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x4a0,
               *(int *)(param_9 + 0x44),7,piVar7,puVar8,puVar9,param_15,param_16);
  return 1;
}
