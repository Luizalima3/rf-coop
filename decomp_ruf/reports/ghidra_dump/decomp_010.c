// ===== 8013afe4 FUN_8013afe4 =====

void FUN_8013afe4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_801f0fa0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x30),1,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return;
}



// ===== 8013aff0 FUN_8013aff0 =====

void FUN_8013aff0(void)

{
  return;
}



// ===== 8013aff4 FUN_8013aff4 =====

void FUN_8013aff4(int param_1)

{
  undefined4 local_18 [5];
  
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
    FUN_800fe9bc(*(int **)(param_1 + 0x2c));
  }
  local_18[0] = DAT_8033a378;
  local_18[1] = DAT_8033a37c;
  local_18[2] = DAT_8033a380;
  local_18[3] = DAT_8033a384;
  FUN_801ed110(*(int *)(param_1 + 0x84),local_18[*(int *)(param_1 + 0x80)]);
  FUN_801ec6bc(*(int **)(param_1 + 0x84),*(int **)(param_1 + 0x88));
  return;
}



// ===== 8013b078 FUN_8013b078 =====

void FUN_8013b078(int param_1)

{
  int iVar1;
  
  FUN_801f0ff4(param_1 + 0x30);
  iVar1 = *(int *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
    *(undefined4 *)(param_1 + 0x84) = 0;
  }
  return;
}



// ===== 8013b0dc FUN_8013b0dc =====

void FUN_8013b0dc(int param_1,int param_2)

{
  FUN_801f100c((int *)(param_1 + 0x30),param_2);
  FUN_801f10b8(param_1 + 0x30,0);
  return;
}



// ===== 8013b118 FUN_8013b118 =====

int * FUN_8013b118(int *param_1,int param_2)

{
  FUN_801892cc(param_1,6,5,0x1e);
  param_1[10] = (int)&DAT_80363d00;
  FUN_801f0da4((int)(param_1 + 0x12));
  param_1[0xb] = param_2;
  return param_1;
}



// ===== 8013b178 FUN_8013b178 =====

void FUN_8013b178(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  undefined *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 extraout_f1;
  char acStackY_4c [4];
  undefined4 in_stack_ffffffb8;
  undefined *local_38 [4];
  int local_28 [5];
  
  local_28[0] = DAT_8033a388;
  local_28[1] = DAT_8033a38c;
  local_28[2] = DAT_8033a390;
  local_28[3] = DAT_8033a394;
  local_38[0] = PTR_DAT_8033a398;
  local_38[1] = PTR_DAT_8033a39c;
  local_38[2] = PTR_DAT_8033a3a0;
  local_38[3] = PTR_DAT_8033a3a4;
  puVar4 = PTR_DAT_8033a3a4;
  puVar5 = PTR_DAT_8033a3a0;
  puVar7 = PTR_DAT_8033a39c;
  uVar8 = DAT_8033a394;
  uVar9 = DAT_8033a390;
  uVar10 = DAT_8033a38c;
  piVar2 = FUN_800f92e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        local_28[param_9[0xb]]);
  param_9[0xc] = (int)piVar2;
  uVar1 = countLeadingZeros((uint)DAT_80492821 - param_9[0xb]);
  uVar13 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,
                        uVar1 >> 5,puVar4,puVar5,puVar7,uVar8,uVar9,uVar10);
  iVar12 = 0;
  for (iVar11 = 0; iVar11 < *param_9; iVar11 = iVar11 + 1) {
    iVar6 = iVar11;
    uVar13 = FUN_8025b994(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (int)(acStackY_4c + 4),s_Icn_c_s__02d_8033a417,local_38[param_9[0xb]],
                          iVar11,puVar7,uVar8,uVar9,uVar10,in_stack_ffffffb8);
    piVar2 = thunk_FUN_80103258(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                &DAT_80571250,param_9[0xc],acStackY_4c + 4,iVar6,puVar7,uVar8,uVar9,
                                uVar10);
    FUN_801894c8((int)param_9,iVar11,piVar2);
    uVar3 = FUN_800a7528(param_9[0xb],iVar11 + 1);
    *(undefined4 *)((int)param_9 + iVar12 + 0x98) = uVar3;
    uVar3 = FUN_800a74e4(param_9[0xb],iVar11 + 1);
    *(undefined4 *)((int)param_9 + iVar12 + 0x9c) = uVar3;
    iVar12 = iVar12 + 8;
    uVar13 = extraout_f1;
  }
  FUN_801f0e3c(param_9 + 0x12,param_9[0xc]);
  return;
}



// ===== 8013b2c0 FUN_8013b2c0 =====

void FUN_8013b2c0(void)

{
  return;
}



// ===== 8013b2c4 FUN_8013b2c4 =====

void FUN_8013b2c4(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  (**(code **)(*(int *)(param_1 + 0x28) + 0x10))();
  iVar3 = *(int *)(param_2 + 0x3ec);
  if ((DAT_803541cc & 8) != 0) {
LAB_8013b3bc:
    iVar2 = FUN_8018923c(param_1,iVar3);
    if (iVar2 != 0) {
      iVar3 = iVar3 + -1;
    }
    goto LAB_8013b4ac;
  }
  if ((DAT_803541c8 & 2) == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354138;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_8035416c;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) goto LAB_8013b3bc;
  }
  if ((DAT_803541cc & 2) == 0) {
    if ((DAT_803541c8 & 8) != 0) goto LAB_8013b4ac;
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_8035413c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354170;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) goto LAB_8013b4ac;
  }
  iVar2 = FUN_80189214(param_1,iVar3);
  if (iVar2 != 0) {
    iVar3 = iVar3 + 1;
  }
LAB_8013b4ac:
  FUN_80119fb0(param_2,iVar3,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar3;
  return;
}



// ===== 8013b4dc FUN_8013b4dc =====

void FUN_8013b4dc(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_2 + 0x3ec);
  if ((DAT_803541cc & 1) != 0) {
LAB_8013b5c4:
    iVar2 = FUN_80189150((int)param_1,iVar4);
    if (iVar2 != 0) {
      iVar4 = iVar4 - param_1[1];
    }
    goto LAB_8013b6bc;
  }
  if ((DAT_803541c8 & 4) == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354130;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354164;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) goto LAB_8013b5c4;
  }
  if ((DAT_803541cc & 4) == 0) {
    if ((DAT_803541c8 & 1) != 0) goto LAB_8013b6bc;
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354134;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354168;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) goto LAB_8013b6bc;
  }
  bVar3 = FUN_80189168(param_1,iVar4);
  if (bVar3) {
    iVar4 = iVar4 + param_1[1];
  }
LAB_8013b6bc:
  FUN_80119fb0(param_2,iVar4,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar4;
  return;
}



// ===== 8013b6ec FUN_8013b6ec =====

void FUN_8013b6ec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_801f0fa0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x48),1,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return;
}



// ===== 8013b6f8 FUN_8013b6f8 =====

void FUN_8013b6f8(void)

{
  return;
}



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



// ===== 8013b8d8 FUN_8013b8d8 =====

void FUN_8013b8d8(int param_1)

{
  FUN_801f100c((int *)(param_1 + 0x48),-0x7fcc5bd0);
  FUN_801f10b8(param_1 + 0x48,0);
  return;
}



// ===== 8013b920 FUN_8013b920 =====

void FUN_8013b920(int param_1)

{
  FUN_801f100c((int *)(param_1 + 0x48),-0x7fcc5bc8);
  FUN_801f10b8(param_1 + 0x48,0);
  return;
}



// ===== 8013b968 FUN_8013b968 =====

void FUN_8013b968(int param_1)

{
  FUN_801f100c((int *)(param_1 + 0x48),-0x7fcc5bbf);
  FUN_801f10b8(param_1 + 0x48,0);
  return;
}



// ===== 8013b9b0 FUN_8013b9b0 =====

void FUN_8013b9b0(int param_1)

{
  FUN_801f100c((int *)(param_1 + 0x48),-0x7fcc5bb3);
  FUN_801f10b8(param_1 + 0x48,0);
  return;
}



// ===== 8013b9f8 FUN_8013b9f8 =====

void FUN_8013b9f8(int param_1)

{
  FUN_801f100c((int *)(param_1 + 0x48),-0x7fcc5ba6);
  FUN_801f10b8(param_1 + 0x48,0);
  return;
}



// ===== 8013ba40 FUN_8013ba40 =====

void FUN_8013ba40(int param_1)

{
  FUN_801f100c((int *)(param_1 + 0x48),-0x7fcc5b9f);
  FUN_801f10b8(param_1 + 0x48,0);
  return;
}



// ===== 8013ba88 FUN_8013ba88 =====

void FUN_8013ba88(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(undefined4 *)(param_9 + 0x30),param_10,param_11,param_12,param_13,param_14,param_15
               ,param_16);
  return;
}



// ===== 8013ba90 FUN_8013ba90 =====

void FUN_8013ba90(int *param_1,int param_2)

{
  FUN_801894d8(param_1,param_2 + -1);
  return;
}



// ===== 8013ba98 FUN_8013ba98 =====

void FUN_8013ba98(int param_1)

{
  FUN_801f1144(param_1 + 0x48);
  return;
}



// ===== 8013baa0 FUN_8013baa0 =====

void FUN_8013baa0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,int param_10)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = FUN_800f92e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x64e);
  *param_9 = piVar1;
  FUN_8013bdc0(param_9,param_10,0);
  puVar2 = (undefined4 *)FUN_801f0d34(0x50);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801f0da4((int)puVar2);
  }
  param_9[1] = puVar2;
  FUN_801f0e3c(puVar2,*param_9);
  param_9[2] = param_10;
  param_9[3] = 4;
  return;
}



// ===== 8013bb2c FUN_8013bb2c =====

void FUN_8013bb2c(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_801f0ff4(*(int *)(param_1 + 4));
    FUN_801f0de8(*(int *)(param_1 + 4),1);
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}



// ===== 8013bb7c FUN_8013bb7c =====

void FUN_8013bb7c(int param_1)

{
  undefined *puVar1;
  
  puVar1 = FUN_8013bdc0(param_1,*(int *)(param_1 + 8),0);
  FUN_801f100c(*(int **)(param_1 + 4),(int)puVar1);
  FUN_801f10b8(*(int *)(param_1 + 4),0);
  return;
}



// ===== 8013bbc8 FUN_8013bbc8 =====

void FUN_8013bbc8(int param_1)

{
  undefined *puVar1;
  
  puVar1 = FUN_8013bdc0(param_1,*(int *)(param_1 + 8),1);
  FUN_801f100c(*(int **)(param_1 + 4),(int)puVar1);
  FUN_801f10b8(*(int *)(param_1 + 4),0);
  return;
}



// ===== 8013bc14 FUN_8013bc14 =====

void FUN_8013bc14(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  
  puVar1 = FUN_8013bdc0(param_1,*(int *)(param_1 + 8),1);
  FUN_801f100c(*(int **)(param_1 + 4),(int)puVar1);
  FUN_801f10b8(*(int *)(param_1 + 4),0);
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}



// ===== 8013bc70 FUN_8013bc70 =====

void FUN_8013bc70(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  
  puVar1 = FUN_8013bdc0(param_1,*(int *)(param_1 + 8),1);
  FUN_801f100c(*(int **)(param_1 + 4),(int)puVar1);
  FUN_801f10b8(*(int *)(param_1 + 4),0);
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}



// ===== 8013bccc FUN_8013bccc =====

void FUN_8013bccc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined *puVar2;
  
  if (((*(undefined4 **)(param_9 + 4) != (undefined4 *)0x0) &&
      (FUN_801f0fa0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                    *(undefined4 **)(param_9 + 4),0,param_11,param_12,param_13,param_14,param_15,
                    param_16), *(int *)(param_9 + 0xc) != 4)) &&
     (uVar1 = FUN_801f1144(*(int *)(param_9 + 4)), uVar1 != 0)) {
    puVar2 = FUN_8013bdc0(param_9,*(int *)(param_9 + 0xc),0);
    FUN_801f100c(*(int **)(param_9 + 4),(int)puVar2);
    FUN_801f10b8(*(int *)(param_9 + 4),0);
    *(undefined4 *)(param_9 + 8) = *(undefined4 *)(param_9 + 0xc);
    *(undefined4 *)(param_9 + 0xc) = 4;
  }
  return;
}



// ===== 8013bd60 FUN_8013bd60 =====

void FUN_8013bd60(undefined4 *param_1)

{
  if ((int *)*param_1 == (int *)0x0) {
    return;
  }
  FUN_800fe9bc((int *)*param_1);
  return;
}



// ===== 8013bd74 FUN_8013bd74 =====

undefined4 FUN_8013bd74(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((*(int *)(param_1 + 0xc) == 4) && (uVar1 = FUN_801f1144(*(int *)(param_1 + 4)), uVar1 != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 8013bdc0 FUN_8013bdc0 =====

undefined * FUN_8013bdc0(undefined4 param_1,int param_2,int param_3)

{
  return (&PTR_s_sp_in_8033a3d8)[param_3 * 4 + param_2];
}



// ===== 8013bddc FUN_8013bddc =====

void FUN_8013bddc(int param_1)

{
  FUN_8013b8d8(*(int *)(*(int *)(param_1 + 0x1c) + *(int *)(*(int *)(param_1 + 0x1c) + 0x5f0) * 4 +
                       0x44));
  FUN_8013bb7c(*(int *)(param_1 + 0x1c) + 0x54);
  FUN_801f100c(*(int **)(*(int *)(param_1 + 0x1c) + 0x5a0),-0x7fcc5b97);
  FUN_801f10b8(*(int *)(*(int *)(param_1 + 0x1c) + 0x5a0),0);
  FUN_8013b0dc(*(int *)(param_1 + 0x1c) + 0x68,-0x7fcc5b97);
  FUN_8013b0dc(*(int *)(param_1 + 0x1c) + 0xf4,-0x7fcc5b97);
  FUN_8010a75c(-0x7fb46260,0x2721);
  return;
}



// ===== 8013be88 FUN_8013be88 =====

undefined4 FUN_8013be88(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_8013ba98(*(int *)(*(int *)(param_1 + 0x1c) +
                                *(int *)(*(int *)(param_1 + 0x1c) + 0x5f0) * 4 + 0x44));
  if (iVar1 != 0) {
    FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x5b0),1);
  }
  return 1;
}



// ===== 8013bee4 FUN_8013bee4 =====

void FUN_8013bee4(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar2;
    puVar1[8] = param_1;
    *puVar1 = &DAT_80363c38;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar2;
    puVar1[8] = param_1;
    *puVar1 = &DAT_80363c14;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar2;
    puVar1[8] = param_1;
    *puVar1 = &DAT_80363bf0;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  FUN_800f8348((undefined4 *)(param_1 + 0x20),2);
  return;
}



// ===== 8013bfe8 FUN_8013bfe8 =====

undefined4
FUN_8013bfe8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 extraout_f1;
  
  FUN_800f857c((int *)(param_9 + 0x20),1);
  iVar1 = FUN_800f84d0((int *)(param_9 + 0x20));
  if (iVar1 == 2) {
    if (DAT_803541bc == 0) {
      uVar3 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar3 = DAT_80354150;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = DAT_80354184;
    }
    else {
      uVar3 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = uVar3 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = uVar3 & *DAT_803541b4;
    }
    else {
      uVar2 = 0;
    }
    if (uVar2 == 0) {
      if (DAT_803541bc == 0) {
        uVar3 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar3 = DAT_80354154;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar3 = DAT_80354188;
      }
      else {
        uVar3 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = uVar3 & *DAT_803541a4;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = uVar3 & *DAT_803541b4;
      }
      else {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        if (DAT_803541bc == 0) {
          uVar3 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar3 = DAT_80354144;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar3 = DAT_80354178;
        }
        else {
          uVar3 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar3 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar3 = uVar3 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar3 = uVar3 & *DAT_803541a8;
        }
        else {
          uVar3 = 0;
        }
        if (uVar3 == 0) {
          if (DAT_803541bc == 0) {
            uVar3 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar3 = DAT_80354160;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar3 = DAT_80354194;
          }
          else {
            uVar3 = 0;
          }
          if (DAT_803541bc == 0) {
            uVar3 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar3 = uVar3 & *DAT_80354198;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar3 = uVar3 & *DAT_803541a8;
          }
          else {
            uVar3 = 0;
          }
          if (uVar3 == 0) {
            return 1;
          }
        }
        FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x5b0),2);
      }
      else {
        FUN_8013c31c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                     uVar3,param_11,param_12,param_13,param_14,param_15,param_16);
      }
    }
    else {
      FUN_8013c358(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar3
                   ,param_11,param_12,param_13,param_14,param_15,param_16);
    }
  }
  return 1;
}



// ===== 8013c31c FUN_8013c31c =====

void FUN_8013c31c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_8013ac2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x1c),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  FUN_800f8544((int *)(param_9 + 0x20),0);
  return;
}



// ===== 8013c358 FUN_8013c358 =====

void FUN_8013c358(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_8013ad20(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x1c),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  FUN_800f8544((int *)(param_9 + 0x20),1);
  return;
}



// ===== 8013c394 FUN_8013c394 =====

void FUN_8013c394(int param_1)

{
  FUN_8013b0dc(*(int *)(param_1 + 0x1c) + 0x68,-0x7fcc5b93);
  FUN_8013b0dc(*(int *)(param_1 + 0x1c) + 0xf4,-0x7fcc5b93);
  FUN_8013b920(*(int *)(*(int *)(param_1 + 0x1c) + *(int *)(*(int *)(param_1 + 0x1c) + 0x5f0) * 4 +
                       0x44));
  FUN_8013bbc8(*(int *)(param_1 + 0x1c) + 0x54);
  FUN_801f100c(*(int **)(*(int *)(param_1 + 0x1c) + 0x5a0),-0x7fcc5b93);
  FUN_801f10b8(*(int *)(*(int *)(param_1 + 0x1c) + 0x5a0),0);
  FUN_8010a75c(-0x7fb46260,0x2721);
  return;
}



// ===== 8013c440 FUN_8013c440 =====

uint FUN_8013c440(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_8013ba98(*(int *)(*(int *)(param_1 + 0x1c) +
                                *(int *)(*(int *)(param_1 + 0x1c) + 0x5f0) * 4 + 0x44));
  uVar1 = countLeadingZeros(uVar2);
  return uVar1 >> 5;
}



// ===== 8013c47c FUN_8013c47c =====

void FUN_8013c47c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_8013ac2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x1c),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  FUN_8010a75c(-0x7fb46260,0xfad);
  return;
}



// ===== 8013c4b0 FUN_8013c4b0 =====

undefined4
FUN_8013c4b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 extraout_r4;
  undefined8 uVar2;
  
  uVar1 = FUN_8013ae18(*(int *)(param_9 + 0x1c));
  if (uVar1 == 0) {
    uVar2 = FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),2);
    FUN_8013acd0(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x1c),extraout_r4,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  return 1;
}



// ===== 8013c504 FUN_8013c504 =====

void FUN_8013c504(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_8013ad20(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x1c),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  FUN_8010a75c(-0x7fb46260,0xfad);
  return;
}



// ===== 8013c538 FUN_8013c538 =====

undefined4
FUN_8013c538(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 extraout_r4;
  undefined8 uVar2;
  
  uVar1 = FUN_8013ae18(*(int *)(param_9 + 0x1c));
  if (uVar1 == 0) {
    uVar2 = FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),2);
    FUN_8013adc8(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x1c),extraout_r4,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  return 1;
}



// ===== 8013c58c FUN_8013c58c =====

undefined4 FUN_8013c58c(int param_1)

{
  int iVar1;
  
  FUN_8011a004(*(int *)(param_1 + 0x1c) + 0x198,0);
  iVar1 = FUN_8013a760(*(int *)(param_1 + 0x1c));
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x588) = 0;
  (**(code **)(*(int *)(iVar1 + 0x28) + 0xc))(iVar1,*(int *)(param_1 + 0x1c) + 0x198);
  return 1;
}



// ===== 8013c5f4 FUN_8013c5f4 =====

int FUN_8013c5f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,char *param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  
  if (param_9 != 0) {
    FUN_80163f08(param_9 + 0x5a4,-1);
    FUN_80119bac(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)(param_9 + 0x198),-1,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_8025571c(param_9 + 0x68,FUN_800f7c1c,0x8c,2);
    if (0 < param_10) {
      puVar1 = (undefined4 *)FUN_801b3a7c(0);
      FUN_801b3a38(puVar1,param_9);
    }
  }
  return param_9;
}



// ===== 8013c67c FUN_8013c67c =====

int FUN_8013c67c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 8013c6bc FUN_8013c6bc =====

int FUN_8013c6bc(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 8013c6fc FUN_8013c6fc =====

int FUN_8013c6fc(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 8013c73c FUN_8013c73c =====

int FUN_8013c73c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 8013c77c FUN_8013c77c =====

int FUN_8013c77c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 8013c7bc FUN_8013c7bc =====

int FUN_8013c7bc(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 8013c7fc FUN_8013c7fc =====

undefined4 FUN_8013c7fc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_800a7854();
  if (iVar1 == 0) {
    uVar2 = 0x2e8;
  }
  else if (param_1 == 0) {
    if (*(int *)(iVar1 + 0xa48) == 0) {
      uVar2 = 0x2e8;
    }
    else {
      uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0xa48) + 0x74);
    }
  }
  else if (param_1 == 1) {
    if (iVar1 == -0x54c) {
      uVar2 = 0x2e8;
    }
    else {
      uVar2 = *(undefined4 *)(iVar1 + 0x5c0);
    }
  }
  else {
    iVar3 = 0;
    if (param_1 == 4) {
      iVar3 = iVar1 + 0x3f4;
    }
    else if (param_1 < 4) {
      if (param_1 == 2) {
        iVar3 = iVar1 + 0x29c;
      }
      else if (1 < param_1) {
        iVar3 = iVar1 + 0x4a0;
      }
    }
    else if (param_1 < 6) {
      iVar3 = iVar1 + 0x4a0;
    }
    if (iVar3 == 0) {
      uVar2 = 0x2e8;
    }
    else {
      uVar2 = *(undefined4 *)(iVar3 + 0x74);
    }
  }
  return uVar2;
}



// ===== 8013c8d8 FUN_8013c8d8 =====

undefined4 * FUN_8013c8d8(undefined4 *param_1)

{
  FUN_800efd28(param_1);
  *param_1 = &DAT_80363e18;
  return param_1;
}



// ===== 8013cc6c FUN_8013cc6c =====

undefined4 FUN_8013cc6c(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((-1 < param_1) && (param_1 < 0x25)) {
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 8013cc8c FUN_8013cc8c =====

undefined4 FUN_8013cc8c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = &DAT_80363d18;
  iVar2 = 0;
  while( true ) {
    if (DAT_80570818 <= iVar2) {
      return 0xffffffff;
    }
    iVar1 = (*(code *)puVar3[1])(param_1);
    if (iVar1 != 0) break;
    puVar3 = puVar3 + 2;
    iVar2 = iVar2 + 1;
  }
  return (&DAT_80363d18)[iVar2 * 2];
}



// ===== 8013cd18 FUN_8013cd18 =====

void FUN_8013cd18(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_800a7854();
  if (iVar1 == 0) {
    FUN_800a796c(0x2e8,0);
  }
  else {
    piVar2 = &DAT_80363df8;
    iVar3 = 0;
    iVar4 = 4;
    do {
      if (param_1 == *piVar2) {
        iVar1 = iVar1 + (&DAT_80363dfc)[iVar3 * 2] * 0xac;
        if ((iVar1 == -0x29c) || (iVar1 = *(int *)(iVar1 + 0x310), iVar1 == 0x2e8)) {
          FUN_800a796c(0x2e8,0);
          return;
        }
        FUN_800a796c(iVar1,0);
        return;
      }
      piVar2 = piVar2 + 2;
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    if (param_1 == 0x74) {
      if (*(int *)(iVar1 + 0xa48) == 0) {
        iVar1 = 0x2e8;
      }
      else {
        iVar1 = *(int *)(*(int *)(iVar1 + 0xa48) + 0x74);
      }
      if ((iVar1 < 0) || (0x2e7 < iVar1)) {
        FUN_800a796c(0x2e8,0);
      }
      else {
        FUN_800a796c(iVar1,0);
      }
    }
    else if (param_1 < 0x74) {
      if (param_1 == 0x6e) {
        if ((iVar1 == -0x54c) || (*(int *)(iVar1 + 0x5c0) == 0x2e8)) {
          FUN_800a796c(0x2e8,0);
        }
        else {
          FUN_800a796c(*(int *)(iVar1 + 0x5c0),0);
        }
      }
    }
    else if ((param_1 < 0x76) && (piVar2 = *(int **)(DAT_804863d8 + 0xa48), piVar2 != (int *)0x0)) {
      FUN_800c4a78(DAT_804863d8);
      (**(code **)(*piVar2 + 0x18))(piVar2);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2,1);
      }
    }
  }
  return;
}



// ===== 8013ceb8 FUN_8013ceb8 =====

void FUN_8013ceb8(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
                 uint param_6,int param_7)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  double dVar4;
  undefined8 uVar5;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  uint uStack_2c;
  longlong local_28;
  
  uVar5 = FUN_80255a04();
  uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar2 = (uint)uVar5;
  local_38 = 0x43300000;
  local_30 = 0x43300000;
  if (((int)param_3 < 1) || (10 < (int)param_3)) {
    param_3 = FUN_800adf14(param_3,1,10);
  }
  if (((int)uVar2 < 1) || (99 < (int)uVar2)) {
    uVar2 = FUN_800adf14(uVar2,1,99);
  }
  if (param_6 == 0x7fffffff) {
    uStack_34 = param_4 ^ 0x80000000;
    uStack_2c = param_5 ^ 0x80000000;
    dVar4 = (double)FUN_80089fc8((double)(float)((double)(CONCAT44(local_38,param_4) ^ 0x80000000) -
                                                DOUBLE_80574408),
                                 (double)(float)((double)(CONCAT44(local_30,param_5) ^ 0x80000000) -
                                                DOUBLE_80574408),
                                 &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
    param_6 = (uint)dVar4;
    local_28 = (longlong)(int)param_6;
  }
  uStack_2c = param_6 ^ 0x80000000;
  uStack_34 = param_5 ^ 0x80000000;
  local_48 = (float)((double)(CONCAT44(local_38,param_4) ^ 0x80000000) - DOUBLE_80574408);
  local_44 = (float)((double)(CONCAT44(local_30,param_6) ^ 0x80000000) - DOUBLE_80574408);
  local_40 = (float)((double)(CONCAT44(local_38,param_5) ^ 0x80000000) - DOUBLE_80574408);
  if (param_7 == 0) {
    piVar3 = (int *)FUN_8006bb94();
    if (piVar3[4] == 0) {
      if (piVar3[8] == 0) {
        piVar3 = (int *)FUN_80040cd8(*piVar3,0xb8,piVar3[3],piVar3 + 6);
      }
      else {
        piVar3 = (int *)FUN_80094e80((int)(piVar3 + 9),0x20,0xb8);
      }
    }
    else {
      piVar3 = (int *)FUN_80040db8(*piVar3,0xb8,piVar3[3],piVar3 + 6);
    }
    if (piVar3 != (int *)0x0) {
      FUN_800d5c2c(piVar3);
    }
    (**(code **)(*piVar3 + 0x48))(piVar3,uVar1,&local_48,&DAT_804890c8,param_3 & 0xff,uVar2 & 0xff);
    piVar3[0x1f] = 1;
    (**(code **)(*piVar3 + 0x50))(piVar3,&local_48);
    (**(code **)(*piVar3 + 0x1c))(piVar3,&local_48);
    FUN_800cf688(piVar3[0x29]);
  }
  else {
    piVar3 = (int *)FUN_8006bb94();
    if (piVar3[4] == 0) {
      if (piVar3[8] == 0) {
        piVar3 = (int *)FUN_80040cd8(*piVar3,0xe0,piVar3[3],piVar3 + 6);
      }
      else {
        piVar3 = (int *)FUN_80094e80((int)(piVar3 + 9),0x20,0xe0);
      }
    }
    else {
      piVar3 = (int *)FUN_80040db8(*piVar3,0xe0,piVar3[3],piVar3 + 6);
    }
    if (piVar3 != (int *)0x0) {
      FUN_801a66e4(piVar3);
    }
    (**(code **)(*piVar3 + 0x48))(piVar3,uVar1,&local_48,&DAT_804890c8,param_3 & 0xff,uVar2 & 0xff);
    piVar3[0x1f] = 1;
    (**(code **)(*piVar3 + 0x50))(piVar3,&local_48);
    (**(code **)(*piVar3 + 0x1c))(piVar3,&local_48);
    FUN_801a6adc(piVar3);
  }
  FUN_80255a50();
  return;
}



// ===== 8013d1d0 FUN_8013d1d0 =====

undefined4 FUN_8013d1d0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  puVar3 = DAT_8046adc4;
  do {
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    puVar2 = (undefined4 *)*puVar3;
    piVar4 = (int *)puVar3[2];
    puVar3 = puVar2;
  } while ((piVar4[0x22] != 0) || (param_1 != piVar4[0x20]));
  if ((piVar4[0x26] == 0) && (iVar1 = FUN_800a7854(), iVar1 != 0)) {
    FUN_800c4a78(iVar1);
  }
  (**(code **)(*piVar4 + 0x18))(piVar4);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))(piVar4,1);
  }
  return 1;
}



// ===== 8013d290 FUN_8013d290 =====

void FUN_8013d290(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_8013d1d0(param_1);
  if (iVar1 != 0) {
    FUN_8013d1d0(param_1);
  }
  return;
}



// ===== 8013d2cc FUN_8013d2cc =====

int FUN_8013d2cc(int param_1,int param_2)

{
  if (3 < param_1) {
    return -1;
  }
  if (param_1 == 2) {
    if (param_2 == 0x7a) {
      return 0x7e;
    }
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      if (param_2 == 0x53) {
        return 0x22;
      }
      if ((param_2 < 0x25) || (0x54 < param_2)) {
        return 0x2e8;
      }
      if ((0x46 < param_2) && (param_2 < 0x52)) {
        return 0x2e8;
      }
      if (0x51 < param_2) {
        param_2 = param_2 + -0xb;
      }
      return param_2 + -0x25;
    }
    if ((-1 < param_1) && (param_2 == 400)) {
      return 0x191;
    }
  }
  else if (param_2 == 0x7a) {
    return 0x7d;
  }
  return 0x2e8;
}



// ===== 8013d38c FUN_8013d38c =====

void FUN_8013d38c(int param_1,undefined4 param_2)

{
  int iVar1;
  wchar_t *pwVar2;
  
  iVar1 = FUN_80097da4();
  FUN_800cdf10(*(int *)(iVar1 + 0x50),-0x7fc9c1cc,param_1);
  pwVar2 = FUN_801412f8(0xb,0x16,(int *)0x0);
  FUN_80052ea0((int)pwVar2,2,param_2,0,0x80,2,4);
  return;
}



// ===== 8013d404 FUN_8013d404 =====

void FUN_8013d404(undefined4 *param_1,ushort param_2,byte param_3,char param_4)

{
  ushort local_8;
  byte local_6;
  char local_5 [5];
  
  local_8 = param_2;
  local_6 = param_3;
  local_5[0] = param_4;
  FUN_8017ab38(param_1,&local_8,&local_6,local_5);
  return;
}



// ===== 8013d43c FUN_8013d43c =====

undefined4 FUN_8013d43c(undefined4 param_1,int param_2,uint *param_3)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 auStack_18 [3];
  
  iVar6 = 0;
  FUN_8017a220(auStack_18,0);
  if (param_2 != 0x102) {
    if (param_2 < 0x102) {
      if (param_2 < 0xe6) {
        if (0xe1 < param_2) goto LAB_8013d4ac;
      }
      else if (0x100 < param_2) {
LAB_8013d4ac:
        if (6 < (int)*param_3) {
          return 0;
        }
        FUN_8017a250(auStack_18,*param_3);
        param_3 = param_3 + 1;
      }
    }
    else if ((param_2 == 0x13f) || ((param_2 < 0x13f && (param_2 < 0x104)))) goto LAB_8013d4ac;
  }
  iVar3 = DAT_804863d8;
  if (param_2 == 0xf2) {
    iVar6 = 1;
LAB_8013d7d4:
    FUN_8013ceb8(*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],iVar6);
    return 0;
  }
  if (0xf1 < param_2) {
    if (0x13f < param_2) {
      if (param_2 == 0x179) {
        if (DAT_804863d8 == 0) {
          return 0;
        }
        iVar6 = *(int *)(DAT_804863d8 + 0xa48);
        if (iVar6 == 0) {
          return 0;
        }
        if ((0 < (int)param_3[1]) && (param_3[1] != (uint)*(byte *)(iVar6 + 0x78))) {
          return 0;
        }
        iVar3 = (uint)*(byte *)(iVar6 + 0x79) - *param_3;
        if (iVar3 < 1) {
          FUN_8013cd18(0x75);
          return 0;
        }
        *(char *)(iVar6 + 0x79) = (char)iVar3;
        return 0;
      }
      if (0x178 < param_2) {
        if (param_2 != 0x216) {
          if (0x215 < param_2) {
            return 2;
          }
          if (param_2 == 0x186) {
            FUN_8013d38c(*param_3,param_3[3]);
            FUN_8013d404(auStack_18,(ushort)*param_3,(byte)param_3[1],(char)param_3[2]);
            return 0;
          }
          return 2;
        }
        if (DAT_804863d8 == 0) {
          return 0;
        }
        *(uint *)(DAT_804863d8 + 0xa60) = *param_3;
        if (*(int *)(iVar3 + 0xa48) == 0) {
          return 0;
        }
        *(uint *)(*(int *)(iVar3 + 0xa48) + 0x7c) = *param_3;
        return 0;
      }
      if (param_2 == 0x16d) {
        FUN_8013d38c(*param_3,0x447);
        FUN_8013d404(auStack_18,(ushort)*param_3,(byte)param_3[1],(char)param_3[2]);
        return 0;
      }
      if (0x16c < param_2) {
        return 2;
      }
      if (param_2 != 0x14a) {
        return 2;
      }
      if (DAT_804863d8 == 0) {
        return 0;
      }
      if (DAT_804863d8 == -0x54c) {
        return 0;
      }
      *(uint *)(DAT_804863d8 + 0x5d0) = *param_3;
      return 0;
    }
    if (param_2 == 0x130) {
      iVar6 = FUN_800a4500(*param_3);
      if (iVar6 == 0) {
        return 0;
      }
      piVar7 = (int *)FUN_8006bb94();
      if (piVar7[4] == 0) {
        if (piVar7[8] == 0) {
          piVar7 = (int *)FUN_80040cd8(*piVar7,0xb8,piVar7[3],piVar7 + 6);
        }
        else {
          piVar7 = (int *)FUN_80094e80((int)(piVar7 + 9),0x20,0xb8);
        }
      }
      else {
        piVar7 = (int *)FUN_80040db8(*piVar7,0xb8,piVar7[3],piVar7 + 6);
      }
      if (piVar7 != (int *)0x0) {
        FUN_800d5c2c(piVar7);
      }
      (**(code **)(*piVar7 + 0x48))(piVar7,param_3[1],&DAT_804890c8,&DAT_804890c8,1,1);
      piVar7[0x1f] = 1;
      FUN_800d612c((int)piVar7,iVar6,0x15);
      piVar7[0x20] = iVar6;
      fVar1 = FLOAT_80574410;
      piVar7[7] = (int)FLOAT_80574410;
      piVar7[8] = (int)fVar1;
      piVar7[9] = (int)fVar1;
      return 0;
    }
    if (0x12f < param_2) {
      if (param_2 == 0x13c) {
        FUN_8013d290(*param_3);
        return 0;
      }
      if (0x13b < param_2) {
        if (param_2 < 0x13e) {
          return 2;
        }
        iVar6 = FUN_8017ad14(auStack_18);
        iVar3 = FUN_8017aa2c(auStack_18);
        FUN_800a796c(iVar6 - iVar3,0);
        return 0;
      }
      if (0x131 < param_2) {
        return 2;
      }
      iVar6 = FUN_800a4500(*param_3);
      if (iVar6 == 0) {
        return 0;
      }
      puVar5 = DAT_8046adc4;
      while (puVar5 != (undefined4 *)0x0) {
        puVar4 = (undefined4 *)*puVar5;
        piVar7 = (int *)puVar5[2];
        puVar5 = puVar4;
        if ((iVar6 == piVar7[0x20]) && ((**(code **)(*piVar7 + 0x18))(piVar7), piVar7 != (int *)0x0)
           ) {
          (**(code **)(*piVar7 + 8))(piVar7,1);
        }
      }
      return 0;
    }
    if (param_2 == 0x104) {
      iVar6 = FUN_8013d2cc(*param_3,param_3[1]);
      FUN_800a796c(iVar6,0);
      return 0;
    }
    if (0x103 < param_2) {
      return 2;
    }
    if (0x101 < param_2) {
      iVar6 = FUN_8017af64(auStack_18,*param_3 & 0xffff,param_3[1] & 0xff);
      FUN_800a796c(iVar6,0);
      return 0;
    }
    if (param_2 < 0x100) {
      return 2;
    }
    uVar2 = FUN_8017ac40(auStack_18,*param_3 & 0xffff,param_3[1] & 0xff,param_3[2] & 0xff);
    FUN_800a796c(uVar2,0);
    return 0;
  }
  if (param_2 == 0x76) {
    *(uint *)(DAT_804863d8 + 0x88c) = *param_3;
    return 0;
  }
  if (param_2 < 0x76) {
    if (param_2 == 0x56) {
LAB_8013d760:
      iVar6 = FUN_8017aa2c(auStack_18);
      FUN_800a796c(iVar6,0);
      return 0;
    }
    if (0x55 < param_2) {
      if (param_2 == 0x72) {
        return 2;
      }
      if ((param_2 < 0x72) && (param_2 < 0x6e)) {
        return 2;
      }
      FUN_8013cd18(param_2);
      return 0;
    }
    if (param_2 == 0x53) {
LAB_8013d68c:
      FUN_8017aaac(auStack_18,*param_3 & 0xffff,param_3[1] & 0xff,param_3[2] & 0xff);
      return 0;
    }
    if (param_2 < 0x53) {
      if (param_2 < 0x52) {
        return 2;
      }
LAB_8013d668:
      FUN_8013d404(auStack_18,(ushort)*param_3,(byte)param_3[1],(char)param_3[2]);
      return 0;
    }
    if (0x54 < param_2) {
      uVar2 = FUN_8013cc8c(*param_3);
      FUN_800a796c(uVar2,0);
      return 0;
    }
  }
  else if (param_2 != 0xe3) {
    if (param_2 < 0xe3) {
      if (param_2 != 0xc6) {
        if (param_2 < 0xc6) {
          if (0x77 < param_2) {
            return 2;
          }
          goto LAB_8013d7d4;
        }
        if (param_2 < 0xe2) {
          return 2;
        }
        goto LAB_8013d760;
      }
    }
    else {
      if (param_2 == 0xe5) goto LAB_8013d68c;
      if (param_2 < 0xe5) goto LAB_8013d668;
      if (param_2 < 0xf1) {
        return 2;
      }
      iVar6 = 1;
    }
    iVar6 = FUN_8013ceb8(*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],iVar6);
    if (iVar6 == 0) {
      return 0;
    }
    *(uint *)(iVar6 + 0x80) = param_3[6];
    return 0;
  }
  uVar2 = FUN_8017ae64(auStack_18,*param_3 & 0xffff,param_3[1] & 0xff,param_3[2] & 0xff);
  FUN_800a796c(uVar2,0);
  return 0;
}



// ===== 8013dac0 FUN_8013dac0 =====

void FUN_8013dac0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  int iVar1;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 unaff_r30;
  undefined8 uVar2;
  
  if ((((param_9 == 0x33) && (param_10 != 0)) && (iVar1 = *(int *)(param_10 + 0x74), -1 < iVar1)) &&
     (iVar1 < 0x2e8)) {
    FUN_800a796c(iVar1,1);
    uVar2 = FUN_800a796c(*(undefined4 *)(param_10 + 0x80),2);
    uVar2 = FUN_800a7228(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0x33,
                         &LAB_8013da54,2,*(undefined4 *)(param_10 + 0x74),
                         *(undefined4 *)(param_10 + 0x80),in_r9,in_r10,unaff_r30);
    FUN_800a7228(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x33,&LAB_8013da54,
                 2,*(undefined4 *)(param_10 + 0x74),*(undefined4 *)(param_10 + 0x80),in_r9,in_r10,
                 unaff_r30);
  }
  return;
}



// ===== 8013db70 FUN_8013db70 =====

undefined4 * FUN_8013db70(undefined4 *param_1)

{
  float fVar1;
  
  FUN_800934f4(param_1);
  fVar1 = FLOAT_80574418;
  param_1[0x2c8] = 0;
  *param_1 = &DAT_80363e80;
  param_1[0x2c9] = 0xffffffff;
  param_1[0x2cb] = 0;
  param_1[0x2cc] = fVar1;
  param_1[0x2ca] = 0;
  return param_1;
}



// ===== 8013dbcc FUN_8013dbcc =====

int FUN_8013dbcc(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_8009357c(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 8013dcb0 FUN_8013dcb0 =====

void FUN_8013dcb0(int param_1)

{
  int iVar1;
  
  if ((((uint)DAT_8049912a == *(uint *)(param_1 + 0x25c)) && (DAT_8049912e != 0x21)) &&
     (iVar1 = FUN_800a4500((uint)DAT_8049912e), iVar1 != 0)) {
    *(undefined4 *)(iVar1 + 0xb20) = 0;
  }
  FUN_8013e23c(param_1);
  FUN_80093a5c(param_1);
  return;
}



// ===== 8013dd20 FUN_8013dd20 =====

void FUN_8013dd20(int *param_1)

{
  undefined *puVar1;
  int iVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int *piVar5;
  bool bVar6;
  double dVar7;
  undefined4 local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  if (param_1[0x2c8] != 0) {
    if (param_1[0x2cb] == 1) {
      if (((((DAT_8057118c & 0x800) != 0) &&
           (bVar6 = (float)param_1[0x2cc] - FLOAT_8057441c < FLOAT_80574418,
           param_1[0x2cc] = (int)((float)param_1[0x2cc] - FLOAT_8057441c), bVar6)) &&
          (puVar1 = FUN_8007d150(DAT_805706e8), *(int *)(puVar1 + 4) != 2)) &&
         (iVar2 = FUN_8014d9a4(0x36), iVar2 != 0)) {
        param_1[0x2cb] = 2;
        pfVar3 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
        iVar2 = FUN_8013e2b4((int)param_1);
        iVar2 = FUN_8010a6f4(-0x7fb46260,iVar2,pfVar3,2);
        param_1[0x2c9] = iVar2;
        if (iVar2 == -1) {
          FUN_8013e23c((int)param_1);
        }
        else {
          dVar7 = FUN_80040a00();
          param_1[0x2cc] =
               (int)(FLOAT_80574420 *
                    (float)((double)FLOAT_80574428 * dVar7 + (double)FLOAT_80574424));
          puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
          local_20 = *puVar4;
          local_18 = puVar4[2];
          local_1c = (float)puVar4[1] + (float)param_1[0x2d];
          piVar5 = FUN_800d7768(0x33,&local_20,&DAT_804b15c0,(float *)&DAT_804890c8);
          param_1[0x2ca] = (int)piVar5;
        }
      }
    }
    else if (param_1[0x2cb] == 2) {
      iVar2 = FUN_8012113c(-0x7fb46180,param_1[0x2c9]);
      if (iVar2 == 0) {
        FUN_8013e23c((int)param_1);
      }
      else {
        puVar1 = FUN_8007d150(DAT_805706e8);
        if (*(int *)(puVar1 + 4) != 2) {
          iVar2 = FUN_8014d9a4(0x36);
          if ((iVar2 != 0) && ((DAT_8057118c & 0x800) != 0)) {
            pfVar3 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
            FUN_80120914((int *)&DAT_804b9e80,param_1[0x2c9],pfVar3);
            if (param_1[0x2ca] != 0) {
              puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
              local_38 = *puVar4;
              local_30 = puVar4[2];
              local_34 = (float)puVar4[1] + (float)param_1[0x2d];
              local_2c = local_38;
              local_28 = local_34;
              local_24 = local_30;
              FUN_8015811c((int *)param_1[0x2ca],&local_38);
            }
            goto LAB_8013df68;
          }
        }
        FUN_8013e23c((int)param_1);
      }
    }
  }
LAB_8013df68:
  FUN_80093790(param_1);
  return;
}



// ===== 8013df88 FUN_8013df88 =====

/* WARNING: Removing unreachable block (ram,0x8013e21c) */
/* WARNING: Removing unreachable block (ram,0x8013df98) */

void FUN_8013df88(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  undefined8 extraout_f1;
  double dVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_80255a08();
  piVar1 = (int *)((ulonglong)uVar8 >> 0x20);
  uVar5 = (uint)uVar8;
  uVar6 = piVar1[0x97];
  uVar8 = extraout_f1;
  if ((DAT_8049912a == uVar6) && (DAT_8049912e != 0x21)) {
    iVar2 = FUN_80097da4();
    uVar6 = FUN_800ed518(*(int *)(iVar2 + 0xc),uVar6,uVar5);
    if ((uVar6 & 0xff) == 0xd) {
      piVar3 = (int *)FUN_800a4340((uint)DAT_8049912e,(undefined4 *)0x0);
      if (piVar3 != (int *)0x0) {
        dVar7 = (double)FLOAT_8057442c;
        piVar3[0x27] = piVar3[0x27] | 0x24000000;
        (**(code **)(*piVar3 + 0x54))(dVar7,piVar3,0,1,0);
        piVar3[0x2c8] = (int)piVar1;
        FUN_800f33f8(piVar1,uVar5,param_3,param_4);
        goto LAB_8013e21c;
      }
    }
    else {
      iVar2 = FUN_800a4500((uint)DAT_8049912e);
      if ((iVar2 != 0) && (*(int **)(iVar2 + 0xb20) == piVar1)) {
        *(uint *)(iVar2 + 0x9c) = *(uint *)(iVar2 + 0x9c) & 0xdbffffff;
        *(undefined4 *)(iVar2 + 0xb20) = 0;
      }
    }
  }
  if (piVar1[0x97] == 0xb) {
    iVar2 = FUN_80097da4();
    uVar6 = FUN_800ed518(*(int *)(iVar2 + 0xc),0xb,uVar5);
    if ((uVar6 & 0xff) == 0xe7) {
      piVar3 = (int *)FUN_800a4500(0x18);
      if (piVar3 != (int *)0x0) {
        iVar2 = FUN_80097da4();
        bVar4 = FUN_800ed39c(*(int *)(iVar2 + 0xc),0x18,0xa3);
        if ((uint)bVar4 != piVar3[0x40]) {
          (**(code **)(*piVar3 + 0x54))(uVar8,piVar3,(uint)bVar4,param_3,param_4);
        }
      }
    }
    else {
      piVar3 = (int *)FUN_800a4500(0x18);
      if (piVar3 != (int *)0x0) {
        iVar2 = FUN_80097da4();
        bVar4 = FUN_800ed39c(*(int *)(iVar2 + 0xc),0x18,0xe7);
        if ((uint)bVar4 != piVar3[0x40]) {
          (**(code **)(*piVar3 + 0x54))(uVar8,piVar3,(uint)bVar4,param_3,param_4);
        }
      }
    }
  }
  FUN_800f33f8(piVar1,uVar5,param_3,param_4);
  iVar2 = FUN_8007dad4(piVar1[0x2b]);
  piVar3 = (int *)FUN_800f2a0c(*(int *)(iVar2 + 0xc));
  if ((*(byte *)(*piVar3 + piVar1[0x40] * 0x24 + 3) & 4) == 0) {
    if ((piVar1[0x97] == DAT_8049b738) && (piVar1[0x2c8] = 1, piVar1[0x2cb] == 0)) {
      piVar1[0x2cb] = 1;
      dVar7 = FUN_80040a00();
      piVar1[0x2cc] =
           (int)(FLOAT_80574420 * (float)((double)FLOAT_80574430 * dVar7 + (double)FLOAT_80574430));
    }
  }
  else {
    FUN_8013e23c((int)piVar1);
  }
LAB_8013e21c:
  FUN_80255a54();
  return;
}



// ===== 8013e23c FUN_8013e23c =====

void FUN_8013e23c(int param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_80574418;
  *(undefined4 *)(param_1 + 0xb20) = 0;
  *(undefined4 *)(param_1 + 0xb2c) = 0;
  *(float *)(param_1 + 0xb30) = fVar1;
  if (*(int *)(param_1 + 0xb24) != -1) {
    FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0xb24));
    *(undefined4 *)(param_1 + 0xb24) = 0xffffffff;
  }
  if (*(int **)(param_1 + 0xb28) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0xb28));
    *(undefined4 *)(param_1 + 0xb28) = 0;
  }
  return;
}



// ===== 8013e2b4 FUN_8013e2b4 =====

undefined4 FUN_8013e2b4(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  switch(*(undefined4 *)(param_1 + 0x25c)) {
  case 0:
    goto switchD_8013e2d8_caseD_0;
  case 1:
    return 0x1194;
  case 2:
    return 0x1195;
  case 3:
    return 0x1196;
  case 4:
    return 0x1197;
  case 5:
    return 0x1198;
  case 6:
    return 0x1199;
  case 7:
    return 0x119a;
  case 8:
    return 0x119b;
  case 9:
    return 0x119c;
  case 10:
    return 0x119d;
  case 0xb:
    return 0x119e;
  case 0xc:
    return 0x119f;
  case 0xd:
    uVar1 = 0x11a0;
switchD_8013e2d8_caseD_0:
    return uVar1;
  default:
    return uVar1;
  }
}



// ===== 8013e344 FUN_8013e344 =====

undefined * FUN_8013e344(void)

{
  return &DAT_803640b0;
}



// ===== 8013e350 FUN_8013e350 =====

undefined4 FUN_8013e350(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  if (param_2 == 2) {
    iVar1 = FUN_800813c0();
    if ((iVar1 != 0) || (iVar1 = FUN_800813fc(), iVar1 != 0)) {
      uVar2 = 0;
    }
  }
  else if (((1 < param_2) && (param_2 < 4)) &&
          ((iVar1 = FUN_80081324(), iVar1 != 0 || (iVar1 = FUN_80081370(), iVar1 != 0)))) {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 8013e3d4 FUN_8013e3d4 =====

void FUN_8013e3d4(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0xffffffff;
  return;
}



// ===== 8013e3f8 FUN_8013e3f8 =====

void FUN_8013e3f8(int *param_1)

{
  if (*param_1 != 0) {
    *param_1 = 0;
  }
  if (param_1[1] != 0) {
    param_1[1] = 0;
  }
  if (param_1[2] != 0) {
    param_1[2] = 0;
  }
  if (param_1[3] != 0) {
    param_1[3] = 0;
  }
  if (param_1[4] != 0) {
    param_1[4] = 0;
  }
  if (param_1[5] != -1) {
    FUN_8004bc54(param_1[5]);
    param_1[5] = -1;
  }
  return;
}



// ===== 8013e49c FUN_8013e49c =====

undefined4 * FUN_8013e49c(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = param_1 + 0x16;
  uVar1 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0x40;
  param_1[3] = 0x40;
  param_1[4] = 0x40;
  param_1[5] = 0x40;
  param_1[6] = 0x40;
  param_1[7] = 0x40;
  param_1[8] = 0x40;
  param_1[9] = 0x40;
  param_1[10] = 0x40;
  param_1[0xb] = 0x40;
  param_1[0xc] = 0x40;
  param_1[0xd] = 0x40;
  param_1[0xe] = 0x40;
  param_1[0xf] = 0x40;
  param_1[0x10] = 0x40;
  param_1[0x11] = 0x40;
  param_1[0x12] = 0x40;
  param_1[0x13] = 0x40;
  param_1[0x14] = 0x40;
  param_1[0x15] = 0x40;
  puVar2 = param_1;
  do {
    FUN_8013e3d4(puVar3);
    puVar2[0x1c] = 0;
    uVar1 = uVar1 + 1;
    puVar3 = puVar3 + 8;
    puVar2[0x1d] = 0;
    puVar2 = puVar2 + 8;
  } while (uVar1 < 0x4a);
  return param_1;
}



// ===== 8013e558 FUN_8013e558 =====

int FUN_8013e558(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_8013e788(param_1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8013e5ac FUN_8013e5ac =====

void FUN_8013e5ac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if (*param_9 == 0) {
    piVar1 = (int *)FUN_8006bb94();
    iVar2 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,799,
                         0,0,0xffffffff);
    *param_9 = iVar2;
  }
  param_9[1] = 0;
  piVar1 = param_9 + 0x16;
  uVar3 = 0;
  param_9[2] = 0x40;
  param_9[3] = 0x40;
  param_9[4] = 0x40;
  param_9[5] = 0x40;
  param_9[6] = 0x40;
  param_9[7] = 0x40;
  param_9[8] = 0x40;
  param_9[9] = 0x40;
  param_9[10] = 0x40;
  param_9[0xb] = 0x40;
  param_9[0xc] = 0x40;
  param_9[0xd] = 0x40;
  param_9[0xe] = 0x40;
  param_9[0xf] = 0x40;
  param_9[0x10] = 0x40;
  param_9[0x11] = 0x40;
  param_9[0x12] = 0x40;
  param_9[0x13] = 0x40;
  param_9[0x14] = 0x40;
  param_9[0x15] = 0x40;
  do {
    FUN_8013e3d4(piVar1);
    param_9[0x1c] = 0;
    uVar3 = uVar3 + 1;
    piVar1 = piVar1 + 8;
    param_9[0x1d] = 0;
    param_9 = param_9 + 8;
  } while (uVar3 < 0x4a);
  return;
}



// ===== 8013e69c FUN_8013e69c =====

void FUN_8013e69c(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *param_1;
  if (iVar3 != 0) {
    piVar1 = (int *)FUN_8006bb94();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar3);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar3);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar3);
    }
    *param_1 = 0;
  }
  piVar1 = param_1 + 0x16;
  uVar2 = 0;
  do {
    FUN_8013e3f8(piVar1);
    param_1[0x1c] = 0;
    if (param_1[0x1d] != 0) {
      param_1[0x1d] = 0;
    }
    uVar2 = uVar2 + 1;
    param_1 = param_1 + 8;
    piVar1 = piVar1 + 8;
  } while (uVar2 < 0x4a);
  return;
}



// ===== 8013e788 FUN_8013e788 =====

void FUN_8013e788(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar2);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar2);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar2);
    }
    *(undefined4 *)(param_1 + 4) = 0;
  }
  *(undefined4 *)(param_1 + 8) = 0x40;
  *(undefined4 *)(param_1 + 0xc) = 0x40;
  *(undefined4 *)(param_1 + 0x10) = 0x40;
  *(undefined4 *)(param_1 + 0x14) = 0x40;
  *(undefined4 *)(param_1 + 0x18) = 0x40;
  *(undefined4 *)(param_1 + 0x1c) = 0x40;
  *(undefined4 *)(param_1 + 0x20) = 0x40;
  *(undefined4 *)(param_1 + 0x24) = 0x40;
  *(undefined4 *)(param_1 + 0x28) = 0x40;
  *(undefined4 *)(param_1 + 0x2c) = 0x40;
  *(undefined4 *)(param_1 + 0x30) = 0x40;
  *(undefined4 *)(param_1 + 0x34) = 0x40;
  *(undefined4 *)(param_1 + 0x38) = 0x40;
  *(undefined4 *)(param_1 + 0x3c) = 0x40;
  *(undefined4 *)(param_1 + 0x40) = 0x40;
  *(undefined4 *)(param_1 + 0x44) = 0x40;
  *(undefined4 *)(param_1 + 0x48) = 0x40;
  *(undefined4 *)(param_1 + 0x4c) = 0x40;
  *(undefined4 *)(param_1 + 0x50) = 0x40;
  *(undefined4 *)(param_1 + 0x54) = 0x40;
  return;
}



// ===== 8013e87c thunk_FUN_8013e788 =====

void thunk_FUN_8013e788(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar2);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar2);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar2);
    }
    *(undefined4 *)(param_1 + 4) = 0;
  }
  *(undefined4 *)(param_1 + 8) = 0x40;
  *(undefined4 *)(param_1 + 0xc) = 0x40;
  *(undefined4 *)(param_1 + 0x10) = 0x40;
  *(undefined4 *)(param_1 + 0x14) = 0x40;
  *(undefined4 *)(param_1 + 0x18) = 0x40;
  *(undefined4 *)(param_1 + 0x1c) = 0x40;
  *(undefined4 *)(param_1 + 0x20) = 0x40;
  *(undefined4 *)(param_1 + 0x24) = 0x40;
  *(undefined4 *)(param_1 + 0x28) = 0x40;
  *(undefined4 *)(param_1 + 0x2c) = 0x40;
  *(undefined4 *)(param_1 + 0x30) = 0x40;
  *(undefined4 *)(param_1 + 0x34) = 0x40;
  *(undefined4 *)(param_1 + 0x38) = 0x40;
  *(undefined4 *)(param_1 + 0x3c) = 0x40;
  *(undefined4 *)(param_1 + 0x40) = 0x40;
  *(undefined4 *)(param_1 + 0x44) = 0x40;
  *(undefined4 *)(param_1 + 0x48) = 0x40;
  *(undefined4 *)(param_1 + 0x4c) = 0x40;
  *(undefined4 *)(param_1 + 0x50) = 0x40;
  *(undefined4 *)(param_1 + 0x54) = 0x40;
  return;
}



// ===== 8013e880 FUN_8013e880 =====

void FUN_8013e880(void)

{
  return;
}



// ===== 8013e884 FUN_8013e884 =====

undefined4
FUN_8013e884(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            ,int param_10)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar11;
  
  iVar4 = 0;
  iVar10 = 0x14;
  piVar1 = param_9;
  do {
    if (piVar1[2] == 0x40) {
      param_9[iVar4 + 2] = param_10;
      break;
    }
    if (param_10 == piVar1[2]) {
      return 0;
    }
    piVar1 = piVar1 + 1;
    iVar4 = iVar4 + 1;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  if (param_9[0x1c] == 0) {
    piVar1 = (int *)FUN_800545e4();
    iVar10 = 0;
    piVar5 = (int *)0x0;
    uVar6 = 0xffffffff;
    uVar11 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,800
                          ,0,0,0xffffffff);
    param_9[1] = (int)((ulonglong)uVar11 >> 0x20);
    FUN_80050b14(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,(int)uVar11,
                 iVar10,piVar5,uVar6,in_r8,in_r9,in_r10);
    iVar4 = FUN_80037914(param_9[1]);
    uVar9 = 0;
    piVar1 = param_9;
    do {
      iVar2 = FUN_80037988(iVar4,uVar9);
      iVar2 = FUN_8004bf2c(iVar2,0);
      uVar9 = uVar9 + 1;
      piVar1[0x1b] = iVar2;
      piVar1 = piVar1 + 8;
    } while (uVar9 < 0x4a);
    iVar4 = param_9[1];
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        iVar10 = piVar1[3];
        iVar2 = *piVar1;
        piVar1 = piVar1 + 6;
        uVar11 = FUN_80040e98(iVar2,iVar4);
        uVar3 = extraout_r4_01;
      }
      else {
        uVar11 = FUN_80094ec0((int)(piVar1 + 9),iVar4);
        uVar3 = extraout_r4_00;
      }
    }
    else {
      iVar10 = piVar1[3];
      iVar2 = *piVar1;
      piVar1 = piVar1 + 6;
      uVar11 = FUN_80040e98(iVar2,iVar4);
      uVar3 = extraout_r4;
    }
    param_9[1] = 0;
    if (*param_9 == 0) {
      piVar5 = (int *)FUN_8006bb94();
      iVar10 = 0;
      piVar1 = (int *)0x0;
      uVar6 = 0xffffffff;
      uVar11 = FUN_80050dd4(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar5,
                            799,0,0,0xffffffff);
      uVar3 = (undefined4)uVar11;
      *param_9 = (int)((ulonglong)uVar11 >> 0x20);
      uVar11 = extraout_f1_00;
    }
    FUN_80050b14(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,uVar3,iVar10,
                 piVar1,uVar6,in_r8,in_r9,in_r10);
    iVar4 = FUN_80037914(*param_9);
    uVar9 = 0;
    do {
      iVar10 = FUN_80037988(iVar4,uVar9);
      iVar10 = FUN_80037914(iVar10);
      uVar8 = *(uint *)(iVar10 + 8);
      piVar1 = param_9;
      for (uVar7 = 0; uVar7 < uVar8; uVar7 = uVar7 + 1) {
        piVar5 = (int *)FUN_80037988(iVar10,uVar7);
        iVar2 = *piVar5;
        if (iVar2 == 0x48584842) {
          iVar2 = FUN_8003b444((int)piVar5);
          param_9[0x16] = iVar2;
        }
        else if (iVar2 < 0x48584842) {
          if (iVar2 == 0x48584742) {
            iVar2 = FUN_80038ce4((int)piVar5);
            param_9[0x17] = iVar2;
          }
          else if ((iVar2 < 0x48584742) && (iVar2 == 0x48584142)) {
            iVar2 = FUN_80031edc((int)piVar5);
            piVar1[0x19] = iVar2;
            piVar1 = piVar1 + 1;
          }
        }
        else if (iVar2 == 0x48584d42) {
          iVar2 = FUN_8003e048((int)piVar5);
          param_9[0x18] = iVar2;
        }
      }
      uVar9 = uVar9 + 1;
      param_9[0x1c] = 1;
      param_9 = param_9 + 8;
    } while (uVar9 < 0x4a);
  }
  return 1;
}



// ===== 8013eae0 FUN_8013eae0 =====

undefined4 FUN_8013eae0(void)

{
  return 1;
}



// ===== 8013eae8 FUN_8013eae8 =====

int FUN_8013eae8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = param_2 * 0x20;
  iVar5 = param_1 + iVar1;
  if (*(int *)(iVar5 + 0x70) == 0) {
    iVar2 = 0;
  }
  else {
    uVar3 = FUN_8003140c(*(int *)(iVar5 + 0x58),-1);
    piVar4 = (int *)FUN_8006bb94();
    if (uVar3 == 0) {
      iVar2 = 0;
    }
    else if (piVar4[4] == 0) {
      if (piVar4[8] == 0) {
        iVar2 = FUN_80040cd8(*piVar4,uVar3,piVar4[3],piVar4 + 6);
      }
      else {
        iVar2 = FUN_80094e80((int)(piVar4 + 9),0x20,uVar3);
      }
    }
    else {
      iVar2 = FUN_80040db8(*piVar4,uVar3,piVar4[3],piVar4 + 6);
    }
    FUN_80031268(*(int *)(iVar5 + 0x58),*(undefined4 *)(param_1 + iVar1 + 0x5c),-1,iVar2);
    FUN_80040040(iVar2,*(undefined4 *)(param_1 + iVar1 + 0x60),
                 *(undefined4 *)(param_1 + iVar1 + 0x6c));
  }
  return iVar2;
}



// ===== 8013ebf8 FUN_8013ebf8 =====

void FUN_8013ebf8(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_8006bb94();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,param_2);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),param_2);
    }
  }
  else {
    FUN_80040e98(*piVar1,param_2);
  }
  return;
}



// ===== 8013ec7c FUN_8013ec7c =====

int FUN_8013ec7c(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_1 + param_2 * 0x20;
  if (*(int *)(iVar1 + 0x70) == 0) {
    return 0;
  }
  iVar1 = *(int *)(iVar1 + param_3 * 4 + 100);
  if (iVar1 == 0) {
    return 0;
  }
  return iVar1;
}



// ===== 8013ecb4 FUN_8013ecb4 =====

int FUN_8013ecb4(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1 + param_2 * 0x20;
  if (*(int *)(iVar1 + 0x70) == 0) {
    return 0;
  }
  iVar1 = *(int *)(iVar1 + 0x60);
  if (iVar1 == 0) {
    return 0;
  }
  return iVar1;
}



// ===== 8013ece4 FUN_8013ece4 =====

undefined4 FUN_8013ece4(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1 + param_2 * 0x20;
  if (*(int *)(iVar1 + 0x70) == 0) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 0x6c);
}



// ===== 8013ed08 FUN_8013ed08 =====

void FUN_8013ed08(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[3] = &DAT_80364118;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



// ===== 8013ed28 FUN_8013ed28 =====

void FUN_8013ed28(uint *param_1,uint param_2)

{
  uint uVar1;
  
  *param_1 = param_2;
  uVar1 = FUN_800510bc(param_2,(undefined4 *)0x0);
  param_1[1] = uVar1;
  return;
}



// ===== 8013ed68 FUN_8013ed68 =====

void FUN_8013ed68(int param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 0x14))();
  FUN_801412f8(8,(int)cVar1,(int *)0x0);
  return;
}



// ===== 8013eee8 FUN_8013eee8 =====

void FUN_8013eee8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  uint uVar2;
  
  DAT_804beac0 = (uint *)&DAT_804bead8;
  DAT_804beac4 = (uint *)&DAT_804beae8;
  DAT_804beac8 = (uint *)&DAT_804beaf8;
  DAT_804beacc = (uint *)&DAT_804beb08;
  DAT_804bead0 = (uint *)&DAT_804beb18;
  piVar1 = (int *)FUN_800545e4();
  DAT_805712b0 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1
                              ,0x377,-1,0,0xffffffff);
  DAT_805712b0 = FUN_80037914(DAT_805712b0);
  uVar2 = FUN_80037988(DAT_805712b0,0);
  FUN_8013ed28(DAT_804beac0,uVar2);
  uVar2 = FUN_80037988(DAT_805712b0,1);
  FUN_8013ed28(DAT_804beac4,uVar2);
  uVar2 = FUN_80037988(DAT_805712b0,2);
  FUN_8013ed28(DAT_804beac8,uVar2);
  uVar2 = FUN_80037988(DAT_805712b0,3);
  FUN_8013ed28(DAT_804beacc,uVar2);
  uVar2 = FUN_80037988(DAT_805712b0,4);
  FUN_8013ed28(DAT_804bead0,uVar2);
  DAT_804beac0[2] = 0;
  uVar2 = DAT_804beac0[1];
  DAT_804beac4[2] = uVar2;
  uVar2 = uVar2 + DAT_804beac4[1];
  DAT_804beac8[2] = uVar2;
  uVar2 = uVar2 + DAT_804beac8[1];
  DAT_804beacc[2] = uVar2;
  uVar2 = uVar2 + DAT_804beacc[1];
  DAT_804bead0[2] = uVar2;
  DAT_805712b4 = uVar2 + DAT_804bead0[1];
  FUN_8013f04c();
  return;
}



// ===== 8013f04c FUN_8013f04c =====

void FUN_8013f04c(void)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = DAT_805712b4;
  piVar1 = (int *)FUN_800545e4();
  if (iVar2 == 0) {
    DAT_805712b8 = 0;
  }
  else if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      DAT_805712b8 = FUN_80040cd8(*piVar1,iVar2,piVar1[3],piVar1 + 6);
    }
    else {
      DAT_805712b8 = FUN_80094e80((int)(piVar1 + 9),0x20,iVar2);
    }
  }
  else {
    DAT_805712b8 = FUN_80040db8(*piVar1,iVar2,piVar1[3],piVar1 + 6);
  }
  for (iVar2 = 0; iVar2 < DAT_805712b4; iVar2 = iVar2 + 1) {
    *(undefined1 *)(DAT_805712b8 + iVar2) = 0;
  }
  return;
}



// ===== 8013f10c FUN_8013f10c =====

void FUN_8013f10c(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = DAT_805712b8;
  if (DAT_805712b8 != 0) {
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        FUN_80040e98(*piVar2,iVar1);
      }
      else {
        FUN_80094ec0((int)(piVar2 + 9),iVar1);
      }
    }
    else {
      FUN_80040e98(*piVar2,iVar1);
    }
    DAT_805712b8 = 0;
  }
  iVar1 = DAT_805712b0;
  if (DAT_805712b0 != 0) {
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        FUN_80040e98(*piVar2,iVar1);
      }
      else {
        FUN_80094ec0((int)(piVar2 + 9),iVar1);
      }
    }
    else {
      FUN_80040e98(*piVar2,iVar1);
    }
    DAT_805712b0 = 0;
  }
  return;
}



// ===== 8013f210 FUN_8013f210 =====

void FUN_8013f210(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  FUN_80141170(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,4);
  FUN_80141170(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,5);
  FUN_80141170(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,6);
  FUN_80141170(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,7);
  return;
}



// ===== 8013f24c FUN_8013f24c =====

void FUN_8013f24c(void)

{
  FUN_80141274(4);
  FUN_80141274(5);
  FUN_80141274(6);
  FUN_80141274(7);
  return;
}



// ===== 8013f288 FUN_8013f288 =====

undefined4 FUN_8013f288(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(int *)(DAT_804beac0 + 8) <= param_1) && (param_1 < *(int *)(DAT_804beac4 + 8))) {
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 8013f2c0 FUN_8013f2c0 =====

undefined4 FUN_8013f2c0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(int *)(DAT_804beac4 + 8) <= param_1) && (param_1 < *(int *)(DAT_804beac8 + 8))) {
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 8013f2f8 FUN_8013f2f8 =====

undefined4 FUN_8013f2f8(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(int *)(DAT_804beac8 + 8) <= param_1) && (param_1 < *(int *)(DAT_804beacc + 8))) {
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 8013f330 FUN_8013f330 =====

undefined4 FUN_8013f330(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(int *)(DAT_804beacc + 8) <= param_1) && (param_1 < *(int *)(DAT_804bead0 + 8))) {
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 8013f368 FUN_8013f368 =====

undefined4 FUN_8013f368(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(int *)(DAT_804bead0 + 8) <= param_1) && (param_1 < DAT_805712b4)) {
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 8013f39c FUN_8013f39c =====

undefined4 FUN_8013f39c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8013f288(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_8013f2c0(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_8013f2f8(param_1);
      if (iVar1 == 0) {
        iVar1 = FUN_8013f330(param_1);
        if (iVar1 == 0) {
          iVar1 = FUN_8013f368(param_1);
          uVar2 = 0;
          if (iVar1 != 0) {
            uVar2 = 4;
          }
        }
        else {
          uVar2 = 3;
        }
      }
      else {
        uVar2 = 2;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 8013f438 FUN_8013f438 =====

undefined4 FUN_8013f438(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8013f288(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_8013f2c0(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_8013f2f8(param_1);
      if (iVar1 == 0) {
        iVar1 = FUN_8013f330(param_1);
        if (iVar1 == 0) {
          iVar1 = FUN_8013f368(param_1);
          if (iVar1 == 0) {
            uVar2 = 0;
          }
          else {
            uVar2 = DAT_804bead0;
          }
        }
        else {
          uVar2 = DAT_804beacc;
        }
      }
      else {
        uVar2 = DAT_804beac8;
      }
    }
    else {
      uVar2 = DAT_804beac4;
    }
  }
  else {
    uVar2 = DAT_804beac0;
  }
  return uVar2;
}



// ===== 8013f4fc FUN_8013f4fc =====

void FUN_8013f4fc(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_8013f438(param_1);
  (**(code **)(*(int *)(iVar1 + 0xc) + 0xc))(iVar1,param_1);
  return;
}



// ===== 8013f53c FUN_8013f53c =====

void FUN_8013f53c(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_8013f438(param_1);
  (**(code **)(*(int *)(iVar1 + 0xc) + 0x10))(iVar1,param_1);
  return;
}



// ===== 8013f57c FUN_8013f57c =====

void FUN_8013f57c(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_8013f438(param_1);
  FUN_8013ed68(iVar1);
  return;
}



// ===== 8013f5b0 FUN_8013f5b0 =====

void FUN_8013f5b0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_8013f438(param_1);
  (**(code **)(*(int *)(iVar1 + 0xc) + 0x14))(iVar1,param_1);
  return;
}



// ===== 8013f5f0 FUN_8013f5f0 =====

void FUN_8013f5f0(int param_1,char param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_8013f438(param_1);
  FUN_801404c4(piVar1,param_1,param_2);
  return;
}



// ===== 8013f634 FUN_8013f634 =====

int FUN_8013f634(int param_1,char param_2)

{
  int *piVar1;
  short sVar2;
  
  piVar1 = (int *)FUN_8013f438(param_1);
  sVar2 = FUN_801404f8(piVar1,param_1,param_2);
  return (int)sVar2;
}



// ===== 8013f678 FUN_8013f678 =====

undefined2 FUN_8013f678(int param_1,char param_2)

{
  int *piVar1;
  undefined2 uVar2;
  
  piVar1 = (int *)FUN_8013f438(param_1);
  uVar2 = FUN_8014052c(piVar1,param_1,param_2);
  return uVar2;
}



// ===== 8013f6bc FUN_8013f6bc =====

void FUN_8013f6bc(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_8013f438(param_1);
  FUN_80140370(iVar1,param_1);
  return;
}



// ===== 8013f6f0 FUN_8013f6f0 =====

int FUN_8013f6f0(int param_1)

{
  short sVar1;
  
  sVar1 = FUN_80140738(DAT_804bead0,param_1);
  return (int)sVar1;
}



// ===== 8013f704 FUN_8013f704 =====

void FUN_8013f704(int param_1)

{
  FUN_801407bc(DAT_804bead0,param_1);
  return;
}



// ===== 8013f718 FUN_8013f718 =====

int FUN_8013f718(int param_1)

{
  return param_1 + -0x7fb6d114;
}



// ===== 8013f72c FUN_8013f72c =====

char FUN_8013f72c(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  cVar1 = '\0';
  for (iVar4 = 0; iVar4 < DAT_805712b4; iVar4 = iVar4 + 1) {
    iVar2 = FUN_8013f718(iVar4);
    iVar3 = FUN_8013f438(iVar4);
    iVar2 = (**(code **)(*(int *)(iVar3 + 0xc) + 0x38))(iVar3,iVar2);
    if (iVar2 == 1) {
      cVar1 = cVar1 + '\x01';
    }
  }
  return cVar1;
}



// ===== 8013f7b8 FUN_8013f7b8 =====

char FUN_8013f7b8(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  cVar1 = '\0';
  for (iVar4 = 0; iVar4 < DAT_805712b4; iVar4 = iVar4 + 1) {
    iVar2 = FUN_8013f718(iVar4);
    iVar3 = FUN_8013f438(iVar4);
    iVar2 = (**(code **)(*(int *)(iVar3 + 0xc) + 0x3c))(iVar3,iVar2);
    if (iVar2 == 1) {
      cVar1 = cVar1 + '\x01';
    }
  }
  return cVar1;
}



// ===== 8013f844 FUN_8013f844 =====

char FUN_8013f844(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  cVar1 = '\0';
  for (iVar4 = 0; iVar4 < DAT_805712b4; iVar4 = iVar4 + 1) {
    iVar2 = FUN_8013f718(iVar4);
    iVar3 = FUN_8013f438(iVar4);
    iVar2 = (**(code **)(*(int *)(iVar3 + 0xc) + 0x40))(iVar3,iVar2);
    if (iVar2 == 1) {
      cVar1 = cVar1 + '\x01';
    }
  }
  return cVar1;
}



// ===== 8013f8d0 FUN_8013f8d0 =====

char FUN_8013f8d0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  cVar1 = '\0';
  for (iVar4 = 0; iVar4 < DAT_805712b4; iVar4 = iVar4 + 1) {
    iVar2 = FUN_8013f718(iVar4);
    iVar3 = FUN_8013f438(iVar4);
    iVar2 = (**(code **)(*(int *)(iVar3 + 0xc) + 0x44))(iVar3,iVar2);
    if (iVar2 == 1) {
      cVar1 = cVar1 + '\x01';
    }
  }
  return cVar1;
}



// ===== 8013f95c FUN_8013f95c =====

void FUN_8013f95c(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  for (iVar4 = 0; iVar4 < DAT_805712b4; iVar4 = iVar4 + 1) {
    iVar1 = FUN_8013f438(iVar4);
    uVar2 = (**(code **)(*(int *)(iVar1 + 0xc) + 8))(iVar1,iVar4);
    iVar1 = FUN_8014d8ac((uVar2 & 0xffff) + 2);
    if (iVar1 != 0) {
      iVar1 = FUN_8013f718(iVar4);
      iVar3 = FUN_8013f438(iVar4);
      iVar1 = (**(code **)(*(int *)(iVar3 + 0xc) + 0x3c))(iVar3,iVar1);
      if (iVar1 == 0) {
        iVar1 = FUN_8013f718(iVar4);
        iVar3 = FUN_8013f438(iVar4);
        iVar1 = (**(code **)(*(int *)(iVar3 + 0xc) + 0x40))(iVar3,iVar1);
        if (iVar1 == 0) {
          iVar1 = FUN_8013f718(iVar4);
          iVar3 = FUN_8013f438(iVar4);
          iVar1 = (**(code **)(*(int *)(iVar3 + 0xc) + 0x44))(iVar3,iVar1);
          if (iVar1 == 0) {
            iVar1 = FUN_8013f718(iVar4);
            iVar3 = FUN_8013f438(iVar4);
            (**(code **)(*(int *)(iVar3 + 0xc) + 0x18))(iVar3,iVar1);
          }
        }
      }
    }
  }
  return;
}



// ===== 8013fa88 FUN_8013fa88 =====

void FUN_8013fa88(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  for (iVar3 = 0; iVar3 < DAT_805712b4; iVar3 = iVar3 + 1) {
    iVar1 = FUN_8013f718(iVar3);
    iVar2 = FUN_8013f438(iVar3);
    iVar1 = (**(code **)(*(int *)(iVar2 + 0xc) + 0x38))(iVar2,iVar1);
    if (iVar1 == 1) {
      iVar1 = FUN_8013f718(iVar3);
      iVar2 = FUN_8013f438(iVar3);
      (**(code **)(*(int *)(iVar2 + 0xc) + 0x1c))(iVar2,iVar1);
    }
  }
  return;
}



// ===== 8013fb24 FUN_8013fb24 =====

void FUN_8013fb24(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  for (iVar3 = 0; iVar3 < DAT_805712b4; iVar3 = iVar3 + 1) {
    iVar1 = FUN_8013f718(iVar3);
    iVar2 = FUN_8013f438(iVar3);
    iVar1 = (**(code **)(*(int *)(iVar2 + 0xc) + 0x3c))(iVar2,iVar1);
    if (iVar1 == 1) {
      iVar1 = FUN_8013f718(iVar3);
      iVar2 = FUN_8013f438(iVar3);
      (**(code **)(*(int *)(iVar2 + 0xc) + 0x20))(iVar2,iVar1);
    }
  }
  return;
}



// ===== 8013fbc0 FUN_8013fbc0 =====

void FUN_8013fbc0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  for (iVar3 = 0; iVar3 < DAT_805712b4; iVar3 = iVar3 + 1) {
    iVar1 = FUN_8013f2c0(iVar3);
    if ((iVar1 == 0) && (iVar1 = FUN_8013f368(iVar3), iVar1 == 0)) {
      iVar1 = FUN_8013f718(iVar3);
      iVar2 = FUN_8013f438(iVar3);
      iVar1 = (**(code **)(*(int *)(iVar2 + 0xc) + 0x3c))(iVar2,iVar1);
      if (iVar1 == 1) {
        iVar1 = FUN_8013f718(iVar3);
        iVar2 = FUN_8013f438(iVar3);
        (**(code **)(*(int *)(iVar2 + 0xc) + 0x20))(iVar2,iVar1);
      }
    }
  }
  return;
}



// ===== 8013fc7c FUN_8013fc7c =====

void FUN_8013fc7c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_8013f718(param_1);
  iVar2 = FUN_8013f438(param_1);
  (**(code **)(*(int *)(iVar2 + 0xc) + 0x1c))(iVar2,iVar1);
  return;
}



// ===== 8013fcd0 FUN_8013fcd0 =====

void FUN_8013fcd0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_8013f718(param_1);
  iVar2 = FUN_8013f438(param_1);
  (**(code **)(*(int *)(iVar2 + 0xc) + 0x20))(iVar2,iVar1);
  return;
}



// ===== 8013fd24 FUN_8013fd24 =====

void FUN_8013fd24(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_8013f718(param_1);
  iVar2 = FUN_8013f438(param_1);
  iVar1 = (**(code **)(*(int *)(iVar2 + 0xc) + 0x44))(iVar2,iVar1);
  if (iVar1 == 0) {
    iVar1 = FUN_8013f438(param_1);
    uVar3 = (**(code **)(*(int *)(iVar1 + 0xc) + 8))(iVar1,param_1);
    FUN_8014d92c((uVar3 & 0xffff) + 2);
  }
  iVar1 = FUN_8013f718(param_1);
  iVar2 = FUN_8013f438(param_1);
  (**(code **)(*(int *)(iVar2 + 0xc) + 0x24))(iVar2,iVar1);
  return;
}



// ===== 8013fdd0 FUN_8013fdd0 =====

void FUN_8013fdd0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_8013f718(param_1);
  iVar2 = FUN_8013f438(param_1);
  (**(code **)(*(int *)(iVar2 + 0xc) + 0x28))(iVar2,iVar1);
  return;
}



// ===== 8013fe24 FUN_8013fe24 =====

void FUN_8013fe24(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_8013f718(param_1);
  iVar2 = FUN_8013f438(param_1);
  (**(code **)(*(int *)(iVar2 + 0xc) + 0x2c))(iVar2,iVar1);
  return;
}



// ===== 8013fe78 FUN_8013fe78 =====

void FUN_8013fe78(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_8013f718(param_1);
  iVar2 = FUN_8013f438(param_1);
  (**(code **)(*(int *)(iVar2 + 0xc) + 0x30))(iVar2,iVar1);
  return;
}



// ===== 8013fecc FUN_8013fecc =====

void FUN_8013fecc(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_8013f718(param_1);
  iVar2 = FUN_8013f438(param_1);
  (**(code **)(*(int *)(iVar2 + 0xc) + 0x3c))(iVar2,iVar1);
  return;
}



// ===== 8013ff20 FUN_8013ff20 =====

void FUN_8013ff20(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_8013f718(param_1);
  iVar2 = FUN_8013f438(param_1);
  (**(code **)(*(int *)(iVar2 + 0xc) + 0x44))(iVar2,iVar1);
  return;
}



// ===== 8013ff74 FUN_8013ff74 =====

void FUN_8013ff74(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_8013f718(param_1);
  iVar2 = FUN_8013f438(param_1);
  (**(code **)(*(int *)(iVar2 + 0xc) + 0x40))(iVar2,iVar1);
  return;
}



// ===== 8013ffc8 FUN_8013ffc8 =====

void FUN_8013ffc8(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_8013f718(param_1);
  iVar2 = FUN_8013f438(param_1);
  (**(code **)(*(int *)(iVar2 + 0xc) + 0x38))(iVar2,iVar1);
  return;
}



// ===== 8014001c FUN_8014001c =====

byte FUN_8014001c(int param_1)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  byte bVar4;
  
  iVar1 = FUN_8013f288(param_1);
  if (iVar1 == 0) {
    bVar4 = 0;
  }
  else {
    pbVar2 = (byte *)FUN_8013f718(param_1);
    uVar3 = FUN_8013f438(param_1);
    bVar4 = FUN_80140568(uVar3,pbVar2);
  }
  return bVar4;
}



// ===== 8014007c FUN_8014007c =====

void FUN_8014007c(int param_1,byte param_2)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  byte bVar4;
  
  iVar1 = FUN_8013f288(param_1);
  if (iVar1 != 0) {
    pbVar2 = (byte *)FUN_8013f718(param_1);
    uVar3 = FUN_8013f438(param_1);
    bVar4 = FUN_80140568(uVar3,pbVar2);
    if (bVar4 == 0) {
      pbVar2 = (byte *)FUN_8013f718(param_1);
      uVar3 = FUN_8013f438(param_1);
      FUN_80140558(uVar3,pbVar2,param_2);
    }
  }
  return;
}



// ===== 80140108 FUN_80140108 =====

void FUN_80140108(void)

{
  FUN_8013ed08((undefined4 *)&DAT_804bead8);
  DAT_804beae4 = &DAT_80364238;
  FUN_8013ed08((undefined4 *)&DAT_804beae8);
  DAT_804beaf4 = &DAT_803641a8;
  FUN_8013ed08((undefined4 *)&DAT_804beaf8);
  DAT_804beb04 = &DAT_803641f0;
  FUN_8013ed08((undefined4 *)&DAT_804beb08);
  DAT_804beb14 = &DAT_80364160;
  FUN_8013ed08((undefined4 *)&DAT_804beb18);
  DAT_804beb24 = &DAT_80364280;
  return;
}



// ===== 80140370 FUN_80140370 =====

void FUN_80140370(int param_1,int param_2)

{
  FUN_8014d9a4((param_2 - *(int *)(param_1 + 8)) + 0xcaf);
  return;
}



// ===== 801404c4 FUN_801404c4 =====

void FUN_801404c4(int *param_1,int param_2,char param_3)

{
  FUN_801412f8(6,(uint)*(ushort *)
                        (*param_1 + (param_2 - param_1[2]) * 0x1a + (param_3 + -1) * 2 + 8),
               (int *)0x0);
  return;
}



// ===== 801404f8 FUN_801404f8 =====

short FUN_801404f8(int *param_1,int param_2,char param_3)

{
  return *(short *)(*param_1 + (param_2 - param_1[2]) * 0x1a + (param_3 + -1) * 2 + 0xe) + 2;
}



// ===== 8014052c FUN_8014052c =====

undefined2 FUN_8014052c(int *param_1,int param_2,char param_3)

{
  return *(undefined2 *)(*param_1 + (param_2 - param_1[2]) * 0x1a + (param_3 + -1) * 2 + 0x14);
}



// ===== 80140558 FUN_80140558 =====

void FUN_80140558(undefined4 param_1,byte *param_2,byte param_3)

{
  *param_2 = (param_3 & 3) << 2 | *param_2 & 0xf3;
  return;
}



// ===== 80140568 FUN_80140568 =====

byte FUN_80140568(undefined4 param_1,byte *param_2)

{
  return *param_2 >> 2 & 3;
}



// ===== 80140738 FUN_80140738 =====

short FUN_80140738(undefined4 param_1,int param_2)

{
  wchar_t *pwVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    pwVar1 = FUN_801412f8(7,uVar3,(int *)0x0);
    iVar2 = FUN_8025e84c(param_2,(int)pwVar1);
    if (iVar2 == 0) {
      return (&DAT_8033a478)[uVar3 * 4] + 2;
    }
    uVar3 = uVar3 + 1;
  } while ((int)uVar3 < 0x17);
  return 0x8c;
}



// ===== 801407bc FUN_801407bc =====

undefined4 FUN_801407bc(undefined4 param_1,int param_2)

{
  wchar_t *pwVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    pwVar1 = FUN_801412f8(7,uVar3,(int *)0x0);
    iVar2 = FUN_8025e84c(param_2,(int)pwVar1);
    if (iVar2 == 0) {
      return (&DAT_8033a47c)[uVar3 * 2];
    }
    uVar3 = uVar3 + 1;
  } while ((int)uVar3 < 0x17);
  return 0x2e8;
}



// ===== 8014087c FUN_8014087c =====

undefined4 * FUN_8014087c(undefined4 *param_1)

{
  FUN_800d9ce0(param_1);
  param_1[0x48] = 4;
  *param_1 = &DAT_803642c8;
  return param_1;
}



// ===== 801408c0 FUN_801408c0 =====

int FUN_801408c0(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_800d9dd8(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_8006bb94();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 80140980 FUN_80140980 =====

undefined4 FUN_80140980(int param_1)

{
  if (*(int *)(param_1 + 0x120) - 1U < 2) {
    FUN_800da354(param_1);
  }
  return 1;
}



// ===== 801409b4 FUN_801409b4 =====

undefined4 FUN_801409b4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_800da160(param_1);
  uVar2 = *(undefined4 *)(param_1 + 0x78);
  iVar1 = FUN_8013ec7c(-0x7fb951c0,0,0);
  FUN_80035740(uVar2,iVar1,0);
  return *(undefined4 *)(param_1 + 0x78);
}



// ===== 80140a18 FUN_80140a18 =====

void FUN_80140a18(int *param_1)

{
  int iVar1;
  double dVar2;
  
  if ((param_1[0x48] == 2) && (iVar1 = FUN_800355ac(param_1[0x1e],0), iVar1 != 0)) {
    dVar2 = (double)FLOAT_8057443c;
    param_1[0x48] = 3;
    FUN_800da490(dVar2,(int)param_1);
    FUN_800da4b8((double)FLOAT_80574440,(int)param_1);
  }
  FUN_800d9ffc(param_1);
  return;
}



// ===== 80140a88 FUN_80140a88 =====

undefined4 FUN_80140a88(int param_1)

{
  undefined4 uVar1;
  
  if ((*(int *)(param_1 + 0x120) == 0) || (*(int *)(param_1 + 0x120) == 2)) {
    *(undefined4 *)(param_1 + 0x120) = 2;
    FUN_8010a74c(-0x7fb46260,0x1067);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 80140adc FUN_80140adc =====

/* WARNING: Removing unreachable block (ram,0x80140bd0) */
/* WARNING: Removing unreachable block (ram,0x80140aec) */

undefined4 * FUN_80140adc(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  double dVar5;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x54,piVar1[3],piVar1 + 6);
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x54);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x54,piVar1[3],piVar1 + 6);
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f41bc(puVar2);
  }
  dVar5 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
  bVar4 = FUN_800f4210(dVar5,(double)FLOAT_80574444,(double)FLOAT_80574448,(int)puVar2,param_1,3,
                       puVar3,0);
  if (!bVar4) {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}



// ===== 80140bf0 FUN_80140bf0 =====

void FUN_80140bf0(int *param_1)

{
  undefined4 uVar1;
  ushort local_18;
  byte local_16;
  byte local_15;
  
  param_1[0x48] = 1;
  param_1[0x1d] = param_1[0x1d] & 0xf7ffffff;
  FUN_800da354((int)param_1);
  local_16 = 1;
  local_18 = 0x2e8;
  local_15 = 1;
  FUN_80183794(param_1[0x49],&local_18);
  uVar1 = (**(code **)(*param_1 + 0x28))(param_1);
  FUN_800da5a8(param_1,(uint)local_18,uVar1,(uint)local_15,(uint)local_16);
  return;
}



// ===== 80140c8c FUN_80140c8c =====

undefined4
FUN_80140c8c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,int *param_10)

{
  ushort uVar1;
  uint *puVar2;
  short *psVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 in_r8;
  uint in_r9;
  int iVar10;
  undefined4 in_r10;
  int iVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  
  local_24 = 0xffffffff;
  local_28 = 0;
  local_20 = 0;
  local_1c = 0x20;
  psVar3 = (short *)FUN_80050e70(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 param_10,0x6bf,1,&local_28,0,in_r8,in_r9,in_r10);
  if (psVar3 == (short *)0x0) {
    return 0;
  }
  if (*psVar3 != -0x102) {
    return 0;
  }
  uVar1 = psVar3[1];
  if (uVar1 <= param_9) {
    return 0;
  }
  iVar11 = *(int *)(psVar3 + 2);
  if (param_10[4] == 0) {
    if (param_10[8] == 0) {
      uVar13 = FUN_80040e98(*param_10,(int)psVar3);
    }
    else {
      uVar13 = FUN_80094ec0((int)(param_10 + 9),(int)psVar3);
    }
  }
  else {
    uVar13 = FUN_80040e98(*param_10,(int)psVar3);
  }
  local_2c = (uint)uVar1 * 8 + 0x1f & 0xffffffe0;
  local_38 = 0;
  local_34 = 0xffffffff;
  local_30 = 8;
  piVar4 = (int *)FUN_80050e70(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               param_10,0x6bf,1,&local_38,8,in_r8,in_r9,in_r10);
  piVar5 = piVar4;
  if (param_9 != 0) {
    uVar12 = param_9 >> 3;
    if (uVar12 != 0) {
      do {
        piVar5 = piVar5 + 0x10;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
      param_9 = param_9 & 7;
      if (param_9 == 0) goto LAB_80140dd0;
    }
    do {
      piVar5 = piVar5 + 2;
      param_9 = param_9 - 1;
    } while (param_9 != 0);
  }
LAB_80140dd0:
  iVar11 = iVar11 + *piVar5;
  if (param_10[4] == 0) {
    if (param_10[8] == 0) {
      uVar13 = FUN_80040e98(*param_10,(int)piVar4);
    }
    else {
      uVar13 = FUN_80094ec0((int)(param_10 + 9),(int)piVar4);
    }
  }
  else {
    uVar13 = FUN_80040e98(*param_10,(int)piVar4);
  }
  local_24 = 0xffffffff;
  local_28 = 0;
  local_20 = iVar11 + 3U & 0xfffffffc;
  local_1c = 0x20;
  iVar6 = FUN_80050e70(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,0x6bf
                       ,1,&local_28,local_20,in_r8,in_r9,in_r10);
  DAT_804beb30 = iVar11 + 8;
  iVar8 = *(int *)(iVar6 + 4);
  DAT_804beb2c = (uint)*(ushort *)(iVar6 + 2);
  if (param_10[4] == 0) {
    if (param_10[8] == 0) {
      uVar13 = FUN_80040e98(*param_10,iVar6);
    }
    else {
      uVar13 = FUN_80094ec0((int)(param_10 + 9),iVar6);
    }
  }
  else {
    uVar13 = FUN_80040e98(*param_10,iVar6);
  }
  uVar12 = DAT_804beb2c << 5;
  if (uVar12 == 0) {
    DAT_804beb34 = 0;
  }
  else if (param_10[4] == 0) {
    if (param_10[8] == 0) {
      DAT_804beb34 = FUN_80040cd8(*param_10,uVar12,param_10[3],param_10 + 6);
      uVar13 = extraout_f1_00;
    }
    else {
      DAT_804beb34 = FUN_80094e80((int)(param_10 + 9),0x20,uVar12);
    }
  }
  else {
    DAT_804beb34 = FUN_80040db8(*param_10,uVar12,param_10[3],param_10 + 6);
    uVar13 = extraout_f1;
  }
  FUN_8000443c(DAT_804beb34,0,uVar12);
  local_48 = 0;
  local_44 = 0xffffffff;
  local_40 = DAT_804beb30 + 3U & 0xfffffffc;
  local_3c = DAT_804beb2c * 8 + 0x1f & 0xffffffe0;
  iVar7 = FUN_80050e70(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,0x6bf
                       ,1,&local_48,local_40,0xffffffff,in_r9,in_r10);
  iVar10 = 0;
  iVar9 = 0;
  iVar6 = iVar7;
  for (uVar12 = 0; uVar12 < DAT_804beb2c; uVar12 = uVar12 + 1) {
    puVar2 = (uint *)(DAT_804beb34 + iVar9);
    *puVar2 = uVar12;
    iVar9 = iVar9 + 0x20;
    puVar2[2] = iVar11 + iVar8 + iVar10;
    puVar2[5] = *(uint *)(iVar6 + 4);
    puVar2[4] = 0;
    piVar5 = (int *)(iVar6 + 4);
    iVar6 = iVar6 + 8;
    iVar10 = iVar10 + *piVar5;
  }
  if (param_10[4] == 0) {
    if (param_10[8] == 0) {
      FUN_80040e98(*param_10,iVar7);
    }
    else {
      FUN_80094ec0((int)(param_10 + 9),iVar7);
    }
  }
  else {
    FUN_80040e98(*param_10,iVar7);
  }
  DAT_805712c4 = param_10;
  return 1;
}



// ===== 8014108c FUN_8014108c =====

void FUN_8014108c(void)

{
  uint uVar1;
  
  for (uVar1 = 0; uVar1 < DAT_804beb2c; uVar1 = uVar1 + 1) {
    FUN_80141274(uVar1);
  }
  if (DAT_804beb34 != 0) {
    if (DAT_805712c4[4] == 0) {
      if (DAT_805712c4[8] == 0) {
        FUN_80040e98(*DAT_805712c4,DAT_804beb34);
      }
      else {
        FUN_80094ec0((int)(DAT_805712c4 + 9),DAT_804beb34);
      }
    }
    else {
      FUN_80040e98(*DAT_805712c4,DAT_804beb34);
    }
    DAT_804beb34 = 0;
  }
  DAT_805712c0 = 0;
  FUN_8000443c(-0x7fb414d8,0,0x10);
  return;
}



// ===== 80141164 FUN_80141164 =====

void FUN_80141164(void)

{
  return;
}



// ===== 80141168 FUN_80141168 =====

undefined4 FUN_80141168(void)

{
  return 1;
}



// ===== 80141170 FUN_80141170 =====

undefined4
FUN_80141170(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            )

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  int local_c;
  
  uVar7 = FUN_80141164();
  uVar1 = FUN_801412bc(param_9);
  if (uVar1 == 0) {
    if (param_9 < DAT_804beb2c) {
      iVar6 = DAT_804beb34 + param_9 * 0x20;
      uVar5 = *(uint *)(iVar6 + 0x14) + 0x1f;
      uVar4 = *(int *)(iVar6 + 0x10) + (uint)(0xffffffe0 < *(uint *)(iVar6 + 0x14));
      local_18 = 0;
      local_10 = *(int *)(iVar6 + 8) + 3U & 0xfffffffc;
      uVar1 = uVar5 & 0x1f | uVar4 & 0xffffffe0;
      local_14 = 0xffffffff;
      iVar3 = (uVar4 * 0x8000000 | uVar5 >> 5) + (uint)((int)uVar1 < 0 && (uVar5 & 0x1f) != 0);
      local_c = iVar3 * 0x20;
      uVar1 = FUN_80050e70(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           DAT_805712c4,0x6bf,1,&local_18,uVar1,iVar3,uVar4,uVar5);
      uVar2 = FUN_800510bc(uVar1,(undefined4 *)0x0);
      *(undefined4 *)(iVar6 + 4) = uVar2;
      uVar2 = 1;
      *(uint *)(iVar6 + 0x18) = uVar1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 80141274 FUN_80141274 =====

undefined4 FUN_80141274(uint param_1)

{
  int iVar1;
  
  iVar1 = FUN_80141168();
  if (iVar1 != 0) {
    FUN_801412bc(param_1);
  }
  return 1;
}



// ===== 801412bc FUN_801412bc =====

uint FUN_801412bc(uint param_1)

{
  uint uVar1;
  
  if (param_1 < DAT_804beb2c) {
    uVar1 = *(uint *)(DAT_804beb34 + param_1 * 0x20 + 0x18);
    return (-uVar1 | uVar1) >> 0x1f;
  }
  return 0;
}



// ===== 801412f8 FUN_801412f8 =====

wchar_t * FUN_801412f8(uint param_1,uint param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  wchar_t *pwVar3;
  int iVar4;
  
  uVar1 = FUN_801412bc(param_1);
  if (uVar1 == 0) {
    pwVar3 = u_No_loaded_Category____80364370;
  }
  else {
    iVar4 = DAT_804beb34 + param_1 * 0x20;
    if (param_2 < *(uint *)(iVar4 + 4)) {
      if (param_3 != (int *)0x0) {
        *param_3 = 0;
        iVar2 = FUN_8025e7a4(*(int *)(*(int *)(iVar4 + 0x18) + param_2 * 4));
        *param_3 = iVar2;
      }
      pwVar3 = *(wchar_t **)(*(int *)(iVar4 + 0x18) + param_2 * 4);
    }
    else {
      pwVar3 = DAT_80570820;
    }
  }
  return pwVar3;
}



// ===== 801413a8 FUN_801413a8 =====

undefined4
FUN_801413a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  uVar2 = 0;
  do {
    iVar1 = FUN_80141170(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar2);
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x1a);
  return uVar3;
}



// ===== 80141400 FUN_80141400 =====

undefined4 * FUN_80141400(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  FUN_800efd28(param_1);
  puVar1 = param_1 + 3;
  *param_1 = &DAT_803643a0;
  do {
    FUN_80141f9c(puVar1);
    puVar1 = puVar1 + 8;
  } while (puVar1 < param_1 + 0x43);
  param_1[0x43] = FLOAT_80574450;
  return param_1;
}



// ===== 80141470 FUN_80141470 =====

/* WARNING: Removing unreachable block (ram,0x8014147c) */

double FUN_80141470(undefined8 param_1,double param_2)

{
  double dVar1;
  
  dVar1 = (double)FUN_80089fc8(param_1,param_2,&DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
  return dVar1;
}



// ===== 801414a0 FUN_801414a0 =====

void FUN_801414a0(int *param_1,int param_2)

{
  float fVar1;
  uint uVar2;
  
  if ((param_1[0x24] & 0x4000U) == 0) {
    FUN_800841d4(param_1,0,0);
    uVar2 = param_1[0x20];
    param_1[0x20] = uVar2 | 0x20000000;
    if ((int)((uVar2 | 0x20000000) << 2 | uVar2 >> 0x1e) < 0) {
      param_1[0x20] = uVar2 | 0x28000000;
    }
    fVar1 = FLOAT_80574458;
    if (param_2 == 0) {
      fVar1 = FLOAT_80574458 * FLOAT_80574450;
    }
    if (param_1[0x1c] != 0) {
      *(float *)(param_1[0x1c] + 0x58) = fVar1;
    }
  }
  else if (param_2 == 0) {
    FUN_800f3ca4(param_1);
  }
  else {
    FUN_800f3c58(param_1);
  }
  return;
}



// ===== 80141548 FUN_80141548 =====

void FUN_80141548(int param_1,uint param_2)

{
  if ((*(uint *)(param_1 + 0x90) & 0x8070c27f) == 0) {
    return;
  }
  *(uint *)(param_1 + 0xc4) = (-param_2 | param_2) >> 0x1f;
  return;
}



// ===== 80141570 FUN_80141570 =====

void FUN_80141570(int param_1)

{
  int iVar1;
  int iVar2;
  
  *(float *)(param_1 + 0x10c) = FLOAT_80574450;
  iVar1 = FUN_80097da4();
  FUN_800abca8(*(int *)(iVar1 + 0x4c));
  iVar1 = FUN_80097da4();
  iVar1 = FUN_802558e4((double)((float)((double)CONCAT44(0x43300000,
                                                         *(undefined4 *)(*(int *)(iVar1 + 8) + 0x6c)
                                                        ) - DOUBLE_80574460) + FLOAT_8057445c));
  iVar2 = FUN_80097da4();
  *(int *)(*(int *)(iVar2 + 8) + 0x6c) = iVar1;
  return;
}



// ===== 801415e8 FUN_801415e8 =====

undefined4 FUN_801415e8(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = FUN_80097da4();
  iVar3 = FUN_800abc3c(*(int *)(iVar3 + 0x4c));
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    iVar3 = *(int *)(param_2 + 0x70);
    if (*(int *)(iVar3 + 0x48) == 0) {
      FUN_80141570(param_1);
      uVar4 = 0;
    }
    else {
      fVar1 = *(float *)(param_1 + 0x10c);
      fVar2 = *(float *)(iVar3 + 0x54);
      if (FLOAT_80574454 <= fVar1) {
        if (fVar1 == fVar2) {
          if (*(float *)(iVar3 + 0x58) <= FLOAT_80574454) {
            if (fVar2 <= FLOAT_80574454) {
              *(float *)(param_1 + 0x10c) = fVar1 - FLOAT_80574458;
              FUN_80141570(param_1);
              return 0;
            }
          }
          else if (*(float *)(*(int *)(iVar3 + 0x48) + 0x18) <= fVar2) {
            FUN_80141570(param_1);
            return 0;
          }
          uVar4 = 1;
        }
        else {
          *(float *)(param_1 + 0x10c) = fVar2;
          uVar4 = 1;
        }
      }
      else {
        *(float *)(param_1 + 0x10c) = fVar2;
        uVar4 = 1;
      }
    }
  }
  return uVar4;
}



// ===== 801416e4 FUN_801416e4 =====

/* WARNING: Removing unreachable block (ram,0x80141d00) */
/* WARNING: Removing unreachable block (ram,0x801416f4) */

void FUN_801416e4(undefined4 param_1,undefined4 param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  uint *puVar7;
  int iVar8;
  int *piVar9;
  double dVar10;
  undefined8 uVar11;
  
  uVar11 = FUN_80255a0c();
  iVar5 = (int)((ulonglong)uVar11 >> 0x20);
  iVar8 = (int)uVar11;
  if (iVar8 != 0x162) {
    if (iVar8 < 0x162) {
      if (iVar8 != 0x140) {
        if (iVar8 < 0x140) {
          if ((0xb8 < iVar8) || (iVar8 < 0xab)) goto LAB_80141d00;
        }
        else if (iVar8 != 0x15e) goto LAB_80141d00;
      }
    }
    else if (iVar8 < 0x181) {
      if (iVar8 != 0x176) goto LAB_80141d00;
    }
    else if (0x182 < iVar8) goto LAB_80141d00;
  }
  piVar4 = (int *)FUN_800a7a44(*param_3);
  if (piVar4 != (int *)0x0) {
    piVar9 = (int *)0x0;
    if ((piVar4[0x24] & 7U) != 0) {
      piVar9 = piVar4;
    }
    if (iVar8 == 0xb7) {
      FUN_801414a0(piVar4,0);
    }
    else if (iVar8 < 0xb7) {
      if (iVar8 == 0xb0) {
        fVar1 = (float)((double)(CONCAT44(0x43300000,param_3[1]) ^ 0x80000000) - DOUBLE_80574480) /
                FLOAT_80574478;
        piVar4[7] = (int)fVar1;
        piVar4[8] = (int)fVar1;
        piVar4[9] = (int)fVar1;
      }
      else if (iVar8 < 0xb0) {
        if (iVar8 == 0xad) {
          fVar1 = (FLOAT_80574468 *
                  (float)((double)(CONCAT44(0x43300000,param_3[1]) ^ 0x80000000) - DOUBLE_80574480))
                  / FLOAT_8057446c;
          if (fVar1 <= FLOAT_80574468) {
            if (fVar1 <= FLOAT_80574474) {
              fVar1 = FLOAT_80574470 + fVar1;
            }
          }
          else {
            fVar1 = fVar1 - FLOAT_80574470;
          }
          piVar4[4] = (int)fVar1;
        }
        else if (iVar8 < 0xad) {
          if (iVar8 == 0xab) {
            (**(code **)(*piVar4 + 0x20))
                      ((double)(float)((double)(CONCAT44(0x43300000,param_3[1]) ^ 0x80000000) -
                                      DOUBLE_80574480),
                       (double)(float)((double)(CONCAT44(0x43300000,param_3[2]) ^ 0x80000000) -
                                      DOUBLE_80574480),
                       (double)(float)((double)(CONCAT44(0x43300000,param_3[3]) ^ 0x80000000) -
                                      DOUBLE_80574480),piVar4);
          }
          else if (0xaa < iVar8) {
            iVar5 = (**(code **)(*piVar4 + 0x28))(piVar4);
            dVar10 = (double)*(float *)(iVar5 + 8);
            pfVar6 = (float *)(**(code **)(*piVar4 + 0x28))(piVar4);
            dVar10 = FUN_80141470((double)*pfVar6,dVar10);
            (**(code **)(*piVar4 + 0x20))
                      ((double)(float)((double)(CONCAT44(0x43300000,param_3[1]) ^ 0x80000000) -
                                      DOUBLE_80574480),dVar10,
                       (double)(float)((double)(CONCAT44(0x43300000,param_3[2]) ^ 0x80000000) -
                                      DOUBLE_80574480),piVar4);
          }
        }
        else if (iVar8 < 0xaf) {
          (**(code **)(*piVar4 + 0x24))
                    ((double)((FLOAT_80574468 *
                              (float)((double)(CONCAT44(0x43300000,param_3[1]) ^ 0x80000000) -
                                     DOUBLE_80574480)) / FLOAT_8057446c),piVar4);
        }
        else {
          (**(code **)(*piVar4 + 0x24))
                    ((double)((FLOAT_80574468 *
                              (float)((double)(CONCAT44(0x43300000,param_3[1]) ^ 0x80000000) -
                                     DOUBLE_80574480)) / FLOAT_8057446c),piVar4);
        }
      }
      else if (iVar8 == 0xb4) {
        (**(code **)(*piVar4 + 0x4c))(piVar4,(uint)(-param_3[1] | param_3[1]) >> 0x1f);
      }
      else if (iVar8 < 0xb4) {
        if (iVar8 == 0xb2) {
          piVar4[8] = (int)((float)((double)(CONCAT44(0x43300000,param_3[1]) ^ 0x80000000) -
                                   DOUBLE_80574480) / FLOAT_80574478);
        }
        else if (iVar8 < 0xb2) {
          piVar4[7] = (int)((float)((double)(CONCAT44(0x43300000,param_3[1]) ^ 0x80000000) -
                                   DOUBLE_80574480) / FLOAT_80574478);
        }
        else {
          piVar4[9] = (int)((float)((double)(CONCAT44(0x43300000,param_3[1]) ^ 0x80000000) -
                                   DOUBLE_80574480) / FLOAT_80574478);
        }
      }
      else if (iVar8 < 0xb6) {
        if (piVar9 != (int *)0x0) {
          uVar3 = countLeadingZeros(param_3[1]);
          FUN_800ca2c4(piVar9,uVar3 >> 5);
          FUN_800ca28c((int)piVar9,4);
        }
      }
      else {
        FUN_801414a0(piVar4,1);
      }
    }
    else if (iVar8 == 0x162) {
      FUN_800842e0(piVar4,0);
    }
    else if (iVar8 < 0x162) {
      if (iVar8 == 0x140) {
        FUN_80141548((int)piVar4,param_3[1]);
      }
      else if (iVar8 < 0x140) {
        if (iVar8 < 0xb9) {
          FUN_801415e8(iVar5,(int)piVar4);
        }
      }
      else if ((iVar8 == 0x15e) && (piVar9 != (int *)0x0)) {
        uVar3 = FUN_800ca270((int)piVar9);
        FUN_800a796c(uVar3 & 1 ^ 1,0);
      }
    }
    else if (iVar8 == 0x181) {
      puVar7 = FUN_80141ef0(iVar5);
      if (puVar7 != (uint *)0x0) {
        *puVar7 = (uint)piVar4;
        dVar10 = DOUBLE_80574480;
        fVar1 = FLOAT_80574468;
        puVar7[7] = param_3[1];
        fVar2 = FLOAT_8057446c;
        puVar7[1] = (uint)(float)((double)(CONCAT44(0x43300000,param_3[2]) ^ 0x80000000) - dVar10);
        puVar7[2] = (uint)(float)((double)(CONCAT44(0x43300000,param_3[3]) ^ 0x80000000) - dVar10);
        puVar7[3] = (uint)(float)((double)(CONCAT44(0x43300000,param_3[4]) ^ 0x80000000) - dVar10);
        puVar7[4] = (uint)((fVar1 * (float)((double)(CONCAT44(0x43300000,param_3[5]) ^ 0x80000000) -
                                           dVar10)) / fVar2);
        puVar7[5] = (uint)((fVar1 * (float)((double)(CONCAT44(0x43300000,param_3[6]) ^ 0x80000000) -
                                           dVar10)) / fVar2);
        puVar7[6] = (uint)((fVar1 * (float)((double)(CONCAT44(0x43300000,param_3[7]) ^ 0x80000000) -
                                           dVar10)) / fVar2);
        FUN_8014200c(puVar7);
      }
    }
    else if (iVar8 < 0x181) {
      if ((iVar8 == 0x176) && (piVar9 != (int *)0x0)) {
        if (param_3[1] == 0) {
          FUN_800ca28c((int)piVar9,4);
        }
        else {
          FUN_800ca2a8((int)piVar9,4);
        }
      }
    }
    else if (iVar8 < 0x183) {
      fVar1 = (float)((double)(CONCAT44(0x43300000,param_3[1]) ^ 0x80000000) - DOUBLE_80574480) /
              FLOAT_80574478;
      if (fVar1 <= FLOAT_8057447c) {
        piVar4[0x28] = (int)FLOAT_80574454;
        piVar4[0x20] = piVar4[0x20] & 0xfdffffff;
      }
      else {
        piVar4[0x28] = (int)fVar1;
        piVar4[0x20] = piVar4[0x20] | 0x2000000;
      }
    }
  }
LAB_80141d00:
  FUN_80255a58();
  return;
}



// ===== 80141d20 FUN_80141d20 =====

void FUN_80141d20(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_80097da4();
  iVar1 = FUN_800ae1d0(*(int *)(iVar1 + 8));
  if (iVar1 != 0) {
    FUN_80141d6c(param_1,0);
  }
  return;
}



// ===== 80141d68 thunk_FUN_80141f50 =====

void thunk_FUN_80141f50(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(param_1 + 0xc);
  iVar1 = 0;
  do {
    FUN_80141fe8(puVar2);
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 8;
  } while (iVar1 < 8);
  return;
}



// ===== 80141d6c FUN_80141d6c =====

/* WARNING: Removing unreachable block (ram,0x80141e48) */
/* WARNING: Removing unreachable block (ram,0x80141e40) */
/* WARNING: Removing unreachable block (ram,0x80141d84) */
/* WARNING: Removing unreachable block (ram,0x80141d7c) */

void FUN_80141d6c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  double dVar4;
  double dVar5;
  
  dVar4 = (double)FLOAT_80574488;
  puVar3 = (uint *)(param_1 + 0xc);
  dVar5 = (double)FLOAT_80574454;
  iVar2 = 0;
  do {
    uVar1 = FUN_80141ff8(puVar3);
    if ((uVar1 != 0) && (puVar3[7] != 0)) {
      if (param_2 == 0) {
        (**(code **)(*(int *)*puVar3 + 0x4c))((int *)*puVar3,0);
      }
      else {
        (**(code **)(*(int *)*puVar3 + 0x4c))((int *)*puVar3,1);
        uVar1 = *puVar3;
        *(float *)(uVar1 + 0xa0) = (float)dVar5;
        *(uint *)(uVar1 + 0x80) = *(uint *)(uVar1 + 0x80) & 0xfdffffff;
        uVar1 = *puVar3;
        *(uint *)(uVar1 + 0x80) = *(uint *)(uVar1 + 0x80) | 0x4000000;
        *(float *)(uVar1 + 0x9c) = (float)ABS(dVar4);
      }
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 8;
  } while (iVar2 < 8);
  return;
}



// ===== 80141e6c FUN_80141e6c =====

void FUN_80141e6c(int param_1)

{
  FUN_80141d6c(param_1,0);
  return;
}



// ===== 80141e74 FUN_80141e74 =====

void FUN_80141e74(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_80141d6c(param_1,1);
  puVar3 = *(undefined4 **)(&DAT_8046d8d0 + DAT_80471a18 * 0x4150);
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) break;
    puVar2 = (undefined4 *)*puVar3;
    iVar1 = puVar3[2];
    puVar3 = puVar2;
    if (((*(uint *)(iVar1 + 0x90) & 7) != 0) && (*(int *)(iVar1 + 0x140) != 0)) {
      FUN_800ca28c(iVar1,4);
    }
  }
  return;
}



// ===== 80141ef0 FUN_80141ef0 =====

uint * FUN_80141ef0(int param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  puVar3 = (uint *)(param_1 + 0xc);
  iVar2 = 0;
  do {
    uVar1 = FUN_80141ff8(puVar3);
    if (uVar1 == 0) {
      return puVar3;
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 8;
  } while (iVar2 < 8);
  return (uint *)0x0;
}



// ===== 80141f50 FUN_80141f50 =====

void FUN_80141f50(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(param_1 + 0xc);
  iVar1 = 0;
  do {
    FUN_80141fe8(puVar2);
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 8;
  } while (iVar1 < 8);
  return;
}



// ===== 80141f9c FUN_80141f9c =====

undefined4 * FUN_80141f9c(undefined4 *param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_80574454;
  param_1[3] = FLOAT_80574454;
  param_1[2] = fVar1;
  param_1[1] = fVar1;
  param_1[6] = fVar1;
  param_1[5] = fVar1;
  param_1[4] = fVar1;
  FUN_80141fe8(param_1);
  return param_1;
}



// ===== 80141fe8 FUN_80141fe8 =====

void FUN_80141fe8(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[7] = 0;
  return;
}



// ===== 80141ff8 FUN_80141ff8 =====

uint FUN_80141ff8(uint *param_1)

{
  return (-*param_1 | *param_1) >> 0x1f;
}



// ===== 8014200c FUN_8014200c =====

void FUN_8014200c(uint *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_80141ff8(param_1);
  if (uVar1 == 0) {
    (**(code **)(*(int *)*param_1 + 0x4c))((int *)*param_1,param_1[7]);
  }
  else {
    (**(code **)(*(int *)*param_1 + 0x4c))((int *)*param_1,param_1[7]);
    (**(code **)(*(int *)*param_1 + 0x1c))((int *)*param_1,param_1 + 1);
    uVar1 = *param_1;
    *(uint *)(uVar1 + 0x10) = param_1[4];
    *(uint *)(uVar1 + 0x14) = param_1[5];
    *(uint *)(uVar1 + 0x18) = param_1[6];
  }
  return;
}



// ===== 801420a8 FUN_801420a8 =====

void FUN_801420a8(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xf] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  return;
}



// ===== 801420d4 FUN_801420d4 =====

void FUN_801420d4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 extraout_f1;
  undefined8 uVar5;
  
  piVar1 = (int *)FUN_800545e4();
  iVar2 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x376,
                       -1,0,0xffffffff);
  *param_9 = iVar2;
  iVar2 = FUN_80037914(iVar2);
  *param_9 = iVar2;
  iVar2 = 0;
  piVar1 = param_9;
  uVar5 = extraout_f1;
  do {
    uVar3 = FUN_80037988(*param_9,iVar2);
    piVar1[2] = uVar3;
    iVar4 = FUN_800510bc(uVar3,(undefined4 *)0x0);
    iVar2 = iVar2 + 1;
    piVar1[6] = iVar4;
    piVar1 = piVar1 + 1;
  } while (iVar2 < 4);
  piVar1 = (int *)FUN_800545e4();
  iVar2 = FUN_80050dd4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x557,1,
                       0,0xffffffff);
  iVar4 = FUN_80045be0(iVar2);
  iVar4 = FUN_8004bf2c(iVar4,0);
  param_9[0x18] = iVar4;
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,iVar2);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),iVar2);
    }
  }
  else {
    FUN_80040e98(*piVar1,iVar2);
  }
  return;
}



// ===== 801421ec FUN_801421ec =====

void FUN_801421ec(int param_1)

{
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}



// ===== 80142210 FUN_80142210 =====

void FUN_80142210(int param_1)

{
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}



// ===== 80142234 FUN_80142234 =====

void FUN_80142234(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar2);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar2);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar2);
    }
    *param_1 = 0;
  }
  FUN_8004bc54(param_1[0x18]);
  return;
}



// ===== 801422dc FUN_801422dc =====

int FUN_801422dc(int param_1,int param_2,char param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_80142318(param_1,param_2,param_3);
  return *(int *)(iVar1 + 4) + param_4 * 8;
}



// ===== 80142318 FUN_80142318 =====

int FUN_80142318(int param_1,int param_2,char param_3)

{
  int iVar1;
  char cVar2;
  
  iVar1 = FUN_80081324();
  if ((iVar1 == 0) && (iVar1 = FUN_80081370(), iVar1 == 0)) {
    cVar2 = FUN_801423f0(param_1,param_2);
    iVar1 = FUN_801423cc(param_1,param_2);
    iVar1 = *(int *)(iVar1 + 4) + ((int)param_3 + (int)cVar2 / 2) * 8;
  }
  else {
    iVar1 = FUN_801423cc(param_1,param_2);
    iVar1 = *(int *)(iVar1 + 4) + param_3 * 8;
  }
  return iVar1;
}



// ===== 801423cc FUN_801423cc =====

int FUN_801423cc(int param_1,int param_2)

{
  return *(int *)(param_1 + (uint)DAT_80492821 * 4 + 8) + param_2 * 8;
}



// ===== 801423f0 FUN_801423f0 =====

undefined1 FUN_801423f0(int param_1,int param_2)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)FUN_801423cc(param_1,param_2);
  return *puVar1;
}



// ===== 80142414 FUN_80142414 =====

undefined1 FUN_80142414(int param_1,int param_2,char param_3)

{
  int iVar1;
  
  iVar1 = FUN_80142318(param_1,param_2,param_3);
  return *(undefined1 *)(iVar1 + 2);
}



// ===== 8014243c FUN_8014243c =====

undefined4 FUN_8014243c(int param_1,int param_2,char param_3,int param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801422dc(param_1,param_2,param_3,param_4);
  return *puVar1;
}



// ===== 80142464 FUN_80142464 =====

undefined1 FUN_80142464(int param_1,int param_2,char param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_801422dc(param_1,param_2,param_3,param_4);
  return *(undefined1 *)(iVar1 + 6);
}



// ===== 8014248c FUN_8014248c =====

undefined1 FUN_8014248c(int param_1,int param_2,char param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_801422dc(param_1,param_2,param_3,param_4);
  return *(undefined1 *)(iVar1 + 4);
}



// ===== 801424b4 FUN_801424b4 =====

undefined1 FUN_801424b4(int param_1,int param_2,char param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_801422dc(param_1,param_2,param_3,param_4);
  return *(undefined1 *)(iVar1 + 5);
}



// ===== 801424dc FUN_801424dc =====

int FUN_801424dc(int param_1,int param_2,char param_3)

{
  char cVar2;
  uint uVar1;
  char cVar3;
  int iVar4;
  int iVar5;
  
  cVar2 = FUN_80142414(param_1,param_2,param_3);
  uVar1 = FUN_80040b64();
  iVar5 = 100;
  iVar4 = 0;
  while( true ) {
    if (cVar2 <= iVar4) {
      return 0;
    }
    cVar3 = FUN_80142464(param_1,param_2,param_3,iVar4);
    iVar5 = iVar5 - cVar3;
    if (iVar5 < (int)(uVar1 % 100)) break;
    iVar4 = iVar4 + 1;
  }
  return iVar4;
}



// ===== 80142580 FUN_80142580 =====

int FUN_80142580(int param_1,int param_2,char param_3,int param_4)

{
  int iVar1;
  char cVar4;
  char cVar5;
  uint uVar2;
  int iVar3;
  uint uVar6;
  
  cVar4 = FUN_8014248c(param_1,param_2,param_3,param_4);
  cVar5 = FUN_801424b4(param_1,param_2,param_3,param_4);
  uVar2 = FUN_80040b64();
  uVar6 = ((int)cVar5 - (int)cVar4) + 1;
  iVar1 = (int)cVar4 + (uVar2 - (uVar2 / uVar6) * uVar6);
  if (*(byte *)(param_1 + 0x4c) != 0) {
    iVar1 = iVar1 + (uint)*(byte *)(param_1 + 0x4c) + 1;
  }
  iVar3 = 10;
  if (iVar1 < 0xb) {
    iVar3 = iVar1;
  }
  *(int *)(param_1 + 0x30) = (int)cVar5;
  return iVar3;
}



// ===== 8014261c FUN_8014261c =====

int FUN_8014261c(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0x14;
  if (*(int *)(param_1 + 0x2c) < 2) {
    iVar3 = 0x32;
  }
  if (DAT_80492b98 == '\0') {
    iVar2 = FUN_80081324();
    if (iVar2 == 0) {
      iVar2 = FUN_80081370();
      if (iVar2 == 0) {
        iVar2 = FUN_800813c0();
        if (iVar2 == 0) {
          iVar2 = FUN_800813fc();
          if (iVar2 != 0) {
            iVar3 = iVar3 + 5;
          }
        }
        else {
          iVar3 = iVar3 + 0x14;
        }
      }
      else {
        iVar3 = iVar3 + 0x1e;
      }
    }
    else {
      iVar3 = iVar3 + 10;
    }
  }
  else if (DAT_80492b98 == '\x01') {
    iVar3 = iVar3 + 0x14;
  }
  else if (DAT_80492b98 == '\x02') {
    iVar3 = iVar3 + 0x14;
  }
  if ((DAT_80492c58 & 0x40) != 0) {
    iVar3 = iVar3 + 100;
  }
  if ((((DAT_8049282a < DAT_80492824) || (DAT_8049282b < DAT_80492825)) ||
      (DAT_80492824 < DAT_80492828)) || (DAT_80492825 < DAT_80492829)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    iVar3 = iVar3 + 0x32;
  }
  return iVar3;
}



// ===== 8014274c FUN_8014274c =====

void FUN_8014274c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  FUN_801420d4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)&DAT_804beb38)
  ;
  FUN_8014293c();
  return;
}



// ===== 8014278c FUN_8014278c =====

void FUN_8014278c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,char param_10,undefined1 param_11)

{
  undefined8 uVar1;
  
  uVar1 = FUN_801421ec(-0x7fb414c8);
  FUN_80142f50(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_804beba0,param_9,
               param_10 + -1,param_11);
  return;
}



// ===== 801427f4 FUN_801427f4 =====

void FUN_801427f4(void)

{
  FUN_8014305c(-0x7fb41460);
  FUN_80142210(-0x7fb414c8);
  FUN_801428a4(9);
  return;
}



// ===== 80142830 FUN_80142830 =====

void FUN_80142830(void)

{
  FUN_801430ac(-0x7fb41460);
  FUN_80142234((int *)&DAT_804beb38);
  return;
}



// ===== 80142864 FUN_80142864 =====

void FUN_80142864(void)

{
  FUN_80143004(-0x7fb41460);
  DAT_805712c8 = DAT_804beba4;
  return;
}



// ===== 801428a0 thunk_FUN_801427f4 =====

void thunk_FUN_801427f4(void)

{
  FUN_8014305c(-0x7fb41460);
  FUN_80142210(-0x7fb414c8);
  FUN_801428a4(9);
  return;
}



// ===== 801428a4 FUN_801428a4 =====

void FUN_801428a4(int param_1)

{
  FUN_801434ac(-0x7fb41460,param_1);
  return;
}



// ===== 801428b4 FUN_801428b4 =====

void FUN_801428b4(void)

{
  FUN_801434ac(-0x7fb41460,DAT_804beb80);
  return;
}



// ===== 801428cc FUN_801428cc =====

void FUN_801428cc(undefined2 *param_1)

{
  *param_1 = (short)DAT_804beb60;
  *(char *)((int)param_1 + 3) = (char)DAT_804beb64;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}



// ===== 801428f0 FUN_801428f0 =====

undefined4 FUN_801428f0(void)

{
  return DAT_804beb88;
}



// ===== 80142900 FUN_80142900 =====

void FUN_80142900(void)

{
  FUN_801420a8((undefined4 *)&DAT_804beb38);
  DAT_804beba0 = &DAT_804beb38;
  return;
}



// ===== 8014293c FUN_8014293c =====

void FUN_8014293c(void)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a0c();
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  uVar5 = (undefined4)uVar6;
  piVar3 = (int *)FUN_800545e4();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      puVar4 = (undefined4 *)FUN_80040cd8(*piVar3,0xc,piVar3[3],piVar3 + 6);
    }
    else {
      puVar4 = (undefined4 *)FUN_80094e80((int)(piVar3 + 9),0x20,0xc);
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_80040db8(*piVar3,0xc,piVar3[3],piVar3 + 6);
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = uVar5;
    puVar4[1] = &DAT_80364460;
  }
  *(undefined4 **)(iVar2 + 8) = puVar4;
  piVar3 = (int *)FUN_800545e4();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      puVar4 = (undefined4 *)FUN_80040cd8(*piVar3,0x660,piVar3[3],piVar3 + 6);
    }
    else {
      puVar4 = (undefined4 *)FUN_80094e80((int)(piVar3 + 9),0x20,0x660);
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_80040db8(*piVar3,0x660,piVar3[3],piVar3 + 6);
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = uVar5;
    puVar4[1] = &DAT_8036444c;
    FUN_80144d68(puVar4 + 4);
    FUN_80079efc(puVar4 + 299);
    fVar1 = FLOAT_80574490;
    puVar4[0x14a] = FLOAT_80574490;
    puVar4[0x149] = fVar1;
    puVar4[0x148] = fVar1;
    FUN_80079efc(puVar4 + 0x14f);
    fVar1 = FLOAT_80574490;
    puVar4[0x16e] = FLOAT_80574490;
    puVar4[0x16d] = fVar1;
    puVar4[0x16c] = fVar1;
    FUN_80079efc(puVar4 + 0x173);
    fVar1 = FLOAT_80574490;
    puVar4[0x192] = FLOAT_80574490;
    puVar4[0x191] = fVar1;
    puVar4[400] = fVar1;
  }
  *(undefined4 **)(iVar2 + 0x10) = puVar4;
  piVar3 = (int *)FUN_800545e4();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      puVar4 = (undefined4 *)FUN_80040cd8(*piVar3,0x10,piVar3[3],piVar3 + 6);
    }
    else {
      puVar4 = (undefined4 *)FUN_80094e80((int)(piVar3 + 9),0x20,0x10);
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_80040db8(*piVar3,0x10,piVar3[3],piVar3 + 6);
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = uVar5;
    puVar4[1] = &DAT_80364438;
  }
  *(undefined4 **)(iVar2 + 0x14) = puVar4;
  piVar3 = (int *)FUN_800545e4();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      puVar4 = (undefined4 *)FUN_80040cd8(*piVar3,0xc,piVar3[3],piVar3 + 6);
    }
    else {
      puVar4 = (undefined4 *)FUN_80094e80((int)(piVar3 + 9),0x20,0xc);
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_80040db8(*piVar3,0xc,piVar3[3],piVar3 + 6);
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = uVar5;
    puVar4[1] = &DAT_803643e8;
  }
  *(undefined4 **)(iVar2 + 0x24) = puVar4;
  piVar3 = (int *)FUN_800545e4();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      puVar4 = (undefined4 *)FUN_80040cd8(*piVar3,0xc,piVar3[3],piVar3 + 6);
    }
    else {
      puVar4 = (undefined4 *)FUN_80094e80((int)(piVar3 + 9),0x20,0xc);
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_80040db8(*piVar3,0xc,piVar3[3],piVar3 + 6);
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = uVar5;
    puVar4[1] = &DAT_803643d4;
  }
  *(undefined4 **)(iVar2 + 0x2c) = puVar4;
  piVar3 = (int *)FUN_800545e4();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      puVar4 = (undefined4 *)FUN_80040cd8(*piVar3,0xc,piVar3[3],piVar3 + 6);
    }
    else {
      puVar4 = (undefined4 *)FUN_80094e80((int)(piVar3 + 9),0x20,0xc);
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_80040db8(*piVar3,0xc,piVar3[3],piVar3 + 6);
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = uVar5;
    puVar4[1] = &DAT_80364424;
  }
  *(undefined4 **)(iVar2 + 0x18) = puVar4;
  piVar3 = (int *)FUN_800545e4();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      puVar4 = (undefined4 *)FUN_80040cd8(*piVar3,0xc,piVar3[3],piVar3 + 6);
    }
    else {
      puVar4 = (undefined4 *)FUN_80094e80((int)(piVar3 + 9),0x20,0xc);
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_80040db8(*piVar3,0xc,piVar3[3],piVar3 + 6);
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = uVar5;
    puVar4[1] = &DAT_80364410;
  }
  *(undefined4 **)(iVar2 + 0x1c) = puVar4;
  piVar3 = (int *)FUN_800545e4();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      puVar4 = (undefined4 *)FUN_80040cd8(*piVar3,0xc,piVar3[3],piVar3 + 6);
    }
    else {
      puVar4 = (undefined4 *)FUN_80094e80((int)(piVar3 + 9),0x20,0xc);
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_80040db8(*piVar3,0xc,piVar3[3],piVar3 + 6);
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = uVar5;
    puVar4[1] = &DAT_803643fc;
  }
  *(undefined4 **)(iVar2 + 0x20) = puVar4;
  piVar3 = (int *)FUN_800545e4();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      puVar4 = (undefined4 *)FUN_80040cd8(*piVar3,0xc0,piVar3[3],piVar3 + 6);
    }
    else {
      puVar4 = (undefined4 *)FUN_80094e80((int)(piVar3 + 9),0x20,0xc0);
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_80040db8(*piVar3,0xc0,piVar3[3],piVar3 + 6);
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = uVar5;
    puVar4[1] = &DAT_803643c0;
    FUN_80079efc(puVar4 + 3);
    fVar1 = FLOAT_80574490;
    puVar4[0x23] = FLOAT_80574490;
    puVar4[0x22] = fVar1;
    puVar4[0x21] = fVar1;
    puVar4[0x2c] = fVar1;
    puVar4[0x2b] = fVar1;
    puVar4[0x2a] = fVar1;
  }
  *(undefined4 **)(iVar2 + 0x28) = puVar4;
  *(undefined4 *)(iVar2 + 4) = 9;
  FUN_80255a58();
  return;
}



// ===== 80142e6c FUN_80142e6c =====

void FUN_80142e6c(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return;
}



// ===== 80142ef8 FUN_80142ef8 =====

int FUN_80142ef8(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_80079f14(param_1,-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80142f50 FUN_80142f50 =====

void FUN_80142f50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10,char param_11,undefined1 param_12)

{
  int iVar1;
  undefined4 uVar2;
  
  *(int *)(*param_9 + 0x34) = param_10;
  *(char *)(*param_9 + 0x38) = param_11;
  *(undefined1 *)(*param_9 + 0x4c) = param_12;
  iVar1 = FUN_801424dc(*param_9,param_10,param_11);
  *(int *)(*param_9 + 0x3c) = iVar1;
  uVar2 = FUN_8014243c(*param_9,param_10,param_11,*(int *)(*param_9 + 0x3c));
  *(undefined4 *)(*param_9 + 0x28) = uVar2;
  iVar1 = FUN_80142580(*param_9,param_10,param_11,*(int *)(*param_9 + 0x3c));
  *(int *)(*param_9 + 0x2c) = iVar1;
  param_9[1] = 0;
  FUN_80141170(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x15);
  return;
}



// ===== 80143004 FUN_80143004 =====

void FUN_80143004(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + *(int *)(param_1 + 4) * 4 + 8) + 4) + 0xc))();
  if (iVar1 == 0) {
    FUN_80143520(param_1);
  }
  return;
}



// ===== 8014305c FUN_8014305c =====

void FUN_8014305c(int param_1)

{
  FUN_80141274(0x15);
  (**(code **)(*(int *)(*(int *)(param_1 + *(int *)(param_1 + 4) * 4 + 8) + 4) + 0x10))();
  return;
}



// ===== 801430ac FUN_801430ac =====

void FUN_801430ac(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar2);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar2);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar2);
    }
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar2);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar2);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar2);
    }
  }
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar2);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar2);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar2);
    }
  }
  iVar2 = *(int *)(param_1 + 0x24);
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar2);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar2);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar2);
    }
  }
  iVar2 = *(int *)(param_1 + 0x2c);
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar2);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar2);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar2);
    }
  }
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar2);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar2);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar2);
    }
  }
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar2);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar2);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar2);
    }
  }
  iVar2 = *(int *)(param_1 + 0x20);
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar2);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar2);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar2);
    }
  }
  iVar2 = *(int *)(param_1 + 0x28);
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar2);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar2);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar2);
    }
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}



// ===== 801434ac FUN_801434ac =====

void FUN_801434ac(int param_1,int param_2)

{
  (**(code **)(*(int *)(*(int *)(param_1 + *(int *)(param_1 + 4) * 4 + 8) + 4) + 0x10))();
  *(int *)(param_1 + 4) = param_2;
  (**(code **)(*(int *)(*(int *)(param_1 + param_2 * 4 + 8) + 4) + 8))();
  return;
}



// ===== 80143520 FUN_80143520 =====

void FUN_80143520(int param_1)

{
  int iVar1;
  
  (**(code **)(*(int *)(*(int *)(param_1 + *(int *)(param_1 + 4) * 4 + 8) + 4) + 0x10))();
  iVar1 = *(int *)(*(int *)(param_1 + *(int *)(param_1 + 4) * 4 + 8) + 8);
  *(int *)(param_1 + 4) = iVar1;
  (**(code **)(*(int *)(*(int *)(param_1 + iVar1 * 4 + 8) + 4) + 8))();
  return;
}



// ===== 801435a8 FUN_801435a8 =====

undefined4 FUN_801435a8(int *param_1)

{
  uint uVar1;
  double dVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  int iVar6;
  int iVar7;
  
  *(undefined4 *)(*param_1 + 0x40) = 1;
  iVar6 = *param_1;
  iVar7 = *(int *)(iVar6 + 0x2c);
  uVar1 = DAT_804990b1 / 10;
  if ((int)uVar1 < iVar7) {
    if ((int)(iVar7 - uVar1) < 3) {
      *(undefined4 *)(iVar6 + 0x44) = 1;
    }
    else if ((int)(iVar7 - DAT_804990b1 / 10) < 6) {
      *(undefined4 *)(iVar6 + 0x44) = 2;
    }
    else {
      *(undefined4 *)(iVar6 + 0x44) = 2;
    }
  }
  else {
    *(undefined4 *)(iVar6 + 0x44) = 0;
  }
  dVar5 = DOUBLE_805744b0;
  fVar4 = FLOAT_805744ac;
  fVar3 = FLOAT_805744a8;
  dVar2 = DOUBLE_80574498;
  *(int *)(*param_1 + 0x58) =
       (int)(DOUBLE_80574498 *
            (double)((FLOAT_805744a0 +
                     (float)((double)CONCAT44(0x43300000,(uint)DAT_804990b1) - DOUBLE_805744b0)) /
                    FLOAT_805744a4));
  *(int *)(*param_1 + 0x5c) =
       (int)(dVar2 * (double)((fVar3 + (float)((double)CONCAT44(0x43300000,(uint)DAT_804990b1) -
                                              dVar5)) / fVar4));
  iVar6 = *param_1;
  *(int *)(iVar6 + 0x54) = (100 - *(int *)(iVar6 + 0x58)) - *(int *)(iVar6 + 0x5c);
  return 0;
}



// ===== 80143700 FUN_80143700 =====

void FUN_80143700(void)

{
  float fVar1;
  double dVar2;
  uint uVar3;
  int *piVar4;
  double dVar5;
  double dVar6;
  
  piVar4 = (int *)FUN_80255a04();
  piVar4[2] = 9;
  piVar4[0x128] = 0;
  FUN_80144f34(piVar4 + 4,*(int *)(*piVar4 + 0x60));
  piVar4[0x148] = piVar4[0x22];
  piVar4[0x149] = piVar4[0x23];
  dVar2 = DOUBLE_80574498;
  dVar5 = (double)CONCAT44(0x43300000,*(uint *)(*piVar4 + 0x54) ^ 0x80000000) - DOUBLE_805744c0;
  piVar4[0x14c] = piVar4[0x26];
  piVar4[0x14b] = (int)(float)((double)(float)piVar4[0x25] * (dVar5 / dVar2));
  (**(code **)(piVar4[299] + 0xc))(piVar4 + 299);
  (**(code **)(piVar4[299] + 0x1c))
            ((double)(float)piVar4[0x148],(double)(float)piVar4[0x149],(double)(float)piVar4[0x14b],
             (double)(float)piVar4[0x14c],piVar4 + 299);
  piVar4[0x142] = 1;
  piVar4[0x131] = -1;
  dVar5 = DOUBLE_805744c0;
  piVar4[0x138] = 0;
  piVar4[0x139] = 0;
  dVar2 = DOUBLE_80574498;
  piVar4[0x143] = 1;
  *(undefined1 *)(piVar4 + 0x13e) = 0xfb;
  *(undefined1 *)((int)piVar4 + 0x4f9) = 0x53;
  *(undefined1 *)((int)piVar4 + 0x4fa) = 0x22;
  *(undefined1 *)((int)piVar4 + 0x4fb) = 0xff;
  *(undefined1 *)(piVar4 + 0x13f) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x4fd) = 200;
  *(undefined1 *)((int)piVar4 + 0x4fe) = 0x37;
  *(undefined1 *)((int)piVar4 + 0x4ff) = 0xff;
  *(undefined1 *)(piVar4 + 0x140) = 0xfb;
  *(undefined1 *)((int)piVar4 + 0x501) = 0x53;
  *(undefined1 *)((int)piVar4 + 0x502) = 0x22;
  *(undefined1 *)((int)piVar4 + 0x503) = 0xff;
  *(undefined1 *)(piVar4 + 0x141) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x505) = 200;
  *(undefined1 *)((int)piVar4 + 0x506) = 0x37;
  *(undefined1 *)((int)piVar4 + 0x507) = 0xff;
  *(undefined1 *)(piVar4 + 0x136) = 0xff;
  piVar4[0x16c] = (int)((float)piVar4[0x14b] + (float)piVar4[0x22]);
  piVar4[0x16d] = piVar4[0x149];
  uVar3 = *(uint *)(*piVar4 + 0x58);
  piVar4[0x170] = piVar4[0x14c];
  piVar4[0x16f] =
       (int)(float)((double)(float)piVar4[0x25] *
                   (((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - dVar5) / dVar2));
  (**(code **)(piVar4[0x14f] + 0xc))(piVar4 + 0x14f);
  (**(code **)(piVar4[0x14f] + 0x1c))
            ((double)(float)piVar4[0x16c],(double)(float)piVar4[0x16d],(double)(float)piVar4[0x16f],
             (double)(float)piVar4[0x170],piVar4 + 0x14f);
  piVar4[0x166] = 1;
  piVar4[0x155] = -1;
  dVar5 = DOUBLE_805744c0;
  piVar4[0x15c] = 0;
  piVar4[0x15d] = 0;
  dVar2 = DOUBLE_80574498;
  piVar4[0x167] = 1;
  *(undefined1 *)(piVar4 + 0x162) = 0x3e;
  *(undefined1 *)((int)piVar4 + 0x589) = 0xc5;
  *(undefined1 *)((int)piVar4 + 0x58a) = 0xfd;
  *(undefined1 *)((int)piVar4 + 0x58b) = 0xff;
  *(undefined1 *)(piVar4 + 0x163) = 0x1d;
  *(undefined1 *)((int)piVar4 + 0x58d) = 0x97;
  *(undefined1 *)((int)piVar4 + 0x58e) = 0xf8;
  *(undefined1 *)((int)piVar4 + 0x58f) = 0xff;
  *(undefined1 *)(piVar4 + 0x164) = 0x3e;
  *(undefined1 *)((int)piVar4 + 0x591) = 0xc5;
  *(undefined1 *)((int)piVar4 + 0x592) = 0xfd;
  *(undefined1 *)((int)piVar4 + 0x593) = 0xff;
  *(undefined1 *)(piVar4 + 0x165) = 0x1d;
  *(undefined1 *)((int)piVar4 + 0x595) = 0x97;
  *(undefined1 *)((int)piVar4 + 0x596) = 0xf8;
  *(undefined1 *)((int)piVar4 + 0x597) = 0xff;
  *(undefined1 *)(piVar4 + 0x15a) = 0xff;
  piVar4[400] = (int)((float)piVar4[0x16f] + (float)piVar4[0x14b] + (float)piVar4[0x22]);
  piVar4[0x191] = piVar4[0x16d];
  uVar3 = *(uint *)(*piVar4 + 0x5c);
  piVar4[0x194] = piVar4[0x170];
  piVar4[0x193] =
       (int)(float)((double)(float)piVar4[0x25] *
                   (((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - dVar5) / dVar2));
  (**(code **)(piVar4[0x173] + 0xc))(piVar4 + 0x173);
  (**(code **)(piVar4[0x173] + 0x1c))
            ((double)(float)piVar4[400],(double)(float)piVar4[0x191],(double)(float)piVar4[0x193],
             (double)(float)piVar4[0x194],piVar4 + 0x173);
  dVar2 = DOUBLE_805744b8;
  dVar6 = DOUBLE_805744b8 * (double)(float)piVar4[0x14b];
  dVar5 = DOUBLE_805744b8 * (double)(float)piVar4[0x16f];
  piVar4[0x18a] = 1;
  piVar4[0x179] = -1;
  piVar4[0x180] = 0;
  fVar1 = (float)dVar6 + (float)piVar4[0x27];
  piVar4[0x181] = 0;
  piVar4[0x18b] = 1;
  *(undefined1 *)(piVar4 + 0x186) = 0x97;
  *(undefined1 *)((int)piVar4 + 0x619) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x61a) = 0x9a;
  *(undefined1 *)((int)piVar4 + 0x61b) = 0xff;
  *(undefined1 *)(piVar4 + 0x187) = 0x7f;
  *(undefined1 *)((int)piVar4 + 0x61d) = 0xfa;
  *(undefined1 *)((int)piVar4 + 0x61e) = 0x9e;
  *(undefined1 *)((int)piVar4 + 0x61f) = 0xff;
  *(undefined1 *)(piVar4 + 0x188) = 0x97;
  *(undefined1 *)((int)piVar4 + 0x621) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x622) = 0x9a;
  *(undefined1 *)((int)piVar4 + 0x623) = 0xff;
  *(undefined1 *)(piVar4 + 0x189) = 0x7f;
  *(undefined1 *)((int)piVar4 + 0x625) = 0xfa;
  *(undefined1 *)((int)piVar4 + 0x626) = 0x9e;
  *(undefined1 *)((int)piVar4 + 0x627) = 0xff;
  *(undefined1 *)(piVar4 + 0x17e) = 0xff;
  piVar4[0x14e] = (int)(float)dVar6;
  piVar4[0x14d] = piVar4[0x27];
  piVar4[0x172] = (int)(float)dVar5;
  piVar4[0x171] = (int)fVar1;
  piVar4[0x196] = (int)(float)(dVar2 * (double)(float)piVar4[0x193]);
  piVar4[0x195] = (int)((float)dVar5 + fVar1);
  uVar3 = FUN_80040b64();
  piVar4[0x129] = uVar3 % 0x1e;
  uVar3 = FUN_80040b64();
  piVar4[0x197] = 0;
  piVar4[0x12a] = uVar3 % 0x14 + 10;
  *(undefined4 *)(*piVar4 + 0x50) = 0;
  FUN_8014551c((int)(piVar4 + 4),*(uint *)(*piVar4 + 0x54),*(int *)(*piVar4 + 0x58));
  FUN_80255a50();
  return;
}



// ===== 80143b04 FUN_80143b04 =====

undefined4 FUN_80143b04(int *param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  
  FUN_80145798((int)(param_1 + 4));
  FUN_8014596c(param_1 + 4,(int)(param_1 + 299));
  FUN_8014596c(param_1 + 4,(int)(param_1 + 0x14f));
  FUN_8014596c(param_1 + 4,(int)(param_1 + 0x173));
  FUN_8005250c(param_1 + 0x173);
  param_1[0x17d] = 1;
  FUN_8005250c(param_1 + 0x14f);
  param_1[0x159] = 1;
  FUN_8005250c(param_1 + 299);
  param_1[0x135] = 1;
  FUN_80145468((int)(param_1 + 4));
  iVar5 = *param_1;
  param_1[0x128] = param_1[0x128] + 1;
  if (*(int *)(iVar5 + 0x50) == 0) {
    if (param_1[0x127] != 0) {
      uVar3 = FUN_8014261c(iVar5);
      uVar4 = FUN_80040b64();
      fVar2 = FLOAT_80574490;
      if (uVar4 % 100 < uVar3) {
        *(undefined4 *)(*param_1 + 0x50) = 1;
        fVar1 = (float)param_1[4];
        param_1[3] = 0;
        if (fVar1 <= fVar2) {
          fVar1 = fVar1 - (float)((double)(CONCAT44(0x43300000,*(undefined4 *)(*param_1 + 0x2c)) ^
                                          0x80000000) - DOUBLE_805744c0);
        }
        else {
          fVar1 = fVar1 + (float)((double)(CONCAT44(0x43300000,*(undefined4 *)(*param_1 + 0x2c)) ^
                                          0x80000000) - DOUBLE_805744c0);
        }
        param_1[4] = (int)fVar1;
        goto LAB_80143cb8;
      }
    }
    FUN_801455f4((float *)(param_1 + 4),*(int *)(*param_1 + 0x54) / 2,*(int *)(*param_1 + 0x54));
  }
  else {
    FUN_801455f4((float *)(param_1 + 4),
                 (int)(FLOAT_805744c8 *
                       (float)((double)(CONCAT44(0x43300000,*(undefined4 *)(iVar5 + 0x58)) ^
                                       0x80000000) - DOUBLE_805744c0) +
                      (float)((double)(CONCAT44(0x43300000,*(undefined4 *)(iVar5 + 0x54)) ^
                                      0x80000000) - DOUBLE_805744c0)),100);
  }
LAB_80143cb8:
  FUN_80145798((int)(param_1 + 4));
  FUN_801454e4((int)(param_1 + 4));
  if (DAT_803541bc == 0) {
    uVar3 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar3 = DAT_80354140;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar3 = DAT_80354174;
  }
  else {
    uVar3 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar3 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar3 = uVar3 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar3 = uVar3 & *DAT_803541a8;
  }
  else {
    uVar3 = 0;
  }
  if (uVar3 == 0) {
    if (DAT_803541bc == 0) {
      uVar3 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar3 = DAT_8035415c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = DAT_80354190;
    }
    else {
      uVar3 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar3 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar3 = uVar3 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = uVar3 & *DAT_803541a8;
    }
    else {
      uVar3 = 0;
    }
    if (uVar3 == 0) goto LAB_80143e5c;
  }
  if (param_1[0x197] == 0) {
    bVar6 = (float)param_1[4] <= FLOAT_80574490;
    param_1[0x197] = param_1[0x128];
    if (bVar6) {
      param_1[4] = (int)FLOAT_805744d0;
    }
    else {
      param_1[4] = (int)FLOAT_805744cc;
    }
  }
LAB_80143e5c:
  iVar5 = param_1[0x197];
  if (iVar5 != 0) {
    if ((float)param_1[4] <= FLOAT_80574490) {
      param_1[4] = (int)(FLOAT_805744d0 +
                        (float)((double)(CONCAT44(0x43300000,param_1[0x128] - iVar5) ^ 0x80000000) -
                               DOUBLE_805744c0));
    }
    else {
      param_1[4] = (int)(FLOAT_805744cc -
                        (float)((double)(CONCAT44(0x43300000,param_1[0x128] - iVar5) ^ 0x80000000) -
                               DOUBLE_805744c0));
    }
    if (param_1[0x197] + 10 == param_1[0x128]) {
      iVar5 = FUN_80145758((int)(param_1 + 4));
      param_1[3] = iVar5;
      *(int *)(*param_1 + 0x40) = *(int *)(*param_1 + 0x40) + -1;
      uVar4 = param_1[3] & ~(param_1[3] >> 0x1f);
      param_1[3] = uVar4;
      uVar3 = 100;
      if ((int)uVar4 < 0x65) {
        uVar3 = uVar4;
      }
      param_1[3] = uVar3;
      return 0;
    }
  }
  uVar3 = FUN_800a8624(0xe0);
  if ((uVar3 == 0) || (param_1[0x197] != 0)) {
    if (param_1[0x128] < 0x259) {
      if (DAT_803541bc == 0) {
        uVar3 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar3 = DAT_80354144;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar3 = DAT_80354178;
      }
      else {
        uVar3 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar3 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar3 = uVar3 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar3 = uVar3 & *DAT_803541a8;
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 == 0) {
        return 1;
      }
    }
    param_1[3] = 0;
  }
  else {
    iVar5 = FUN_80145758((int)(param_1 + 4));
    param_1[3] = iVar5;
    *(int *)(*param_1 + 0x40) = *(int *)(*param_1 + 0x40) + -1;
    uVar4 = param_1[3] & ~(param_1[3] >> 0x1f);
    param_1[3] = uVar4;
    uVar3 = 100;
    if ((int)uVar4 < 0x65) {
      uVar3 = uVar4;
    }
    param_1[3] = uVar3;
  }
  return 0;
}



// ===== 801441e0 FUN_801441e0 =====

void FUN_801441e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  
  piVar7 = (int *)FUN_800545e4();
  iVar8 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar7,0x577,
                       1,0,0xffffffff);
  iVar9 = FUN_80045be0(iVar8);
  *(undefined4 *)(param_9 + 0x80) = 0xffffffff;
  iVar9 = FUN_8004bf2c(iVar9,0);
  *(int *)(param_9 + 0x80) = iVar9;
  piVar7 = (int *)FUN_800545e4();
  if (piVar7[4] == 0) {
    if (piVar7[8] == 0) {
      FUN_80040e98(*piVar7,iVar8);
    }
    else {
      FUN_80094ec0((int)(piVar7 + 9),iVar8);
    }
  }
  else {
    FUN_80040e98(*piVar7,iVar8);
  }
  fVar6 = FLOAT_805744e4;
  fVar5 = FLOAT_805744e0;
  fVar4 = FLOAT_805744dc;
  fVar3 = FLOAT_805744d8;
  fVar2 = FLOAT_805744d4;
  dVar11 = (double)FLOAT_805744dc;
  dVar10 = DOUBLE_805744b8 * dVar11;
  *(float *)(param_9 + 0x84) = FLOAT_805744d4;
  fVar1 = (float)dVar10;
  *(float *)(param_9 + 0x88) = fVar3;
  *(float *)(param_9 + 0x90) = fVar4;
  *(float *)(param_9 + 0x94) = fVar5;
  *(float *)(param_9 + 0x9c) = fVar1;
  *(float *)(param_9 + 0x98) = (float)(dVar11 - (double)fVar1) * fVar6 + fVar2;
  (**(code **)(*(int *)(param_9 + 0xc) + 0xc))(param_9 + 0xc);
  (**(code **)(*(int *)(param_9 + 0xc) + 0x1c))
            ((double)*(float *)(param_9 + 0x84),(double)*(float *)(param_9 + 0x88),
             (double)*(float *)(param_9 + 0x90),(double)*(float *)(param_9 + 0x94),param_9 + 0xc);
  iVar8 = *(int *)(param_9 + 0x80);
  *(int *)(param_9 + 0x24) = iVar8;
  if ((iVar8 != 0) && (iVar8 = FUN_8004c630(iVar8), 2 < iVar8)) {
    *(undefined4 *)(param_9 + 0x28) = 2;
  }
  fVar4 = FLOAT_805744f0;
  fVar3 = FLOAT_805744ec;
  fVar2 = FLOAT_805744e8;
  fVar1 = FLOAT_80574490;
  *(undefined1 *)(param_9 + 0x38) = 0xff;
  *(undefined4 *)(param_9 + 0xa4) = 0;
  *(float *)(param_9 + 0xa8) = fVar2;
  *(float *)(param_9 + 0xac) = fVar3;
  *(float *)(param_9 + 0xb4) = fVar1;
  *(float *)(param_9 + 0xbc) = fVar4;
  *(undefined1 *)(param_9 + 0xa0) = 0;
  *(undefined4 *)(param_9 + 8) = 9;
  return;
}



// ===== 80144378 FUN_80144378 =====

/* WARNING: Removing unreachable block (ram,0x80144c14) */
/* WARNING: Removing unreachable block (ram,0x80144388) */

undefined4
FUN_80144378(double param_1,double param_2,double param_3,double param_4,double param_5,
            double param_6,double param_7,undefined8 param_8,int *param_9,undefined4 param_10,
            undefined4 param_11,float param_12,float param_13,undefined *param_14,
            undefined4 param_15,undefined4 param_16)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  wchar_t *pwVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  float fVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  float fStackY_30c;
  float in_stack_fffffcf8;
  float local_2fc;
  undefined4 local_2f8;
  float local_2f4;
  float local_2f0;
  float local_2ec;
  int local_2e8;
  float local_2e4;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d4;
  int local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  byte abStack_2c0 [64];
  byte abStack_280 [64];
  undefined1 auStack_240 [128];
  undefined1 auStack_1c0 [128];
  undefined1 auStack_140 [128];
  undefined1 auStack_c0 [128];
  undefined4 local_40;
  uint uStack_3c;
  undefined4 local_38;
  undefined *puStack_34;
  longlong local_30;
  
  local_40 = 0x43300000;
  local_38 = 0x43300000;
  DAT_804879c4 = FLOAT_80574490;
  DAT_80488b5c = FLOAT_80574490;
  if (DAT_80571100 == 1) {
    fVar10 = FLOAT_805744f4;
  }
  else {
    fVar10 = FLOAT_805744f0;
  }
  param_9[0x2f] = (int)fVar10;
  if (param_9[0x29] != 0) {
    param_1 = (double)FUN_8007b03c(&DAT_803cb934,param_9[0x29]);
  }
  iVar8 = *param_9;
  iVar2 = *(int *)(iVar8 + 0x48);
  if (iVar2 == 5) {
    if (param_9[0x29] == 0) {
      iVar2 = FUN_800bede4(-0x7fb8d0b8,*(int *)(iVar8 + 0x28));
      piVar4 = (int *)FUN_800545e4();
      if (piVar4[4] == 0) {
        if (piVar4[8] == 0) {
          piVar4 = (int *)FUN_80040cd8(*piVar4,0x48,piVar4[3],piVar4 + 6);
        }
        else {
          piVar4 = (int *)FUN_80094e80((int)(piVar4 + 9),0x20,0x48);
        }
      }
      else {
        piVar4 = (int *)FUN_80040db8(*piVar4,0x48,piVar4[3],piVar4 + 6);
      }
      if (piVar4 != (int *)0x0) {
        FUN_800514a0(piVar4,iVar2);
      }
      param_9[0x29] = (int)piVar4;
      iVar2 = *(int *)(*param_9 + 0x28);
      param_7 = (double)FLOAT_80574500;
      dVar11 = (double)FLOAT_80574504;
      param_14 = &DAT_8049f1b0 + iVar2 * 0x34;
      local_2d8 = (float)(&DAT_804a1a18)[iVar2 * 0xd];
      local_2d4 = (float)(&DAT_804a1a1c)[iVar2 * 0xd];
      param_13 = (float)(&DAT_804a1a24)[iVar2 * 0xd];
      local_2d0 = (&DAT_804a1a20)[iVar2 * 0xd];
      fVar10 = (float)(&DAT_804a1a28)[iVar2 * 0xd];
      local_2cc = (float)(param_7 * (double)param_13);
      param_6 = (double)local_2cc;
      param_4 = (double)(float)(&DAT_804a1a2c)[iVar2 * 0xd];
      param_9[0x2a] = (int)((float)param_9[0x2a] + local_2d8);
      local_2c8 = (float)(param_7 * (double)fVar10);
      param_5 = (double)local_2c8;
      local_2c4 = (float)(param_7 * param_4);
      param_9[0x2b] = (int)((float)param_9[0x2b] + local_2d4);
      param_9[0x2c] = local_2d0;
      param_12 = (float)(&DAT_804a1a30)[iVar2 * 0xd];
      local_2f8 = (&DAT_804a1a34)[iVar2 * 0xd];
      local_2f4 = (float)(&DAT_804a1a38)[iVar2 * 0xd];
      local_2fc = param_12;
      FUN_802343c8(dVar11,&local_2fc,&local_2fc);
      iVar2 = param_9[0x29];
      *(float *)(iVar2 + 0x1c) = local_2fc;
      *(undefined4 *)(iVar2 + 0x20) = local_2f8;
      param_3 = (double)local_2f4;
      *(float *)(iVar2 + 0x24) = local_2f4;
      iVar2 = param_9[0x29];
      *(float *)(iVar2 + 0x10) = local_2cc;
      *(float *)(iVar2 + 0x14) = local_2c8;
      *(float *)(iVar2 + 0x18) = local_2c4;
      fVar10 = (float)param_9[0x2c];
      param_2 = (double)fVar10;
      fVar1 = (float)param_9[0x2b];
      param_1 = (double)fVar1;
      iVar2 = param_9[0x29];
      *(float *)(iVar2 + 4) = (float)param_9[0x2a] + (float)param_9[0x2d];
      *(float *)(iVar2 + 8) = fVar1;
      *(float *)(iVar2 + 0xc) = fVar10;
    }
    if ((param_9[9] != 0) && (iVar2 = FUN_8004c630(param_9[9]), 1 < iVar2)) {
      param_9[10] = 1;
    }
    FUN_8025b994(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)abStack_280,
                 s_Lv____d_8033a540,*(undefined4 *)(*param_9 + 0x2c),param_12,param_13,param_14,
                 param_15,param_16,in_stack_fffffcf8);
    FUN_80052904((double)(float)(DOUBLE_80574510 * (DOUBLE_80574518 - (double)(float)param_9[0x2f])
                                + DOUBLE_80574508),(double)FLOAT_80574520,(double)FLOAT_805744fc,
                 (double)FLOAT_805744f8,param_5,param_6,param_7,param_8,abStack_280,3);
    iVar2 = FUN_800cd694(*(int *)(*param_9 + 0x28));
    FUN_8025e7c0((int)auStack_c0,iVar2);
    iVar2 = FUN_8025e7a4((int)auStack_c0);
    iVar8 = *(int *)(*param_9 + 0x28);
    uVar3 = (*(uint *)(*param_9 + 0x2c) & 0xff) - 1;
    uStack_3c = uVar3 ^ 0x80000000;
    dVar15 = (double)(float)((double)CONCAT44(local_40,iVar2) - DOUBLE_805744b0);
    puStack_34 = (undefined *)(uint)(byte)(&DAT_804a1638)[(iVar8 + -0x55) * 8];
    dVar11 = (double)(CONCAT44(local_40,uVar3) ^ 0x80000000) - DOUBLE_805744c0;
    dVar12 = (double)CONCAT44(local_38,puStack_34) - DOUBLE_805744b0;
    uVar3 = (uint)(dVar12 * (DOUBLE_80574530 * dVar11 + DOUBLE_80574528));
    local_30 = (longlong)(int)uVar3;
    FUN_8025e640(DOUBLE_80574530,dVar11,dVar12,DOUBLE_805744b0,param_5,param_6,param_7,param_8,
                 (int)auStack_140,0x40,(ushort *)u___dcm__80364474,uVar3 & 0xffff,iVar8,param_14,
                 param_15,param_16,in_stack_fffffcf8);
    puStack_34 = (undefined *)FUN_8025e7a4((int)auStack_140);
    dVar11 = (double)(float)((double)(float)((double)CONCAT44(local_38,puStack_34) - DOUBLE_805744b0
                                            ) * (double)FLOAT_805744e4 + dVar15);
    FUN_8025e820((int)auStack_c0,(int)auStack_140);
    FUN_80052a08(-(double)((float)(dVar11 * (double)FLOAT_805744e4) *
                           (float)((double)FLOAT_805744f8 * (double)(float)param_9[0x2f]) -
                          FLOAT_80574538),(double)FLOAT_8057453c,(double)FLOAT_805744fc,
                 (double)FLOAT_805744f8,(int)auStack_c0,3);
    pwVar5 = FUN_801412f8(0x15,5,(int *)0x0);
    uStack_3c = FUN_8025e7a4((int)pwVar5);
    dVar11 = (double)(float)((double)CONCAT44(local_40,uStack_3c) - DOUBLE_805744b0);
    pwVar5 = FUN_801412f8(0x15,5,(int *)0x0);
    FUN_80052a08(-(double)((float)(dVar11 * (double)FLOAT_805744e4) *
                           (float)((double)FLOAT_80574540 * (double)(float)param_9[0x2f]) -
                          FLOAT_80574538),(double)FLOAT_80574544,(double)FLOAT_805744fc,
                 (double)FLOAT_80574540,(int)pwVar5,3);
  }
  else if (iVar2 < 5) {
    if (3 < iVar2) {
      if (param_9[0x29] == 0) {
        iVar2 = FUN_800bede4(-0x7fb8d0b8,*(int *)(iVar8 + 0x28));
        piVar4 = (int *)FUN_800545e4();
        if (piVar4[4] == 0) {
          if (piVar4[8] == 0) {
            piVar4 = (int *)FUN_80040cd8(*piVar4,0x48,piVar4[3],piVar4 + 6);
          }
          else {
            piVar4 = (int *)FUN_80094e80((int)(piVar4 + 9),0x20,0x48);
          }
        }
        else {
          piVar4 = (int *)FUN_80040db8(*piVar4,0x48,piVar4[3],piVar4 + 6);
        }
        if (piVar4 != (int *)0x0) {
          FUN_800514a0(piVar4,iVar2);
        }
        param_9[0x29] = (int)piVar4;
        iVar2 = *(int *)(*param_9 + 0x28);
        param_7 = (double)FLOAT_80574500;
        dVar11 = (double)FLOAT_80574504;
        param_14 = &DAT_8049f1b0 + iVar2 * 0x34;
        local_2f0 = (float)(&DAT_804a1a18)[iVar2 * 0xd];
        local_2ec = (float)(&DAT_804a1a1c)[iVar2 * 0xd];
        param_13 = (float)(&DAT_804a1a24)[iVar2 * 0xd];
        local_2e8 = (&DAT_804a1a20)[iVar2 * 0xd];
        fVar10 = (float)(&DAT_804a1a28)[iVar2 * 0xd];
        local_2e4 = (float)(param_7 * (double)param_13);
        param_6 = (double)local_2e4;
        param_4 = (double)(float)(&DAT_804a1a2c)[iVar2 * 0xd];
        param_9[0x2a] = (int)((float)param_9[0x2a] + local_2f0);
        local_2e0 = (float)(param_7 * (double)fVar10);
        param_5 = (double)local_2e0;
        local_2dc = (float)(param_7 * param_4);
        param_9[0x2b] = (int)((float)param_9[0x2b] + local_2ec);
        param_9[0x2c] = local_2e8;
        param_12 = (float)(&DAT_804a1a30)[iVar2 * 0xd];
        uVar9 = (&DAT_804a1a34)[iVar2 * 0xd];
        fVar10 = (float)(&DAT_804a1a38)[iVar2 * 0xd];
        in_stack_fffffcf8 = param_12;
        FUN_802343c8(dVar11,(float *)(abStack_2c0 + -0x48),(float *)(abStack_2c0 + -0x48));
        iVar2 = param_9[0x29];
        *(float *)(iVar2 + 0x1c) = in_stack_fffffcf8;
        *(undefined4 *)(iVar2 + 0x20) = uVar9;
        param_3 = (double)fVar10;
        *(float *)(iVar2 + 0x24) = fVar10;
        iVar2 = param_9[0x29];
        *(float *)(iVar2 + 0x10) = local_2e4;
        *(float *)(iVar2 + 0x14) = local_2e0;
        *(float *)(iVar2 + 0x18) = local_2dc;
        fVar10 = (float)param_9[0x2c];
        param_2 = (double)fVar10;
        fVar1 = (float)param_9[0x2b];
        param_1 = (double)fVar1;
        iVar2 = param_9[0x29];
        *(float *)(iVar2 + 4) = (float)param_9[0x2a] + (float)param_9[0x2d];
        *(float *)(iVar2 + 8) = fVar1;
        *(float *)(iVar2 + 0xc) = fVar10;
      }
      if ((param_9[9] != 0) && (iVar2 = FUN_8004c630(param_9[9]), 0 < iVar2)) {
        param_9[10] = 0;
      }
      FUN_8025b994(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)abStack_2c0,
                   s_Lv____d_8033a540,*(undefined4 *)(*param_9 + 0x2c),param_12,param_13,param_14,
                   param_15,param_16,in_stack_fffffcf8);
      FUN_80052904((double)(float)(DOUBLE_80574510 *
                                   (DOUBLE_80574518 - (double)(float)param_9[0x2f]) +
                                  DOUBLE_80574508),(double)FLOAT_80574520,(double)FLOAT_805744fc,
                   (double)FLOAT_805744f8,param_5,param_6,param_7,param_8,abStack_2c0,3);
      iVar2 = FUN_800cd694(*(int *)(*param_9 + 0x28));
      FUN_8025e7c0((int)auStack_1c0,iVar2);
      iVar2 = FUN_8025e7a4((int)auStack_1c0);
      iVar8 = *(int *)(*param_9 + 0x28);
      uVar3 = (*(uint *)(*param_9 + 0x2c) & 0xff) - 1;
      puStack_34 = (undefined *)(uVar3 ^ 0x80000000);
      dVar15 = (double)(float)((double)CONCAT44(local_38,iVar2) - DOUBLE_805744b0);
      uStack_3c = (uint)(byte)(&DAT_804a1638)[(iVar8 + -0x55) * 8];
      dVar11 = (double)(CONCAT44(local_38,uVar3) ^ 0x80000000) - DOUBLE_805744c0;
      dVar12 = (double)CONCAT44(local_40,uStack_3c) - DOUBLE_805744b0;
      uVar3 = (uint)(dVar12 * (DOUBLE_80574530 * dVar11 + DOUBLE_80574528));
      local_30 = (longlong)(int)uVar3;
      FUN_8025e640(DOUBLE_80574530,dVar11,dVar12,DOUBLE_805744b0,param_5,param_6,param_7,param_8,
                   (int)auStack_240,0x40,(ushort *)u___dcm__80364474,uVar3 & 0xffff,iVar8,param_14,
                   param_15,param_16,in_stack_fffffcf8);
      uStack_3c = FUN_8025e7a4((int)auStack_240);
      dVar11 = (double)(float)((double)(float)((double)CONCAT44(local_40,uStack_3c) -
                                              DOUBLE_805744b0) * (double)FLOAT_805744e4 + dVar15);
      FUN_8025e820((int)auStack_1c0,(int)auStack_240);
      dVar13 = (double)FLOAT_805744f8;
      dVar14 = (double)(float)(dVar11 * (double)FLOAT_805744e4);
      dVar12 = (double)FLOAT_8057453c;
      dVar15 = (double)FLOAT_805744fc;
      dVar11 = (double)FUN_80052a08(-(double)(float)(dVar14 * (double)(float)(dVar13 * (double)(
                                                  float)param_9[0x2f]) - (double)FLOAT_80574538),
                                    dVar12,dVar15,dVar13,(int)auStack_1c0,3);
      pwVar5 = FUN_801412f8(0x15,4,(int *)0x0);
      puVar6 = (undefined4 *)FUN_80052c30();
      dVar11 = FUN_80079bf8(dVar11,dVar12,dVar15,dVar13,dVar14,param_6,param_7,param_8,puVar6,pwVar5
                           );
      pwVar5 = FUN_801412f8(0x15,4,(int *)0x0);
      FUN_80052a08(-(double)((float)(dVar11 * (double)FLOAT_805744e4) *
                             FLOAT_80574548 * (float)param_9[0x2f] - FLOAT_80574538),
                   (double)FLOAT_80574544,(double)FLOAT_805744fc,(double)FLOAT_80574540,(int)pwVar5,
                   3);
    }
  }
  else if (iVar2 < 7) {
    pwVar5 = FUN_801412f8(0x15,6,(int *)0x0);
    iVar2 = FUN_8025e7a4((int)pwVar5);
    pwVar5 = FUN_801412f8(0x15,6,(int *)0x0);
    puStack_34 = &DAT_80000140;
    uStack_3c = iVar2;
    FUN_80052a08(-(double)((float)((double)CONCAT44(local_40,iVar2) - DOUBLE_805744b0) *
                           FLOAT_805744e4 *
                           (float)((double)FLOAT_805744f8 * (double)(float)param_9[0x2f]) -
                          (float)((double)CONCAT44(local_38,&DAT_80000140) - DOUBLE_805744c0)),
                 (double)FLOAT_805744ec,(double)FLOAT_805744fc,(double)FLOAT_805744f8,(int)pwVar5,3)
    ;
  }
  *(undefined1 *)(param_9 + 0xe) = *(undefined1 *)(param_9 + 0x28);
  FUN_8005250c(param_9 + 3);
  param_9[0xd] = 1;
  if (*(byte *)(param_9 + 0x28) < 0xff) {
    uVar7 = *(byte *)(param_9 + 0x28) + 10;
    uVar3 = 0xff;
    if (uVar7 < 0x100) {
      uVar3 = uVar7;
    }
    *(char *)(param_9 + 0x28) = (char)uVar3;
  }
  return 1;
}



// ===== 80144c38 FUN_80144c38 =====

void FUN_80144c38(int param_1)

{
  int *piVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x34) = 0;
  if (*(int **)(param_1 + 0xa4) != (int *)0x0) {
    iVar2 = **(int **)(param_1 + 0xa4);
    if (iVar2 != 0) {
      FUN_800beee0(&DAT_80472f48,iVar2);
    }
    iVar2 = *(int *)(param_1 + 0xa4);
    if (iVar2 != 0) {
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,iVar2);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),iVar2);
        }
      }
      else {
        FUN_80040e98(*piVar1,iVar2);
      }
    }
    *(undefined4 *)(param_1 + 0xa4) = 0;
  }
  if (*(int *)(param_1 + 0x80) != -1) {
    FUN_8004bc54(*(int *)(param_1 + 0x80));
    *(undefined4 *)(param_1 + 0x80) = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 8) = 7;
  return;
}



// ===== 80144d68 FUN_80144d68 =====

undefined4 * FUN_80144d68(undefined4 *param_1)

{
  float fVar1;
  
  FUN_80079efc(param_1 + 1);
  fVar1 = FLOAT_80574550;
  param_1[0x20] = FLOAT_80574550;
  param_1[0x1f] = fVar1;
  param_1[0x1e] = fVar1;
  FUN_80255624((int)(param_1 + 0x25),FUN_80144e6c,FUN_80142ef8,0x90,6);
  FUN_80079efc(param_1 + 0xfd);
  fVar1 = FLOAT_80574550;
  param_1[0x11b] = FLOAT_80574550;
  param_1[0x11a] = fVar1;
  param_1[0x11c] = fVar1;
  param_1[0x42] = fVar1;
  param_1[0x43] = fVar1;
  param_1[0x45] = fVar1;
  param_1[0x46] = fVar1;
  param_1[0x66] = fVar1;
  param_1[0x67] = fVar1;
  param_1[0x69] = fVar1;
  param_1[0x6a] = fVar1;
  param_1[0x8a] = fVar1;
  param_1[0x8b] = fVar1;
  param_1[0x8d] = fVar1;
  param_1[0x8e] = fVar1;
  param_1[0xae] = fVar1;
  param_1[0xaf] = fVar1;
  param_1[0xb1] = fVar1;
  param_1[0xb2] = fVar1;
  param_1[0xd2] = fVar1;
  param_1[0xd3] = fVar1;
  param_1[0xd5] = fVar1;
  param_1[0xd6] = fVar1;
  param_1[0xf6] = fVar1;
  param_1[0xf7] = fVar1;
  param_1[0xf9] = fVar1;
  param_1[0xfa] = fVar1;
  param_1[0x11a] = fVar1;
  param_1[0x11b] = fVar1;
  param_1[0x11d] = fVar1;
  param_1[0x11e] = fVar1;
  *param_1 = fVar1;
  param_1[0x121] = fVar1;
  return param_1;
}



// ===== 80144e6c FUN_80144e6c =====

undefined4 * FUN_80144e6c(undefined4 *param_1)

{
  float fVar1;
  
  FUN_80079efc(param_1);
  fVar1 = FLOAT_80574550;
  param_1[0x1f] = FLOAT_80574550;
  param_1[0x1e] = fVar1;
  param_1[0x1d] = fVar1;
  return param_1;
}



// ===== 80144eac FUN_80144eac =====

int FUN_80144eac(int param_1,int param_2)

{
  if (param_1 != 0) {
    if (param_1 + 0x3f4 != 0) {
      FUN_80079f14(param_1 + 0x3f4,-1);
    }
    FUN_8025571c(param_1 + 0x94,FUN_80142ef8,0x90,6);
    if (param_1 + 4 != 0) {
      FUN_80079f14(param_1 + 4,-1);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 80144f34 FUN_80144f34 =====

void FUN_80144f34(undefined4 *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  fVar6 = FLOAT_80574570;
  fVar5 = FLOAT_80574560;
  fVar4 = FLOAT_8057455c;
  fVar3 = FLOAT_80574558;
  fVar2 = FLOAT_80574554;
  dVar9 = (double)FLOAT_8057455c;
  fVar1 = (float)(DOUBLE_80574568 * dVar9);
  param_1[0x1e] = FLOAT_80574554;
  param_1[0x1f] = fVar3;
  param_1[0x21] = fVar4;
  param_1[0x22] = fVar5;
  param_1[0x24] = fVar1;
  param_1[0x23] = (float)(dVar9 - (double)fVar1) * fVar6 + fVar2;
  (**(code **)(param_1[1] + 0xc))();
  (**(code **)(param_1[1] + 0x1c))
            ((double)(float)param_1[0x1e],(double)(float)param_1[0x1f],(double)(float)param_1[0x21],
             (double)(float)param_1[0x22],param_1 + 1);
  param_1[7] = param_2;
  if ((param_2 != 0) && (iVar8 = FUN_8004c630(param_2), 3 < iVar8)) {
    param_1[8] = 3;
  }
  fVar7 = FLOAT_80574580;
  fVar6 = FLOAT_8057457c;
  fVar5 = FLOAT_8057455c;
  fVar4 = FLOAT_80574554;
  fVar3 = FLOAT_80574550;
  fVar1 = (float)param_1[0x22] * FLOAT_80574574;
  fVar2 = (float)param_1[0x21] * FLOAT_80574578;
  *(undefined1 *)(param_1 + 0xc) = 0xff;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x19] = 2;
  param_1[0x10] = fVar3;
  param_1[0x11] = fVar3;
  param_1[0x12] = fVar2;
  param_1[0x13] = fVar1;
  param_1[0x45] = fVar5;
  param_1[0x46] = fVar6;
  param_1[0x42] = fVar4;
  param_1[0x43] = fVar7;
  (**(code **)(param_1[0x25] + 0xc))(param_1 + 0x25);
  (**(code **)(param_1[0x25] + 0x1c))
            ((double)(float)param_1[0x42],(double)(float)param_1[0x43],(double)(float)param_1[0x45],
             (double)(float)param_1[0x46],param_1 + 0x25);
  param_1[0x2b] = param_2;
  if ((param_2 != 0) && (iVar8 = FUN_8004c630(param_2), 1 < iVar8)) {
    param_1[0x2c] = 1;
  }
  fVar4 = FLOAT_80574588;
  fVar3 = FLOAT_80574584;
  fVar2 = FLOAT_80574570;
  fVar1 = (float)(DOUBLE_80574568 * (double)(float)param_1[0x45]);
  *(undefined1 *)(param_1 + 0x30) = 0xff;
  param_1[0x48] = fVar1;
  param_1[0x69] = fVar3;
  param_1[0x6a] = param_1[0x46];
  param_1[0x47] =
       (float)((double)(float)param_1[0x45] - (double)fVar1) * fVar2 + (float)param_1[0x42];
  param_1[0x66] = fVar4;
  param_1[0x67] = param_1[0x43];
  (**(code **)(param_1[0x49] + 0xc))(param_1 + 0x49);
  (**(code **)(param_1[0x49] + 0x1c))
            ((double)(float)param_1[0x66],(double)(float)param_1[0x67],(double)(float)param_1[0x69],
             (double)(float)param_1[0x6a],param_1 + 0x49);
  param_1[0x4f] = param_2;
  if ((param_2 != 0) && (iVar8 = FUN_8004c630(param_2), 0 < iVar8)) {
    param_1[0x50] = 0;
  }
  fVar3 = FLOAT_80574594;
  fVar2 = FLOAT_80574584;
  dVar9 = DOUBLE_80574568 * (double)(float)param_1[0x69];
  fVar1 = FLOAT_8057458c * (FLOAT_80574590 - (float)param_1[0x66]);
  *(undefined1 *)(param_1 + 0x54) = 0xff;
  param_1[0x6c] = (float)dVar9;
  param_1[0x6b] = fVar1 + (float)param_1[0x66];
  param_1[0x8d] = fVar2;
  param_1[0x8e] = param_1[0x46];
  param_1[0x8a] = fVar3;
  param_1[0x8b] = param_1[0x43];
  (**(code **)(param_1[0x6d] + 0xc))(param_1 + 0x6d);
  param_1[0x84] = 1;
  (**(code **)(param_1[0x6d] + 0x1c))
            ((double)(float)param_1[0x8a],(double)(float)param_1[0x8b],(double)(float)param_1[0x8d],
             (double)(float)param_1[0x8e],param_1 + 0x6d);
  param_1[0x73] = param_2;
  if ((param_2 != 0) && (iVar8 = FUN_8004c630(param_2), 0 < iVar8)) {
    param_1[0x74] = 0;
  }
  fVar7 = FLOAT_805745a4;
  fVar6 = FLOAT_805745a0;
  fVar5 = FLOAT_8057459c;
  fVar4 = FLOAT_80574598;
  fVar3 = FLOAT_80574554;
  fVar2 = FLOAT_80574550;
  dVar9 = DOUBLE_80574568 * (double)(float)param_1[0x8d];
  fVar1 = FLOAT_8057458c * (FLOAT_80574590 - (float)param_1[0x8a]);
  param_1[0x7c] = FLOAT_80574598;
  param_1[0x7d] = fVar2;
  param_1[0x7e] = fVar2;
  param_1[0x7f] = fVar4;
  *(undefined1 *)(param_1 + 0x78) = 0xff;
  param_1[0x90] = (float)dVar9;
  param_1[0x8f] = fVar1 + (float)param_1[0x8a];
  param_1[0xae] = fVar3;
  param_1[0xaf] = fVar5;
  param_1[0xb1] = fVar6;
  param_1[0xb2] = fVar7;
  (**(code **)(param_1[0x91] + 0xc))(param_1 + 0x91);
  (**(code **)(param_1[0x91] + 0x1c))
            ((double)(float)param_1[0xae],(double)(float)param_1[0xaf],(double)(float)param_1[0xb1],
             (double)(float)param_1[0xb2],param_1 + 0x91);
  param_1[0x97] = param_2;
  if ((param_2 != 0) && (iVar8 = FUN_8004c630(param_2), 2 < iVar8)) {
    param_1[0x98] = 2;
  }
  fVar4 = FLOAT_805745a4;
  fVar3 = FLOAT_805745a0;
  fVar2 = FLOAT_8057459c;
  fVar1 = FLOAT_80574554;
  dVar9 = DOUBLE_80574568 * (double)(float)param_1[0xb1];
  *(undefined1 *)(param_1 + 0x9c) = 0xff;
  param_1[0xd2] = fVar1;
  param_1[0xb4] = (float)dVar9;
  param_1[0xd3] = fVar2;
  param_1[0xd5] = fVar3;
  param_1[0xd6] = fVar4;
  (**(code **)(param_1[0xb5] + 0xc))(param_1 + 0xb5);
  (**(code **)(param_1[0xb5] + 0x1c))
            ((double)(float)param_1[0xd2],(double)(float)param_1[0xd3],(double)(float)param_1[0xd5],
             (double)(float)param_1[0xd6],param_1 + 0xb5);
  param_1[0xbb] = param_2;
  if ((param_2 != 0) && (iVar8 = FUN_8004c630(param_2), 2 < iVar8)) {
    param_1[0xbc] = 2;
  }
  fVar2 = FLOAT_805745a8;
  dVar10 = (double)FLOAT_805745a8;
  dVar9 = DOUBLE_80574568 * dVar10;
  dVar11 = DOUBLE_80574568 * (double)(float)param_1[0xd5];
  fVar1 = FLOAT_805745ac + (float)param_1[0x22];
  *(undefined1 *)(param_1 + 0xc0) = 0xff;
  param_1[0xd8] = (float)dVar11;
  param_1[0x11a] = param_1[0x1e];
  param_1[0x11b] = (float)((double)(float)param_1[0x1f] - dVar10);
  param_1[0x11d] = fVar2;
  param_1[0x11e] = fVar1;
  param_1[0x120] = (float)dVar9;
  param_1[0x11f] = param_1[0x23];
  (**(code **)(param_1[0xfd] + 0xc))(param_1 + 0xfd);
  (**(code **)(param_1[0xfd] + 0x1c))
            ((double)(float)param_1[0x11a],(double)(float)param_1[0x11b],
             (double)(float)param_1[0x11d],(double)(float)param_1[0x11e],param_1 + 0xfd);
  param_1[0x105] = 1;
  param_1[0x103] = param_2;
  if ((param_2 != 0) && (iVar8 = FUN_8004c630(param_2), 4 < iVar8)) {
    param_1[0x104] = 4;
  }
  fVar2 = FLOAT_805745b0;
  fVar1 = FLOAT_805745a0;
  *(undefined1 *)(param_1 + 0x108) = 0xaa;
  *param_1 = fVar1;
  param_1[0x121] = fVar2;
  param_1[0x122] = 0;
  return;
}



// ===== 80145468 FUN_80145468 =====

void FUN_80145468(int param_1)

{
  FUN_8005250c(param_1 + 0x124);
  *(undefined4 *)(param_1 + 0x14c) = 1;
  FUN_8005250c(param_1 + 0x1b4);
  *(undefined4 *)(param_1 + 0x1dc) = 1;
  FUN_8005250c(param_1 + 0x94);
  *(undefined4 *)(param_1 + 0xbc) = 1;
  FUN_8005250c(param_1 + 0x244);
  *(undefined4 *)(param_1 + 0x26c) = 1;
  FUN_8005250c(param_1 + 0x2d4);
  *(undefined4 *)(param_1 + 0x2fc) = 1;
  FUN_8005250c(param_1 + 4);
  *(undefined4 *)(param_1 + 0x2c) = 1;
  return;
}



// ===== 801454e4 FUN_801454e4 =====

void FUN_801454e4(int param_1)

{
  FUN_8005250c(param_1 + 0x3f4);
  *(undefined4 *)(param_1 + 0x41c) = 1;
  return;
}



// ===== 8014551c FUN_8014551c =====

void FUN_8014551c(int param_1,uint param_2,int param_3)

{
  double dVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar7 = FLOAT_805745b4;
  fVar6 = FLOAT_80574590;
  fVar5 = FLOAT_8057458c;
  fVar4 = FLOAT_80574570;
  fVar2 = (float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - DOUBLE_805745b8) /
          FLOAT_805745b4;
  dVar1 = (double)CONCAT44(0x43300000,param_2 + param_3 ^ 0x80000000) - DOUBLE_805745b8;
  *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(param_1 + 700);
  *(undefined4 *)(param_1 + 0x2dc) = *(undefined4 *)(param_1 + 0x34c);
  fVar3 = -(*(float *)(param_1 + 0x2c4) * fVar4 -
           (*(float *)(param_1 + 0x114) * fVar2 + *(float *)(param_1 + 0x2b8)));
  *(float *)(param_1 + 0x2b8) = fVar3;
  fVar2 = -(*(float *)(param_1 + 0x2c4) * fVar4 -
           (*(float *)(param_1 + 0x114) * ((float)dVar1 / fVar7) + *(float *)(param_1 + 0x348)));
  *(float *)(param_1 + 0x248) = fVar3;
  *(float *)(param_1 + 0x348) = fVar2;
  *(float *)(param_1 + 0x2cc) = fVar5 * (fVar6 - fVar3) + fVar3;
  *(float *)(param_1 + 0x2d8) = fVar2;
  *(float *)(param_1 + 0x35c) = fVar5 * (fVar6 - fVar2) + fVar2;
  return;
}



// ===== 801455f4 FUN_801455f4 =====

void FUN_801455f4(float *param_1,uint param_2,int param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  if (param_1[0x121] < FLOAT_80574550) {
    param_1[0x121] =
         (float)((double)param_1[0x21] *
                ((double)(float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - DOUBLE_805745b8
                                ) / DOUBLE_805745c0));
  }
  dVar6 = (double)*param_1;
  dVar5 = DOUBLE_80574568 * dVar6;
  dVar4 = (double)FLOAT_80574550;
  param_1[0x123] = 0.0;
  fVar1 = (float)((double)param_1[0x11a] + dVar6);
  param_1[0x11a] = fVar1;
  param_1[0x11f] = (float)(dVar5 + (double)param_1[0x11f]);
  if (dVar6 <= dVar4) {
    if ((dVar6 < dVar4) && (fVar1 <= param_1[0x1e])) {
      uVar3 = FUN_80040b64();
      fVar1 = FLOAT_805745b0;
      param_1[0x122] = (float)((int)param_1[0x122] + 1);
      dVar5 = DOUBLE_805745c8;
      fVar2 = FLOAT_805745b4;
      *param_1 = fVar1 * *param_1;
      param_1[0x121] =
           param_1[0x21] *
           ((float)((double)CONCAT44(0x43300000,
                                     param_2 + (uVar3 - (uVar3 / (param_3 - param_2)) *
                                                        (param_3 - param_2))) - dVar5) / fVar2);
    }
  }
  else if (param_1[0x1e] + param_1[0x121] < fVar1 + param_1[0x11d]) {
    dVar5 = (double)FLOAT_805745b0;
    param_1[0x123] = 1.4013e-45;
    *param_1 = (float)(dVar5 * dVar6);
  }
  return;
}



// ===== 80145758 FUN_80145758 =====

int FUN_80145758(int param_1)

{
  return (int)(((*(float *)(param_1 + 0x474) * FLOAT_80574570 + *(float *)(param_1 + 0x468)) -
               *(float *)(param_1 + 0x78)) / (*(float *)(param_1 + 0x84) / FLOAT_805745b4));
}



// ===== 80145798 FUN_80145798 =====

void FUN_80145798(int param_1)

{
  if (DAT_80571100 == 1) {
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x90);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x88);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x8c);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x7c);
    *(undefined4 *)(param_1 + 0x408) = *(undefined4 *)(param_1 + 0x480);
    *(undefined4 *)(param_1 + 0x404) = *(undefined4 *)(param_1 + 0x478);
    *(undefined4 *)(param_1 + 0x3f8) = *(undefined4 *)(param_1 + 0x47c);
    *(undefined4 *)(param_1 + 0x3fc) = *(undefined4 *)(param_1 + 0x46c);
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0x120);
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0x118);
    *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x11c);
    *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_1 + 0x10c);
    *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_1 + 0x1b0);
    *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_1 + 0x1a8);
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x1ac);
    *(undefined4 *)(param_1 + 300) = *(undefined4 *)(param_1 + 0x19c);
    *(undefined4 *)(param_1 + 0x1c8) = *(undefined4 *)(param_1 + 0x240);
    *(undefined4 *)(param_1 + 0x1c4) = *(undefined4 *)(param_1 + 0x238);
    *(undefined4 *)(param_1 + 0x1b8) = *(undefined4 *)(param_1 + 0x23c);
    *(undefined4 *)(param_1 + 0x1bc) = *(undefined4 *)(param_1 + 0x22c);
    *(undefined4 *)(param_1 + 600) = *(undefined4 *)(param_1 + 0x2d0);
    *(undefined4 *)(param_1 + 0x254) = *(undefined4 *)(param_1 + 0x2c8);
    *(undefined4 *)(param_1 + 0x248) = *(undefined4 *)(param_1 + 0x2cc);
    *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(param_1 + 700);
    *(undefined4 *)(param_1 + 0x2e8) = *(undefined4 *)(param_1 + 0x360);
    *(undefined4 *)(param_1 + 0x2e4) = *(undefined4 *)(param_1 + 0x358);
    *(undefined4 *)(param_1 + 0x2d8) = *(undefined4 *)(param_1 + 0x35c);
    *(undefined4 *)(param_1 + 0x2dc) = *(undefined4 *)(param_1 + 0x34c);
    return;
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(param_1 + 0x408) = *(undefined4 *)(param_1 + 0x474);
  *(undefined4 *)(param_1 + 0x404) = *(undefined4 *)(param_1 + 0x478);
  *(undefined4 *)(param_1 + 0x3f8) = *(undefined4 *)(param_1 + 0x468);
  *(undefined4 *)(param_1 + 0x3fc) = *(undefined4 *)(param_1 + 0x46c);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0x114);
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0x118);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x108);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_1 + 0x10c);
  *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_1 + 0x1a4);
  *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_1 + 0x1a8);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x198);
  *(undefined4 *)(param_1 + 300) = *(undefined4 *)(param_1 + 0x19c);
  *(undefined4 *)(param_1 + 0x1c8) = *(undefined4 *)(param_1 + 0x234);
  *(undefined4 *)(param_1 + 0x1c4) = *(undefined4 *)(param_1 + 0x238);
  *(undefined4 *)(param_1 + 0x1b8) = *(undefined4 *)(param_1 + 0x228);
  *(undefined4 *)(param_1 + 0x1bc) = *(undefined4 *)(param_1 + 0x22c);
  *(undefined4 *)(param_1 + 600) = *(undefined4 *)(param_1 + 0x2c4);
  *(undefined4 *)(param_1 + 0x254) = *(undefined4 *)(param_1 + 0x2c8);
  *(undefined4 *)(param_1 + 0x248) = *(undefined4 *)(param_1 + 0x2b8);
  *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(param_1 + 700);
  *(undefined4 *)(param_1 + 0x2e8) = *(undefined4 *)(param_1 + 0x354);
  *(undefined4 *)(param_1 + 0x2e4) = *(undefined4 *)(param_1 + 0x358);
  *(undefined4 *)(param_1 + 0x2d8) = *(undefined4 *)(param_1 + 0x348);
  *(undefined4 *)(param_1 + 0x2dc) = *(undefined4 *)(param_1 + 0x34c);
  return;
}



// ===== 8014596c FUN_8014596c =====

void FUN_8014596c(undefined4 param_1,int param_2)

{
  if (*(float *)(param_2 + 0x80) <= FLOAT_80574550) {
    return;
  }
  if (DAT_80571100 == 1) {
    *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_2 + 0x8c);
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_2 + 0x84);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_2 + 0x88);
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_2 + 0x78);
    return;
  }
  *(float *)(param_2 + 0x14) = *(float *)(param_2 + 0x80);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_2 + 0x84);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_2 + 0x74);
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_2 + 0x78);
  return;
}



// ===== 801459cc FUN_801459cc =====

undefined * FUN_801459cc(void)

{
  return &DAT_803645f0;
}



// ===== 801459d8 FUN_801459d8 =====

undefined * FUN_801459d8(void)

{
  return &DAT_80364dcc;
}



// ===== 801459e4 FUN_801459e4 =====

undefined * FUN_801459e4(void)

{
  return &DAT_803650dc;
}



// ===== 801459f0 FUN_801459f0 =====

undefined4 FUN_801459f0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  switch(param_2) {
  case 5:
  case 6:
  case 0x13:
    iVar1 = FUN_8014d9a4(0x2c);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    break;
  case 7:
  case 8:
    iVar1 = FUN_8014d9a4(0x202d);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    break;
  case 10:
  case 0xc:
  case 0xe:
  case 0x10:
    uVar2 = 1;
    break;
  case 0x12:
    iVar1 = FUN_8014d9a4(0x2c);
    if (iVar1 != 0) {
      uVar2 = 0;
    }
    break;
  case 0x14:
    iVar1 = FUN_8014d9a4(0x202d);
    if (iVar1 != 0) {
      uVar2 = 0;
    }
    break;
  case 0x15:
    iVar1 = FUN_8014d9a4(0x202d);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    break;
  case 0x16:
    iVar1 = FUN_8014d9a4(0x202d);
    if (iVar1 != 1) {
      uVar2 = 0;
    }
    break;
  case 0x17:
    iVar1 = FUN_8014d9a4(0x202d);
    if (iVar1 != 2) {
      uVar2 = 0;
    }
    break;
  case 0x1a:
    iVar1 = FUN_8014d9a4(0x2c);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    break;
  case 0x1b:
    iVar1 = FUN_8014d9a4(0x202d);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
  }
  return uVar2;
}



// ===== 80145b1c FUN_80145b1c =====

void FUN_80145b1c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  do {
    iVar2 = 0;
    iVar4 = param_1;
    do {
      if (iVar3 == 0) {
        if (iVar2 == 2) {
          iVar1 = FUN_8014d9a4(0x202d);
          if (iVar1 == 0) {
            *(undefined4 *)(iVar4 + 0x2a8) = 1;
          }
          else {
            *(undefined4 *)(iVar4 + 0x2a8) = 0;
          }
        }
        else if (iVar2 < 2) {
          if (iVar2 == 0) {
            *(undefined4 *)(iVar4 + 0x2a8) = 1;
          }
          else if (-1 < iVar2) {
            iVar1 = FUN_8014d9a4(0x202d);
            if (iVar1 == 0) {
              *(undefined4 *)(iVar4 + 0x2a8) = 0;
            }
            else {
              *(undefined4 *)(iVar4 + 0x2a8) = 1;
            }
          }
        }
        else if (iVar2 == 4) {
          iVar1 = FUN_8014d9a4(0x2c);
          if (iVar1 == 0) {
            *(undefined4 *)(iVar4 + 0x2a8) = 0;
          }
          else {
            *(undefined4 *)(iVar4 + 0x2a8) = 1;
          }
        }
        else if (iVar2 < 4) {
          iVar1 = FUN_8014d9a4(0x2c);
          if (iVar1 == 0) {
            *(undefined4 *)(iVar4 + 0x2a8) = 1;
          }
          else {
            *(undefined4 *)(iVar4 + 0x2a8) = 0;
          }
        }
      }
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + 8;
    } while (iVar2 < 0x14);
    iVar3 = iVar3 + 1;
    param_1 = param_1 + 0xa0;
  } while (iVar3 < 2);
  return;
}



// ===== 80145c30 FUN_80145c30 =====

void FUN_80145c30(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  do {
    iVar2 = 0;
    iVar4 = param_1;
    do {
      if (iVar3 == 0) {
        if (iVar2 == 2) {
          iVar1 = FUN_8014d9a4(0x202d);
          if (iVar1 == 0) {
            *(undefined4 *)(iVar4 + 0x28) = 1;
          }
          else {
            *(undefined4 *)(iVar4 + 0x28) = 0;
          }
        }
        else if (iVar2 < 2) {
          if (iVar2 == 0) {
            *(undefined4 *)(iVar4 + 0x28) = 1;
          }
          else if (-1 < iVar2) {
            iVar1 = FUN_8014d9a4(0x202d);
            if (iVar1 == 0) {
              *(undefined4 *)(iVar4 + 0x28) = 0;
            }
            else {
              *(undefined4 *)(iVar4 + 0x28) = 1;
            }
          }
        }
        else if (iVar2 == 4) {
          iVar1 = FUN_8014d9a4(0x2c);
          if (iVar1 == 0) {
            *(undefined4 *)(iVar4 + 0x28) = 0;
          }
          else {
            *(undefined4 *)(iVar4 + 0x28) = 1;
          }
        }
        else if (iVar2 < 4) {
          iVar1 = FUN_8014d9a4(0x2c);
          if (iVar1 == 0) {
            *(undefined4 *)(iVar4 + 0x28) = 1;
          }
          else {
            *(undefined4 *)(iVar4 + 0x28) = 0;
          }
        }
      }
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + 8;
    } while (iVar2 < 0x14);
    iVar3 = iVar3 + 1;
    param_1 = param_1 + 0xa0;
  } while (iVar3 < 2);
  return;
}



// ===== 80145d44 FUN_80145d44 =====

void FUN_80145d44(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  do {
    iVar2 = 0;
    iVar4 = param_1;
    do {
      if (iVar3 == 0) {
        if (iVar2 == 2) {
          iVar1 = FUN_8014d9a4(0x202d);
          if (iVar1 == 0) {
            *(undefined4 *)(iVar4 + 0x168) = 1;
          }
          else {
            *(undefined4 *)(iVar4 + 0x168) = 0;
          }
        }
        else if (iVar2 < 2) {
          if (iVar2 == 0) {
            *(undefined4 *)(iVar4 + 0x168) = 1;
          }
          else if (-1 < iVar2) {
            iVar1 = FUN_8014d9a4(0x202d);
            if (iVar1 == 0) {
              *(undefined4 *)(iVar4 + 0x168) = 0;
            }
            else {
              *(undefined4 *)(iVar4 + 0x168) = 1;
            }
          }
        }
        else if (iVar2 == 4) {
          iVar1 = FUN_8014d9a4(0x2c);
          if (iVar1 == 0) {
            *(undefined4 *)(iVar4 + 0x168) = 0;
          }
          else {
            *(undefined4 *)(iVar4 + 0x168) = 1;
          }
        }
        else if (iVar2 < 4) {
          iVar1 = FUN_8014d9a4(0x2c);
          if (iVar1 == 0) {
            *(undefined4 *)(iVar4 + 0x168) = 1;
          }
          else {
            *(undefined4 *)(iVar4 + 0x168) = 0;
          }
        }
      }
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + 8;
    } while (iVar2 < 0x14);
    iVar3 = iVar3 + 1;
    param_1 = param_1 + 0xa0;
  } while (iVar3 < 2);
  return;
}



// ===== 80145e58 FUN_80145e58 =====

undefined4 FUN_80145e58(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_2 == 1) {
    iVar1 = FUN_8014d9a4(0x2c);
    if (iVar1 != 0) {
      uVar2 = 1;
    }
  }
  else if (param_2 < 1) {
    if (-1 < param_2) {
      uVar2 = 1;
    }
  }
  else if ((param_2 < 3) && (iVar1 = FUN_8014d9a4(0x202d), iVar1 != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 80145edc FUN_80145edc =====

undefined4
FUN_80145edc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            ,undefined4 param_10)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined1 uVar4;
  double dVar5;
  undefined8 uVar6;
  float local_28;
  float local_24;
  float local_20;
  
  FUN_8019be38((int)param_9);
  if (param_9[0x288] == 0) {
    if (param_9[0x44] != 0) {
      param_9[0x283] = 0x21;
      uVar3 = countLeadingZeros(param_9[0x282] + -5);
      param_9[0x282] = 0x21;
      param_9[0x284] = 0x21;
      param_9[0x285] = 0;
      iVar1 = FUN_80146460((int)param_9);
      if (iVar1 == 0) {
        param_10 = 0;
        FUN_800bf1d4((double)FLOAT_805745d0,param_9,1,0);
        param_9[0x27] = param_9[0x27] & 0xfbffffff;
      }
      else {
        DAT_80488d68 = 0;
        dVar5 = (double)FLOAT_805745d0;
        param_9[0x288] = 1;
        uVar6 = (**(code **)(*param_9 + 0x54))(dVar5,param_9,0x32,1,0);
        uVar4 = 0;
        if (uVar3 >> 5 != 0) {
          uVar4 = (&DAT_8049f7cf)[(param_9[0x170] + -0x1f8) * 0x14];
        }
        FUN_8014278c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_805706e8,
                     *(char *)((int)param_9 + 0xa43),uVar4);
        dVar5 = (double)FUN_8008a2fc((double)(float)param_9[0x28c],(double)(float)param_9[0x28e],
                                     (double)FLOAT_805745d4,&DAT_8046d8c8 + DAT_80471a18 * 0x4150,
                                     param_9 + 0x2f,1);
        param_9[0x28d] = (int)(float)dVar5;
        FUN_8019fc4c(param_9,0x3c,param_9 + 0x28c,&DAT_804890c8);
        (**(code **)(*param_9 + 0xbc))(param_9,0xc0a,param_9 + 0x28c);
        if ((DAT_80492c58 & 0x40) != 0) {
          local_20 = FLOAT_805745d8;
          local_24 = FLOAT_805745d8;
          local_28 = FLOAT_805745d8;
          FUN_8019fbdc(param_9,&local_28);
          piVar2 = FUN_800d7768(0xc1,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
          param_9[0x28f] = (int)piVar2;
        }
      }
    }
  }
  else {
    FUN_801462d8(param_9);
    iVar1 = FUN_80142864();
    if (iVar1 == 7) {
      FUN_801465c4((int)param_9,1);
      FUN_800c4b50(param_9);
      param_10 = 0;
      FUN_801427f4();
    }
    else if (iVar1 != param_9[0x289]) {
      param_9[0x289] = iVar1;
      FUN_80146114(param_9);
    }
  }
  return param_10;
}



// ===== 80146114 FUN_80146114 =====

void FUN_80146114(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_1[0x289];
  if (iVar1 != 7) {
    if (iVar1 < 7) {
      if (iVar1 == 3) {
        (**(code **)(*param_1 + 0x54))((double)FLOAT_805745d0,param_1,0x34,0,0);
      }
    }
    else if (iVar1 < 9) {
      (**(code **)(*param_1 + 0x54))((double)FLOAT_805745d0,param_1,0x35,0,0);
      FUN_801428cc((undefined2 *)(param_1 + 0x28a));
      if (*(short *)(param_1 + 0x28a) == 0x2e8) {
        (**(code **)(*param_1 + 0xc0))(param_1,0xc0e);
      }
      else if (param_1[0x28b] == 0) {
        piVar2 = (int *)FUN_8006bb94();
        if (piVar2[4] == 0) {
          if (piVar2[8] == 0) {
            piVar2 = (int *)FUN_80040cd8(*piVar2,0xb8,piVar2[3],piVar2 + 6);
          }
          else {
            piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0xb8);
          }
        }
        else {
          piVar2 = (int *)FUN_80040db8(*piVar2,0xb8,piVar2[3],piVar2 + 6);
        }
        if (piVar2 != (int *)0x0) {
          FUN_800d5c2c(piVar2);
        }
        param_1[0x28b] = (int)piVar2;
        (**(code **)(*piVar2 + 0x48))
                  (piVar2,*(undefined2 *)(param_1 + 0x28a),&DAT_804890c8,&DAT_804890c8,
                   *(undefined1 *)((int)param_1 + 0xa2b),*(undefined1 *)((int)param_1 + 0xa2a));
        *(undefined4 *)(param_1[0x28b] + 0x7c) = 1;
        FUN_800cf688(*(int *)(param_1[0x28b] + 0xa4));
        FUN_800d612c(param_1[0x28b],param_1,0x14);
        (**(code **)(*param_1 + 0xc0))(param_1,0xc0d);
      }
    }
  }
  return;
}



// ===== 801462d8 FUN_801462d8 =====

void FUN_801462d8(int *param_1)

{
  int iVar1;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (param_1[0x28f] != 0) {
    local_14 = FLOAT_805745d8;
    local_18 = FLOAT_805745d8;
    local_1c = FLOAT_805745d8;
    FUN_8019fbdc(param_1,&local_1c);
    local_28 = local_1c;
    local_24 = local_18;
    local_20 = local_14;
    FUN_8015811c((int *)param_1[0x28f],&local_28);
  }
  iVar1 = param_1[0x289];
  if (iVar1 == 3) {
    if (param_1[0x44] != 0) {
      FUN_801428b4();
    }
  }
  else if (iVar1 < 3) {
    if (((1 < iVar1) && (iVar1 = FUN_801428f0(), iVar1 != 0)) && (param_1[0x40] == 0x32)) {
      (**(code **)(*param_1 + 0x54))((double)FLOAT_805745d0,param_1,0x33,1,0);
    }
  }
  else if ((iVar1 == 8) && (param_1[0x44] != 0)) {
    FUN_801428a4(7);
    if (param_1[0x28b] != 0) {
      FUN_800d6150(param_1[0x28b]);
      if (param_1[0x292] == 0) {
        param_1[0x292] = param_1[0x28b];
        FUN_800d612c(param_1[0x28b],param_1,0x15);
        param_1[0x28b] = 0;
      }
      else {
        (**(code **)(*(int *)param_1[0x28b] + 0x18))();
        param_1[0x28b] = 0;
      }
    }
    if ((int *)param_1[0x28f] != (int *)0x0) {
      FUN_80157e6c((int *)param_1[0x28f]);
      param_1[0x28f] = 0;
    }
    param_1[0x27] = param_1[0x27] & 0xfbffffff;
  }
  return;
}



// ===== 80146460 FUN_80146460 =====

undefined4 FUN_80146460(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0xa44) != 0) {
    if ((*(char *)(param_1 + 0xa42) == '\b') && ((DAT_80571188 & 0x100) == 0)) {
      uVar1 = 1;
    }
  }
  return uVar1;
}



// ===== 80146494 FUN_80146494 =====

/* WARNING: Removing unreachable block (ram,0x801465a8) */
/* WARNING: Removing unreachable block (ram,0x801465a0) */
/* WARNING: Removing unreachable block (ram,0x801464ac) */
/* WARNING: Removing unreachable block (ram,0x801464a4) */

void FUN_80146494(int *param_1)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  
  dVar5 = (double)FLOAT_805745e0;
  param_1[0x28c] = DAT_804890d4;
  param_1[0x28d] = DAT_804890d8;
  param_1[0x28e] = DAT_804890dc;
  FUN_802343c8(dVar5,(float *)(param_1 + 0x28c),(float *)(param_1 + 0x28c));
  dVar5 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
  fVar4 = (float)param_1[0x28c];
  fVar1 = (float)param_1[0x28e];
  dVar6 = FUN_80262704(dVar5);
  dVar6 = (double)(float)dVar6;
  dVar5 = FUN_80262b10(dVar5);
  param_1[0x28c] =
       (int)(float)((double)fVar4 * dVar6 + (double)(float)((double)fVar1 * (double)(float)dVar5));
  param_1[0x28e] =
       (int)(float)((double)fVar4 * -(double)(float)dVar5 + (double)(float)((double)fVar1 * dVar6));
  pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
  FUN_80234380((float *)(param_1 + 0x28c),pfVar2,(float *)(param_1 + 0x28c));
  iVar3 = FUN_8008b9e0((double)(float)param_1[0x28c],(double)(float)param_1[0x28e],
                       (int)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150),(undefined2 *)(param_1 + 0x290),
                       param_1[0x2f]);
  param_1[0x291] = iVar3;
  return;
}



// ===== 801465c4 FUN_801465c4 =====

void FUN_801465c4(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0xa20) = 0;
  *(undefined4 *)(param_1 + 0xa24) = 10;
  *(undefined2 *)(param_1 + 0xa28) = 0x2e8;
  *(undefined1 *)(param_1 + 0xa2a) = 1;
  *(undefined1 *)(param_1 + 0xa2b) = 1;
  *(undefined4 *)(param_1 + 0xa2c) = 0;
  *(undefined4 *)(param_1 + 0xa3c) = 0;
  if (param_2 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0xa44) = 0;
  *(undefined2 *)(param_1 + 0xa40) = 0;
  *(undefined1 *)(param_1 + 0xa42) = 0;
  *(undefined1 *)(param_1 + 0xa43) = 0;
  return;
}



// ===== 8014660c FUN_8014660c =====

void FUN_8014660c(int *param_1)

{
  double dVar1;
  
  if (param_1[0xa4] == 7) {
    if (param_1[0x28b] != 0) {
      FUN_800d6150(param_1[0x28b]);
      if (param_1[0x292] == 0) {
        param_1[0x292] = param_1[0x28b];
      }
      FUN_800d612c(param_1[0x28b],param_1,0x15);
      param_1[0x28b] = 0;
    }
    if ((int *)param_1[0x28f] != (int *)0x0) {
      FUN_80157e6c((int *)param_1[0x28f]);
      param_1[0x28f] = 0;
    }
    FUN_801465c4((int)param_1,1);
    thunk_FUN_801427f4();
    param_1[0xa4] = 0;
    dVar1 = (double)FLOAT_805745d0;
    param_1[0x27] = param_1[0x27] & 0xfbffffff;
    FUN_800bf1d4(dVar1,param_1,1,1);
  }
  return;
}



// ===== 801466cc FUN_801466cc =====

int FUN_801466cc(int param_1)

{
  FUN_800d3470(param_1);
  return param_1;
}



// ===== 801466fc FUN_801466fc =====

int FUN_801466fc(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_800d34bc(param_1,-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80146754 FUN_80146754 =====

void FUN_80146754(int param_1)

{
  FUN_800d3704(param_1);
  FUN_800d5bac(param_1,0);
  FUN_80146dc0(param_1);
  return;
}



// ===== 80146794 FUN_80146794 =====

void FUN_80146794(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = FUN_800d595c(param_1);
  if (*(int *)(param_1 + 0xe20) == 0) {
    if (*(int *)(param_1 + 0xe24) != 0) {
      if (*(int *)(param_1 + 0xd8c) != 0) {
        FUN_800d3858(param_1,param_1 + 0xd98);
        iVar5 = *(int *)(param_1 + 0xe28);
        if (iVar5 == -1) {
          FUN_800d5bac(param_1,1);
        }
        else {
          if (-1 < iVar5) {
            FUN_8010a75c(-0x7fb46260,iVar5);
          }
          FUN_800d5bac(param_1,0);
        }
        FUN_800d395c(param_1);
        FUN_800d48d4(param_1);
        FUN_800d3830(param_1,(uint)*(byte *)(param_1 + 0xe2d));
        FUN_800d3824((double)FLOAT_805745e8,(double)FLOAT_805745ec,param_1);
        if ((*(char *)(param_1 + 0xe2c) == '\0') || (*(char *)(param_1 + 0xe2c) == '\x02')) {
          FUN_800d5c24(param_1,1);
          *(uint *)(param_1 + 0x72c) = *(uint *)(param_1 + 0x72c) & 0xf7ffffff;
        }
        else {
          FUN_800d5c24(param_1,0);
          *(uint *)(param_1 + 0x72c) = *(uint *)(param_1 + 0x72c) | 0x8000000;
        }
      }
      *(undefined4 *)(param_1 + 0xe24) = 0;
    }
    if (*(int *)(param_1 + 0xd8c) == 0) {
      if (((*(char *)(param_1 + 0xe2c) == '\x01') && (uVar4 != 0)) && (uVar4 != 3)) {
        if (DAT_803541bc == 0) {
          uVar2 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar2 = DAT_80354140;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar2 = DAT_80354174;
        }
        else {
          uVar2 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar2 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar2 = uVar2 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar2 = uVar2 & *DAT_803541a8;
        }
        else {
          uVar2 = 0;
        }
        if (uVar2 == 0) {
          FUN_800d3a7c(param_1);
          return;
        }
      }
      if (*(int *)(param_1 + 0xd90) == 0) {
        *(undefined4 *)(param_1 + 0xd8c) = 0;
        *(undefined4 *)(param_1 + 0xd94) = 9;
        *(undefined2 *)(param_1 + 0xd98) = 0;
        if ((uVar4 != 0) && (uVar4 != 3)) {
          FUN_800d39e0(param_1);
        }
        FUN_800d3a7c(param_1);
      }
      else {
        *(uint *)(param_1 + 0xd90) =
             *(int *)(param_1 + 0xd90) - (uint)(*(int *)(param_1 + 0xd90) != 0);
        uVar2 = FUN_80146e44(param_1);
        *(uint *)(param_1 + 0xd94) = uVar2;
        if (uVar2 < 10) {
          iVar5 = param_1 + uVar2 * 0x94;
          uVar3 = *(undefined4 *)(iVar5 + 0x73c);
          *(undefined4 *)(param_1 + 0xd8c) = uVar3;
          *(undefined4 *)(param_1 + 0xd88) = uVar3;
          *(undefined1 *)(param_1 + 0xe2c) = *(undefined1 *)(iVar5 + 0x7cb);
          *(undefined1 *)(param_1 + 0xe2d) = *(undefined1 *)(iVar5 + 0x7cc);
          FUN_8025e7c0(param_1 + 0xd98,iVar5 + 0x748);
          *(undefined4 *)(param_1 + 0xe28) =
               *(undefined4 *)(param_1 + *(int *)(param_1 + 0xd94) * 0x94 + 0x740);
          FUN_800d3858(param_1,param_1 + 0xd98);
          if ((uVar4 == 0) || (uVar4 == 3)) {
            iVar5 = *(int *)(param_1 + 0xe28);
            if (iVar5 == -1) {
              FUN_800d5bac(param_1,1);
            }
            else {
              if (-1 < iVar5) {
                FUN_8010a75c(-0x7fb46260,iVar5);
              }
              FUN_800d5bac(param_1,0);
            }
            FUN_800d395c(param_1);
            FUN_800d3830(param_1,(uint)*(byte *)(param_1 + 0xe2d));
            FUN_800d3824((double)FLOAT_805745e8,(double)FLOAT_805745ec,param_1);
          }
          FUN_80146d8c(param_1,*(int *)(param_1 + 0xd94));
          FUN_800d48d4(param_1);
          if ((*(char *)(param_1 + 0xe2c) == '\0') || (*(char *)(param_1 + 0xe2c) == '\x02')) {
            FUN_800d5c24(param_1,1);
            *(uint *)(param_1 + 0x72c) = *(uint *)(param_1 + 0x72c) & 0xf7ffffff;
          }
          else {
            FUN_800d5c24(param_1,0);
            *(uint *)(param_1 + 0x72c) = *(uint *)(param_1 + 0x72c) | 0x8000000;
          }
          FUN_800d3a7c(param_1);
        }
        else {
          FUN_800d3a7c(param_1);
        }
      }
    }
    else {
      *(int *)(param_1 + 0xd8c) = *(int *)(param_1 + 0xd8c) + -1;
      FUN_800d3a7c(param_1);
    }
  }
  else {
    if ((uVar4 != 0) && (uVar4 != 3)) {
      FUN_800d39e0(param_1);
      cVar1 = *(char *)(param_1 + 0xe2c);
      if (cVar1 == '\x01') {
        *(undefined4 *)(param_1 + 0xd8c) = *(undefined4 *)(param_1 + 0xd88);
      }
      else if (cVar1 == '\0') {
        if (*(uint *)(param_1 + 0xd8c) < *(uint *)(param_1 + 0xd88) >> 1) {
          *(undefined4 *)(param_1 + 0xd8c) = 0;
        }
        else {
          *(uint *)(param_1 + 0xd8c) = *(uint *)(param_1 + 0xd88);
        }
      }
      else if (cVar1 == '\x02') {
        *(undefined4 *)(param_1 + 0xd8c) = 0;
      }
    }
    *(undefined4 *)(param_1 + 0xe24) = 1;
    FUN_800d3a7c(param_1);
  }
  return;
}



// ===== 80146bd0 FUN_80146bd0 =====

undefined4
FUN_80146bd0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            byte *param_10,int param_11,undefined4 param_12,undefined4 param_13,undefined1 param_14,
            undefined1 param_15,undefined1 param_16)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_802550d4((int)param_10);
  if (uVar1 < 0x41) {
    FUN_80079e00(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xd04,
                 param_10,0x41);
    uVar2 = FUN_80146c60(param_9,param_9 + 0xd04,param_11,param_12,param_13,param_14,param_15,
                         param_16);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 80146c60 FUN_80146c60 =====

undefined4
FUN_80146c60(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined1 param_6,undefined1 param_7,undefined1 param_8)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0xe20) = 0;
  uVar1 = FUN_8025e7a4(param_2);
  if (uVar1 < 0x41) {
    if ((*(uint *)(param_1 + 0xe1c) < 10) &&
       (iVar3 = FUN_8025e84c(param_1 + *(uint *)(param_1 + 0xe1c) * 0x94 + 0x748,param_2),
       iVar3 == 0)) {
      uVar2 = 0;
    }
    else {
      uVar1 = FUN_80146f00(param_1);
      if (uVar1 < 10) {
        FUN_8025e7c0(param_1 + uVar1 * 0x94 + 0x748,param_2);
        iVar3 = param_1 + uVar1 * 0x94;
        uVar2 = 1;
        *(undefined4 *)(iVar3 + 0x744) = param_5;
        *(undefined1 *)(iVar3 + 0x7ca) = param_6;
        *(undefined4 *)(iVar3 + 0x740) = param_4;
        *(int *)(iVar3 + 0x73c) = param_3 * 0x1e;
        *(undefined1 *)(iVar3 + 0x7cb) = param_7;
        *(undefined1 *)(iVar3 + 0x7cc) = param_8;
        *(uint *)(param_1 + 0xe1c) = uVar1;
        *(int *)(param_1 + 0xd90) = *(int *)(param_1 + 0xd90) + 1;
      }
      else {
        uVar2 = 0;
      }
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 80146d58 FUN_80146d58 =====

void FUN_80146d58(int param_1)

{
  FUN_800d3704(param_1);
  FUN_80146dc0(param_1);
  return;
}



// ===== 80146d8c FUN_80146d8c =====

void FUN_80146d8c(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1 + param_2 * 0x94;
  *(undefined4 *)(iVar1 + 0x744) = 0xffffffff;
  *(undefined2 *)(iVar1 + 0x748) = 0;
  *(undefined1 *)(iVar1 + 0x7ca) = 0xff;
  *(undefined4 *)(iVar1 + 0x740) = 0xffffffff;
  *(undefined1 *)(iVar1 + 0x7cb) = 3;
  *(undefined1 *)(iVar1 + 0x7cc) = 3;
  return;
}



// ===== 80146dc0 FUN_80146dc0 =====

void FUN_80146dc0(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    FUN_80146d8c(param_1,uVar1);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 10);
  *(undefined4 *)(param_1 + 0xd8c) = 0;
  *(undefined4 *)(param_1 + 0xd90) = 0;
  *(undefined4 *)(param_1 + 0xd94) = 9;
  *(undefined2 *)(param_1 + 0xd98) = 0;
  *(undefined4 *)(param_1 + 0xe1c) = 10;
  *(undefined4 *)(param_1 + 0xe20) = 0;
  *(undefined1 *)(param_1 + 0xe2c) = 3;
  *(undefined1 *)(param_1 + 0xe2d) = 3;
  *(undefined4 *)(param_1 + 0xe28) = 0xffffffff;
  return;
}



// ===== 80146e44 FUN_80146e44 =====

uint FUN_80146e44(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  uVar2 = *(uint *)(param_1 + 0xd94);
  bVar4 = 0;
  uVar5 = 10;
  iVar7 = 5;
  do {
    uVar6 = (uVar2 + 1) % 10;
    iVar3 = param_1 + uVar6 * 0x94;
    if ((*(int *)(iVar3 + 0x744) != -1) && (bVar1 = *(byte *)(iVar3 + 0x7ca), bVar4 < bVar1)) {
      uVar5 = uVar6;
      bVar4 = bVar1;
    }
    uVar2 = uVar2 + 2;
    iVar3 = param_1 + (uVar2 % 10) * 0x94;
    if ((*(int *)(iVar3 + 0x744) != -1) && (bVar1 = *(byte *)(iVar3 + 0x7ca), bVar4 < bVar1)) {
      uVar5 = uVar2 % 10;
      bVar4 = bVar1;
    }
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  return uVar5;
}



// ===== 80146f00 FUN_80146f00 =====

uint FUN_80146f00(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 1;
  iVar4 = 2;
  while( true ) {
    iVar1 = *(int *)(param_1 + 0xd94);
    uVar2 = (uint)(iVar1 + iVar3) % 10;
    if (*(int *)(param_1 + uVar2 * 0x94 + 0x744) == -1) {
      return uVar2;
    }
    uVar2 = (uint)(iVar1 + iVar3 + 1) % 10;
    if (*(int *)(param_1 + uVar2 * 0x94 + 0x744) == -1) {
      return uVar2;
    }
    uVar2 = (uint)(iVar1 + iVar3 + 2) % 10;
    if (*(int *)(param_1 + uVar2 * 0x94 + 0x744) == -1) {
      return uVar2;
    }
    uVar2 = (uint)(iVar1 + iVar3 + 3) % 10;
    if (*(int *)(param_1 + uVar2 * 0x94 + 0x744) == -1) break;
    uVar2 = (uint)(iVar1 + iVar3 + 4) % 10;
    if (*(int *)(param_1 + uVar2 * 0x94 + 0x744) == -1) {
      return uVar2;
    }
    iVar3 = iVar3 + 5;
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      return 10;
    }
  }
  return uVar2;
}



// ===== 8014703c FUN_8014703c =====

int FUN_8014703c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 2;
  while( true ) {
    if (*(int *)(param_1 + 4) == 0) {
      return iVar1;
    }
    if (*(int *)(param_1 + 8) == 0) {
      return iVar1 + 1;
    }
    if (*(int *)(param_1 + 0xc) == 0) {
      return iVar1 + 2;
    }
    if (*(int *)(param_1 + 0x10) == 0) {
      return iVar1 + 3;
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      return iVar1 + 4;
    }
    if (*(int *)(param_1 + 0x18) == 0) {
      return iVar1 + 5;
    }
    if (*(int *)(param_1 + 0x1c) == 0) {
      return iVar1 + 6;
    }
    if (*(int *)(param_1 + 0x20) == 0) break;
    if (*(int *)(param_1 + 0x24) == 0) {
      return iVar1 + 8;
    }
    if (*(int *)(param_1 + 0x28) == 0) {
      return iVar1 + 9;
    }
    param_1 = param_1 + 0x28;
    iVar1 = iVar1 + 10;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return -1;
    }
  }
  return iVar1 + 7;
}



// ===== 8014714c FUN_8014714c =====

void FUN_8014714c(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + param_2 * 4 + 4) = 1;
  return;
}



// ===== 80147160 FUN_80147160 =====

void FUN_80147160(int param_1)

{
  FUN_8000443c(param_1 + 4,0,0x50);
  FUN_8000443c(param_1 + 0x54,0,0x50);
  FUN_8000443c(param_1 + 0x554,0,0x50);
  FUN_8000443c(param_1 + 0x5a4,0,0x50);
  return;
}



// ===== 801471c8 FUN_801471c8 =====

undefined4 FUN_801471c8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1 + 0xa4;
  uVar1 = 0;
  iVar3 = 0;
  do {
    if (*(int *)(param_1 + 4) == 1) {
      iVar2 = (**(code **)(param_1 + 0x554))(*(undefined4 *)(param_1 + 0x54),iVar4);
      if (iVar2 == 0) {
        if (*(code **)(param_1 + 0x5a4) != (code *)0x0) {
          (**(code **)(param_1 + 0x5a4))(iVar3,1);
        }
        *(undefined4 *)(param_1 + 4) = 3;
      }
      uVar1 = 1;
    }
    else if (*(int *)(param_1 + 4) == 3) {
      *(undefined4 *)(param_1 + 4) = 0;
    }
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 0x3c;
    param_1 = param_1 + 4;
  } while (iVar3 < 0x14);
  return uVar1;
}



// ===== 80147274 FUN_80147274 =====

void FUN_80147274(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_80255a08();
  iVar3 = (int)((ulonglong)uVar5 >> 0x20);
  iVar2 = FUN_8014703c(iVar3);
  if (iVar2 != -1) {
    FUN_8014714c(iVar3,iVar2);
    iVar4 = iVar3 + iVar2 * 4;
    *(int *)(iVar4 + 0x54) = (int)uVar5;
    iVar3 = iVar3 + iVar2 * 0x3c;
    *(undefined4 *)(iVar3 + 0xa8) = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(iVar3 + 0xac) = *(undefined4 *)(param_3 + 8);
    *(undefined4 *)(iVar3 + 0xb0) = *(undefined4 *)(param_3 + 0xc);
    uVar1 = *(undefined4 *)(param_3 + 0x14);
    *(undefined4 *)(iVar3 + 0xb4) = *(undefined4 *)(param_3 + 0x10);
    *(undefined4 *)(iVar3 + 0xb8) = uVar1;
    *(undefined4 *)(iVar3 + 0xbc) = *(undefined4 *)(param_3 + 0x18);
    uVar1 = *(undefined4 *)(param_3 + 0x20);
    *(undefined4 *)(iVar3 + 0xc0) = *(undefined4 *)(param_3 + 0x1c);
    *(undefined4 *)(iVar3 + 0xc4) = uVar1;
    uVar1 = *(undefined4 *)(param_3 + 0x28);
    *(undefined4 *)(iVar3 + 200) = *(undefined4 *)(param_3 + 0x24);
    *(undefined4 *)(iVar3 + 0xcc) = uVar1;
    *(undefined4 *)(iVar3 + 0xd0) = *(undefined4 *)(param_3 + 0x2c);
    *(undefined4 *)(iVar3 + 0xd4) = *(undefined4 *)(param_3 + 0x30);
    *(undefined4 *)(iVar3 + 0xd8) = *(undefined4 *)(param_3 + 0x34);
    *(undefined4 *)(iVar3 + 0xdc) = *(undefined4 *)(param_3 + 0x38);
    *(undefined4 *)(iVar4 + 0x554) = param_4;
    *(undefined4 *)(iVar4 + 0x5a4) = param_5;
  }
  FUN_80255a54();
  return;
}



// ===== 80147368 FUN_80147368 =====

undefined4 FUN_80147368(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  
  uVar3 = 0;
  uVar2 = 0xffffffff;
  puVar4 = *(undefined1 **)(param_1 + 0x3c);
  if ((puVar4 != (undefined1 *)0x0) && (uVar1 = FUN_802550d4((int)puVar4), 3 < uVar1)) {
    local_18 = *puVar4;
    local_17 = puVar4[1];
    local_16 = 0;
    uVar2 = FUN_8025c46c(&local_18);
  }
  if (uVar2 != 0xffffffff) {
    if (uVar2 == 1) {
      uVar3 = 1;
    }
    else if (((int)uVar2 < 1) && (-1 < (int)uVar2)) {
      uVar3 = 0;
    }
  }
  return uVar3;
}



// ===== 80147414 FUN_80147414 =====

/* WARNING: Removing unreachable block (ram,0x80147928) */
/* WARNING: Removing unreachable block (ram,0x80147920) */
/* WARNING: Removing unreachable block (ram,0x80147918) */
/* WARNING: Removing unreachable block (ram,0x80147910) */
/* WARNING: Removing unreachable block (ram,0x80147908) */
/* WARNING: Removing unreachable block (ram,0x80147900) */
/* WARNING: Removing unreachable block (ram,0x8014744c) */
/* WARNING: Removing unreachable block (ram,0x80147444) */
/* WARNING: Removing unreachable block (ram,0x8014743c) */
/* WARNING: Removing unreachable block (ram,0x80147434) */
/* WARNING: Removing unreachable block (ram,0x8014742c) */
/* WARNING: Removing unreachable block (ram,0x80147424) */

void FUN_80147414(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double in_f26;
  double dVar10;
  double in_f27;
  double dVar11;
  double in_f28;
  double dVar12;
  double in_f29;
  double in_f30;
  double dVar13;
  double in_f31;
  double dVar14;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar15;
  float local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  undefined *local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  float local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  float local_94;
  longlong local_90;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  uVar15 = FUN_802559f8();
  pfVar2 = (float *)((ulonglong)uVar15 >> 0x20);
  fVar6 = pfVar2[0xd];
  if (0 < (int)fVar6) {
    local_d8 = pfVar2[3];
    local_d4 = pfVar2[7];
    local_d0 = pfVar2[0xb];
    dVar8 = (double)FUN_80089fc8((double)local_d8,(double)local_d0,
                                 &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
    dVar13 = (double)FLOAT_805745f0;
    dVar12 = (double)FLOAT_805745f4;
    dVar14 = (double)FLOAT_805745f8;
    dVar11 = (double)FLOAT_805745fc;
    local_e4 = *(float *)(param_3 + 0x18);
    local_e0 = *(undefined4 *)(param_3 + 0x1c);
    local_dc = *(undefined4 *)(param_3 + 0x20);
    for (fVar5 = 0.0; (int)fVar5 < (int)fVar6; fVar5 = (float)((int)fVar5 + 1)) {
      if (((int)fVar5 < 0) || ((uint)pfVar2[0xd] <= (uint)fVar5)) {
        iVar7 = 0;
      }
      else {
        iVar7 = (int)pfVar2[0xe] + (int)pfVar2[0xf] * (int)fVar5;
      }
      if ((iVar7 != 0) && (iVar3 = FUN_80147368(iVar7), iVar3 != 1)) {
        pfVar4 = *(float **)(iVar7 + 0x48);
        local_e8 = pfVar4[2];
        local_ec = pfVar4[1];
        local_f0 = *pfVar4;
        FUN_80042474(&local_f0,pfVar2,&local_f0);
        local_fc = local_f0;
        local_f8 = local_ec;
        local_f4 = local_e8;
        FUN_802343a4(&local_fc,&local_d8,&local_fc);
        bVar1 = false;
        if ((dVar13 == (double)local_fc) &&
           ((dVar13 == (double)local_f8 && (dVar13 == (double)local_f4)))) {
          bVar1 = true;
        }
        if (!bVar1) {
          bVar1 = false;
          if (((dVar13 == (double)local_fc) && (dVar13 == (double)local_f8)) &&
             (dVar13 == (double)local_f4)) {
            bVar1 = true;
          }
          if (!bVar1) {
            FUN_802343e4(&local_fc,&local_fc);
          }
        }
        local_100 = (float)dVar13;
        local_108 = (float)dVar13;
        local_104 = (float)dVar13;
        dVar9 = FUN_80040a00();
        local_100 = (float)(dVar9 - dVar14);
        bVar1 = false;
        if (((dVar13 == (double)local_108) && (dVar13 == (double)local_104)) &&
           (dVar13 == (double)local_100)) {
          bVar1 = true;
        }
        if (!bVar1) {
          bVar1 = false;
          if (((dVar13 == (double)local_108) && (dVar13 == (double)local_104)) &&
             (dVar13 == (double)local_100)) {
            bVar1 = true;
          }
          if (!bVar1) {
            FUN_802343e4(&local_108,&local_108);
          }
        }
        FUN_80234380(&local_fc,&local_108,&local_fc);
        bVar1 = false;
        if (((dVar13 == (double)local_fc) && (dVar13 == (double)local_f8)) &&
           (dVar13 == (double)local_f4)) {
          bVar1 = true;
        }
        if (!bVar1) {
          bVar1 = false;
          if (((dVar13 == (double)local_fc) && (dVar13 == (double)local_f8)) &&
             (dVar13 == (double)local_f4)) {
            bVar1 = true;
          }
          if (!bVar1) {
            FUN_802343e4(&local_fc,&local_fc);
          }
        }
        FUN_80234380(&local_fc,&local_e4,&local_fc);
        bVar1 = false;
        if (((dVar13 == (double)local_fc) && (dVar13 == (double)local_f8)) &&
           (dVar13 == (double)local_f4)) {
          bVar1 = true;
        }
        if (!bVar1) {
          bVar1 = false;
          if (((dVar13 == (double)local_fc) && (dVar13 == (double)local_f8)) &&
             (dVar13 == (double)local_f4)) {
            bVar1 = true;
          }
          if (!bVar1) {
            FUN_802343e4(&local_fc,&local_fc);
          }
        }
        local_cc = &DAT_803651a0;
        local_b4 = (float)dVar13;
        local_b8 = (float)dVar13;
        local_bc = (float)dVar13;
        dVar10 = (double)*(float *)(param_3 + 4);
        dVar9 = FUN_80040a00();
        bVar1 = false;
        local_c8 = 0;
        local_a0 = ABS((float)((double)(float)(dVar9 - dVar14) * dVar10 + dVar12));
        local_c4 = 100;
        local_bc = local_fc;
        local_b8 = local_f8;
        local_b4 = local_f4;
        local_98 = *(undefined4 *)(param_3 + 8);
        if (((dVar13 == (double)local_fc) && (dVar13 == (double)local_f8)) &&
           (dVar13 == (double)local_f4)) {
          bVar1 = true;
        }
        if (!bVar1) {
          bVar1 = false;
          if (((dVar13 == (double)local_fc) && (dVar13 == (double)local_f8)) &&
             (dVar13 == (double)local_f4)) {
            bVar1 = true;
          }
          if (!bVar1) {
            FUN_802343e4(&local_fc,&local_fc);
          }
        }
        dVar10 = (double)*(float *)(param_3 + 0x14);
        dVar9 = FUN_80040a00();
        iVar3 = (int)(dVar11 * (double)(float)(dVar9 * dVar10));
        local_90 = (longlong)iVar3;
        FUN_80042904(&local_118,&local_fc,(int)(short)iVar3);
        local_9c = *(undefined4 *)(param_3 + 0xc);
        local_c0 = *(undefined4 *)(param_3 + 0x10);
        local_b0 = local_118;
        local_ac = local_114;
        local_a8 = local_110;
        local_a4 = local_10c;
        local_94 = (float)dVar8;
        FUN_80147274((int)uVar15,iVar7,(int)&local_cc,FUN_801479b8,0);
      }
    }
  }
  FUN_80255a44();
  return;
}



// ===== 80147948 FUN_80147948 =====

int FUN_80147948(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80147988 FUN_80147988 =====

bool FUN_80147988(double param_1,float *param_2)

{
  bool bVar1;
  
  bVar1 = *param_2 < (float)(param_1 + (double)FLOAT_80570828);
  if (!bVar1) {
    *param_2 = FLOAT_80574600;
  }
  return bVar1;
}



// ===== 801479b8 FUN_801479b8 =====

/* WARNING: Removing unreachable block (ram,0x80147eb8) */
/* WARNING: Removing unreachable block (ram,0x801479c8) */

bool FUN_801479b8(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  bool bVar5;
  float *pfVar6;
  bool bVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  float local_138;
  float local_134;
  undefined4 local_130;
  undefined4 local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float afStack_68 [12];
  undefined4 local_38;
  uint uStack_34;
  longlong local_30;
  
  iVar3 = *(int *)(param_2 + 4) + 1;
  iVar2 = *(int *)(param_2 + 8) + -1;
  *(int *)(param_2 + 8) = iVar2;
  *(int *)(param_2 + 4) = iVar3;
  if (iVar3 < 0) {
    bVar5 = true;
  }
  else if (iVar2 < 1) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
    local_134 = *(float *)(param_2 + 0x10);
    local_a4 = -*(float *)(param_2 + 0x34);
    local_130 = *(undefined4 *)(param_2 + 0x14);
    local_12c = *(undefined4 *)(param_2 + 0x18);
    local_a8 = FLOAT_805745f0;
    local_a0 = FLOAT_805745f0;
    FUN_802343c8((double)*(float *)(param_2 + 0x2c),&local_134,&local_134);
    uStack_34 = *(uint *)(param_2 + 4) ^ 0x80000000;
    local_38 = 0x43300000;
    local_128 = local_a8;
    local_124 = local_a4;
    local_120 = local_a0;
    FUN_802343c8((double)(float)((double)CONCAT44(0x43300000,uStack_34) - DOUBLE_80574628),
                 &local_128,&local_128);
    local_b4 = local_128;
    local_b0 = local_124;
    local_ac = local_120;
    FUN_80234380(&local_b4,&local_134,&local_b4);
    fVar1 = *(float *)(param_2 + 0x2c) * *(float *)(param_2 + 0x30);
    bVar7 = (double)fVar1 < DOUBLE_80574608;
    *(float *)(param_2 + 0x2c) = fVar1;
    if (bVar7) {
      *(float *)(param_2 + 0x2c) = FLOAT_80574610;
    }
    pfVar6 = *(float **)(param_1 + 0x50);
    FUN_80233d84(afStack_68,(float *)(param_2 + 0x1c));
    FUN_802337a0(pfVar6,afStack_68,pfVar6);
    local_c0 = pfVar6[3];
    local_bc = pfVar6[7];
    local_b8 = pfVar6[0xb];
    FUN_80234380(&local_c0,&local_b4,&local_c0);
    pfVar6[3] = local_c0;
    pfVar6[7] = local_bc;
    pfVar6[0xb] = local_b8;
    local_98 = *pfVar6;
    local_94 = pfVar6[1];
    local_90 = pfVar6[2];
    local_8c = pfVar6[3];
    local_88 = pfVar6[4];
    local_84 = pfVar6[5];
    local_80 = pfVar6[6];
    local_7c = pfVar6[7];
    local_78 = pfVar6[8];
    local_74 = pfVar6[9];
    local_70 = pfVar6[10];
    local_6c = pfVar6[0xb];
    if (*(int *)(param_1 + 0x40) == 0) {
      pfVar4 = *(float **)(param_1 + 0x54);
    }
    else {
      pfVar4 = (float *)(*(int *)(*(int *)(param_1 + 0x40) + 0x20) + 0x40);
    }
    local_cc = FLOAT_805745f8 * (pfVar4[3] - *pfVar4) + *pfVar4;
    local_c8 = FLOAT_805745f8 * (pfVar4[4] - pfVar4[1]) + pfVar4[1];
    local_c4 = FLOAT_805745f8 * (pfVar4[5] - pfVar4[2]) + pfVar4[2];
    FUN_80042474(&local_cc,&local_98,&local_cc);
    local_d0 = FLOAT_805745f0;
    local_d4 = FLOAT_805745f0;
    local_d8 = FLOAT_805745f0;
    FUN_802343a4(pfVar4 + 3,pfVar4,&local_d8);
    dVar10 = (double)(float)((double)local_d4 * DOUBLE_80574618);
    local_138 = FLOAT_805745f0;
    dVar8 = (double)FUN_80089fc8((double)local_cc,(double)local_c4,
                                 &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
    local_138 = (float)dVar8;
    if (FLOAT_80574620 <= (float)dVar8) {
      dVar8 = (double)FLOAT_805745f0;
      local_138 = FLOAT_805745f0;
    }
    if ((float)((double)local_c8 - dVar10) <= (float)dVar8) {
      bVar5 = false;
      local_dc = FLOAT_805745f0;
      local_e0 = FLOAT_805745f0;
      local_e4 = FLOAT_805745f0;
      local_f0 = FLOAT_805745f0;
      local_ec = FLOAT_805745f4;
      local_e8 = FLOAT_805745f0;
      local_fc = local_b4;
      local_f8 = local_b0;
      local_f4 = local_ac;
      if (((FLOAT_805745f0 == local_b4) && (FLOAT_805745f0 == local_b0)) &&
         (FLOAT_805745f0 == local_ac)) {
        bVar5 = true;
      }
      if (!bVar5) {
        bVar5 = false;
        if (((FLOAT_805745f0 == local_b4) && (FLOAT_805745f0 == local_b0)) &&
           (FLOAT_805745f0 == local_ac)) {
          bVar5 = true;
        }
        if (!bVar5) {
          FUN_802343e4(&local_fc,&local_fc);
        }
      }
      FUN_8004c7b8(&local_e4,&local_fc,&local_f0);
      dVar9 = FUN_80234440(&local_b4);
      dVar8 = DOUBLE_80574618;
      *(float *)(param_2 + 0x10) = local_e4;
      local_100 = FLOAT_805745f0;
      *(float *)(param_2 + 0x14) = local_e0;
      *(float *)(param_2 + 0x18) = local_dc;
      *(float *)(param_2 + 0x2c) = (float)(dVar9 * dVar8);
      local_104 = local_100;
      local_108 = local_100;
      iVar2 = FUN_80042ac0((float *)(param_2 + 0x1c),&local_108);
      uStack_34 = (int)(short)iVar2 ^ 0x80000000;
      local_38 = 0x43300000;
      iVar2 = (int)((float)((double)CONCAT44(0x43300000,uStack_34) - DOUBLE_80574628) *
                   FLOAT_805745f8);
      local_30 = (longlong)iVar2;
      FUN_80042904(&local_118,&local_108,(int)(short)iVar2);
      *(float *)(param_2 + 0x1c) = local_118;
      *(undefined4 *)(param_2 + 0x20) = local_114;
      *(undefined4 *)(param_2 + 0x24) = local_110;
      *(undefined4 *)(param_2 + 0x28) = local_10c;
      local_bc = local_bc - ((float)((double)local_c8 - dVar10) - local_138);
      *(undefined4 *)(param_2 + 4) = 1;
      bVar5 = 0 < *(int *)(param_2 + 0xc);
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + -1;
      bVar7 = FUN_80147988((double)*(float *)(param_2 + 0x38),&local_138);
      if (!bVar7) {
        bVar5 = false;
        local_bc = local_bc - local_138;
      }
    }
    pfVar6[3] = local_c0;
    pfVar6[7] = local_bc;
    pfVar6[0xb] = local_b8;
  }
  return bVar5;
}



// ===== 80147ee0 FUN_80147ee0 =====

/* WARNING: Removing unreachable block (ram,0x80147fd8) */
/* WARNING: Removing unreachable block (ram,0x80147ef0) */

bool FUN_80147ee0(float *param_1,float *param_2)

{
  uint uVar1;
  bool bVar2;
  double dVar3;
  float afStack_88 [3];
  float local_7c;
  float local_6c;
  float local_5c;
  float afStack_58 [12];
  longlong local_28;
  
  uVar1 = countLeadingZeros((uint)(FLOAT_80574630 <= ABS(*param_2)));
  if (uVar1 >> 5 == 1) {
    bVar2 = false;
  }
  else {
    dVar3 = (double)(param_2[1] + *param_2);
    bVar2 = (float)ABS(dVar3) <= (float)ABS((double)param_2[2]);
    if (!bVar2) {
      dVar3 = (double)param_2[2];
    }
    local_28 = (longlong)(int)((double)FLOAT_805745fc * dVar3);
    FUN_80041da0(afStack_58,param_2 + 3,(int)(short)(int)((double)FLOAT_805745fc * dVar3));
    FUN_802337a0(afStack_58,param_2 + 6,afStack_88);
    local_7c = param_2[9];
    local_6c = param_2[0xd];
    local_5c = param_2[0x11];
    FUN_800315c0(param_1,afStack_88);
    param_2[1] = (float)dVar3;
  }
  return bVar2;
}



// ===== 80148000 FUN_80148000 =====

/* WARNING: Removing unreachable block (ram,0x80148238) */
/* WARNING: Removing unreachable block (ram,0x80148230) */
/* WARNING: Removing unreachable block (ram,0x80148228) */
/* WARNING: Removing unreachable block (ram,0x80148020) */
/* WARNING: Removing unreachable block (ram,0x80148018) */
/* WARNING: Removing unreachable block (ram,0x80148010) */

undefined4
FUN_80148000(undefined8 param_1,double param_2,float *param_3,float *param_4,float *param_5,
            float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  
  dVar6 = (double)(FLOAT_80574634 * *param_3);
  local_50 = *param_4;
  local_48 = param_4[2];
  local_80 = *param_5;
  local_7c = param_5[1];
  local_78 = param_5[2];
  dVar5 = (double)param_4[1];
  local_4c = FLOAT_805745f0;
  local_54 = FLOAT_805745f0;
  local_58 = FLOAT_805745f0;
  local_5c = FLOAT_805745f0;
  FUN_802343c8((double)param_3[1],&local_80,&local_80);
  local_5c = local_80;
  local_58 = local_7c;
  local_54 = local_78;
  local_8c = local_50;
  local_88 = local_4c;
  local_84 = local_48;
  FUN_80234380(&local_8c,&local_5c,&local_8c);
  local_5c = local_8c;
  local_58 = local_88;
  local_54 = local_84;
  dVar4 = (double)FUN_80089fc8((double)local_8c,(double)local_84,
                               &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
  if ((double)FLOAT_80574620 <= dVar4) {
    dVar4 = (double)FLOAT_805745f0;
  }
  dVar4 = (double)(float)((double)(float)(dVar4 + param_2) - dVar5);
  local_60 = FLOAT_805745f0;
  local_64 = FLOAT_805745f0;
  local_68 = FLOAT_805745f0;
  local_98 = local_5c;
  local_94 = local_58;
  local_90 = local_54;
  FUN_802343a4(&local_98,&local_50,&local_98);
  local_68 = local_98;
  local_64 = local_94;
  local_60 = local_90;
  dVar4 = (double)(float)(-(DOUBLE_80574618 * dVar6 * dVar6 * -(double)param_3[2] *
                            (double)param_3[3] - dVar4) / dVar6);
  if ((double)FLOAT_805745f0 != dVar6) {
    FUN_802343c8((double)(float)((double)FLOAT_805745f4 / dVar6),&local_68,&local_68);
  }
  fVar3 = FLOAT_805745f0;
  fVar1 = param_3[2];
  fVar2 = param_3[3];
  param_6[3] = FLOAT_805745f0;
  param_6[4] = -fVar1;
  param_6[5] = fVar3;
  *param_6 = local_68;
  param_6[1] = (float)dVar4;
  param_6[2] = local_60;
  param_6[7] = (float)(int)dVar6;
  param_6[6] = fVar2;
  return 1;
}



// ===== 80148258 FUN_80148258 =====

bool FUN_80148258(float *param_1,float *param_2)

{
  float fVar1;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float afStack_40 [13];
  
  fVar1 = param_2[7];
  if (-1 < (int)fVar1) {
    local_4c = *param_2;
    local_48 = param_2[1];
    local_44 = param_2[2];
    local_58 = param_2[3];
    local_54 = param_2[4];
    local_50 = param_2[5];
    FUN_802343c8((double)param_2[6],&local_58,&local_58);
    FUN_80234380(&local_4c,&local_58,&local_4c);
    *param_2 = local_4c;
    param_2[1] = local_48;
    param_2[2] = local_44;
    FUN_80233c84((double)local_4c,(double)local_48,(double)local_44,afStack_40);
    FUN_802337a0(afStack_40,param_1,param_1);
    FUN_800315c0(param_1,param_1);
    param_2[7] = (float)((int)fVar1 + -1);
  }
  return -1 < (int)fVar1;
}



// ===== 8014834c FUN_8014834c =====

/* WARNING: Removing unreachable block (ram,0x8014890c) */
/* WARNING: Removing unreachable block (ram,0x80148904) */
/* WARNING: Removing unreachable block (ram,0x801488fc) */
/* WARNING: Removing unreachable block (ram,0x801488f4) */
/* WARNING: Removing unreachable block (ram,0x801488ec) */
/* WARNING: Removing unreachable block (ram,0x801488e4) */
/* WARNING: Removing unreachable block (ram,0x801488dc) */
/* WARNING: Removing unreachable block (ram,0x801488d4) */
/* WARNING: Removing unreachable block (ram,0x801488cc) */
/* WARNING: Removing unreachable block (ram,0x8014885c) */
/* WARNING: Removing unreachable block (ram,0x80148858) */
/* WARNING: Removing unreachable block (ram,0x80148854) */
/* WARNING: Removing unreachable block (ram,0x80148850) */
/* WARNING: Removing unreachable block (ram,0x8014884c) */
/* WARNING: Removing unreachable block (ram,0x80148848) */
/* WARNING: Removing unreachable block (ram,0x80148844) */
/* WARNING: Removing unreachable block (ram,0x80148840) */
/* WARNING: Removing unreachable block (ram,0x8014883c) */
/* WARNING: Removing unreachable block (ram,0x80148838) */
/* WARNING: Removing unreachable block (ram,0x80148834) */
/* WARNING: Removing unreachable block (ram,0x80148830) */
/* WARNING: Removing unreachable block (ram,0x8014839c) */
/* WARNING: Removing unreachable block (ram,0x80148394) */
/* WARNING: Removing unreachable block (ram,0x8014838c) */
/* WARNING: Removing unreachable block (ram,0x80148384) */
/* WARNING: Removing unreachable block (ram,0x8014837c) */
/* WARNING: Removing unreachable block (ram,0x80148374) */
/* WARNING: Removing unreachable block (ram,0x8014836c) */
/* WARNING: Removing unreachable block (ram,0x80148364) */
/* WARNING: Removing unreachable block (ram,0x8014835c) */

void FUN_8014834c(void)

{
  bool bVar1;
  float fVar2;
  float *pfVar3;
  double in_f23;
  double dVar4;
  double in_f24;
  double dVar5;
  double in_f25;
  double in_f26;
  double in_f27;
  double in_f28;
  double in_f29;
  double in_f30;
  double in_f31;
  double in_ps23_1;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar6;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float afStack_1a0 [12];
  float afStack_170 [12];
  float afStack_140 [12];
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  longlong local_b0;
  float local_88;
  float fStack_84;
  float local_78;
  float fStack_74;
  float local_68;
  float fStack_64;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  local_68 = (float)in_f25;
  fStack_64 = (float)in_ps25_1;
  local_78 = (float)in_f24;
  fStack_74 = (float)in_ps24_1;
  local_88 = (float)in_f23;
  fStack_84 = (float)in_ps23_1;
  uVar6 = FUN_80255a0c();
  fVar2 = FLOAT_805745f0;
  pfVar3 = (float *)uVar6;
  local_1dc = pfVar3[0x25];
  local_1d8 = pfVar3[0x26];
  bVar1 = false;
  local_1d4 = pfVar3[0x27];
  dVar4 = (double)pfVar3[0x2b];
  dVar5 = (double)pfVar3[0x2c];
  pfVar3[0x2b] = (float)((double)FLOAT_80574638 + dVar4);
  if (((fVar2 == local_1dc) && (fVar2 == local_1d8)) && (fVar2 == local_1d4)) {
    bVar1 = true;
  }
  if (!bVar1) {
    FUN_802343e4(&local_1dc,&local_1dc);
  }
  if (dVar5 < dVar4) {
    dVar4 = dVar5;
  }
  FUN_802343c8(dVar4,&local_1dc,&local_1dc);
  local_1e0 = FLOAT_805745f0;
  pfVar3[0x25] = local_1dc;
  local_200 = pfVar3[0x33];
  local_1fc = pfVar3[0x34];
  pfVar3[0x26] = local_1d8;
  pfVar3[0x27] = local_1d4;
  local_1f8 = pfVar3[0x35];
  local_1e4 = local_1e0;
  local_1e8 = local_1e0;
  FUN_80234380(&local_200,&local_1dc,&local_200);
  local_1e8 = local_200;
  local_1e4 = local_1fc;
  local_1e0 = local_1f8;
  dVar4 = (double)FUN_8008a2fc((double)local_200,(double)local_1f8,
                               (double)(local_1fc + pfVar3[0x2e]),
                               &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
  if (dVar4 < (double)FLOAT_80574620) {
    dVar5 = (double)local_1e4;
    local_1e4 = (float)dVar4;
    local_1d8 = local_1d8 - (float)(dVar5 - dVar4);
  }
  local_1a4 = pfVar3[0x32];
  local_1c4 = local_1e8 + local_1a4;
  local_1d0 = local_1e8 - local_1a4;
  local_1c8 = local_1e0 - local_1a4;
  local_1b8 = pfVar3[0x2f] - local_1a4;
  local_1bc = local_1e0 + local_1a4;
  local_1c0 = local_1e4 + FLOAT_8057463c;
  local_1b4 = pfVar3[0x30];
  local_1ac = pfVar3[0x2f] + local_1a4;
  local_1a8 = local_1b4 + FLOAT_8057463c;
  local_1b0 = pfVar3[0x31] - local_1a4;
  local_1a4 = pfVar3[0x31] + local_1a4;
  pfVar3[0x33] = local_1e8;
  pfVar3[0x34] = local_1e4;
  pfVar3[0x35] = local_1e0;
  local_1cc = local_1e4;
  local_1f4 = pfVar3[9];
  local_1f0 = pfVar3[10];
  local_1ec = pfVar3[0xb];
  FUN_80234380(&local_1f4,&local_1dc,&local_1f4);
  dVar5 = (double)pfVar3[0x2e];
  pfVar3[9] = local_1f4;
  pfVar3[10] = local_1f0;
  pfVar3[0xb] = local_1ec;
  dVar4 = FUN_80234440(&local_1dc);
  local_e0 = FLOAT_805745f4;
  local_d0 = FLOAT_805745f0;
  pfVar3[0xc] = ((float)((double)FLOAT_80574640 * dVar4) / (float)((double)FLOAT_80574644 * dVar5))
                / FLOAT_80574648 + pfVar3[0xc];
  local_c0 = local_d0;
  local_dc = local_d0;
  local_cc = local_e0;
  local_bc = local_d0;
  local_d8 = local_d0;
  local_c8 = local_d0;
  local_b8 = local_e0;
  local_d4 = local_d0;
  local_c4 = local_d0;
  local_b4 = local_d0;
  local_218 = pfVar3[0x10];
  local_214 = pfVar3[0x14];
  local_210 = pfVar3[0x18];
  FUN_80234380(&local_218,pfVar3 + 9,&local_218);
  local_204 = -pfVar3[2];
  local_208 = -pfVar3[1];
  local_20c = -*pfVar3;
  FUN_80233c84((double)local_20c,(double)local_208,(double)local_204,afStack_1a0);
  FUN_802337a0(afStack_1a0,&local_e0,&local_e0);
  FUN_80233d04((double)pfVar3[3],(double)pfVar3[4],(double)pfVar3[5],afStack_170);
  FUN_802337a0(afStack_170,&local_e0,&local_e0);
  local_b0 = (longlong)(int)(FLOAT_805745fc * pfVar3[0xc]);
  FUN_80041da0(afStack_140,pfVar3 + 6,(int)(short)(int)(FLOAT_805745fc * pfVar3[0xc]));
  FUN_802337a0(afStack_140,&local_e0,&local_e0);
  FUN_802343c8((double)FLOAT_80574640,&local_20c,&local_20c);
  FUN_80233c84((double)local_20c,(double)local_208,(double)local_204,afStack_1a0);
  FUN_802337a0(afStack_1a0,&local_e0,&local_e0);
  FUN_80233c84((double)local_218,(double)local_214,(double)local_210,afStack_1a0);
  FUN_802337a0(afStack_1a0,&local_e0,&local_e0);
  local_10c = local_dc;
  local_110 = local_e0;
  local_104 = local_d4;
  local_108 = local_d8;
  local_fc = local_cc;
  local_100 = local_d0;
  local_f4 = local_c4;
  local_f8 = local_c8;
  local_ec = local_bc;
  local_f0 = local_c0;
  local_e4 = local_b4;
  local_e8 = local_b8;
  pfVar3[0x19] = local_e0;
  pfVar3[0x1a] = local_dc;
  pfVar3[0x1b] = local_d8;
  pfVar3[0x1c] = local_d4;
  pfVar3[0x1d] = local_d0;
  pfVar3[0x1e] = local_cc;
  pfVar3[0x1f] = local_c8;
  pfVar3[0x20] = local_c4;
  pfVar3[0x21] = local_c0;
  pfVar3[0x22] = local_bc;
  pfVar3[0x23] = local_b8;
  pfVar3[0x24] = local_b4;
  FUN_800315c0((float *)((ulonglong)uVar6 >> 0x20),&local_e0);
  FUN_80255a58();
  return;
}



// ===== 80148970 FUN_80148970 =====

int FUN_80148970(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_80148cdc(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_8006bb94();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 80148a28 FUN_80148a28 =====

undefined4 * FUN_80148a28(undefined4 *param_1)

{
  float fVar1;
  
  FUN_80148ae4(param_1);
  fVar1 = FLOAT_80574668;
  *param_1 = &DAT_803652a0;
  param_1[0x50] = 0x11c710;
  param_1[0x1de] = 0xffffffff;
  param_1[0x1df] = 0x1071;
  param_1[0x1e0] = 0x1072;
  param_1[0x1e3] = 0x42;
  param_1[0x1e4] = 0x42;
  param_1[0x1e5] = 0x3f;
  param_1[0x1ef] = fVar1;
  return param_1;
}



// ===== 80148ae4 FUN_80148ae4 =====

undefined4 * FUN_80148ae4(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  
  FUN_801efc58(param_1);
  *param_1 = &DAT_80365390;
  param_1[0x54] = &DAT_8036547c;
  FUN_80255624((int)(param_1 + 0x7d),&LAB_80148c14,FUN_80147948,0x3c,0x14);
  fVar1 = FLOAT_80574680;
  param_1[0x1e8] = FLOAT_80574680;
  fVar2 = FLOAT_80574684;
  param_1[0x1d1] = &DAT_80365488;
  param_1[0x1e7] = fVar1;
  param_1[0x1e6] = fVar1;
  param_1[0x1eb] = fVar1;
  param_1[0x1ea] = fVar1;
  param_1[0x1e9] = fVar1;
  param_1[0x1ee] = fVar1;
  param_1[0x1ed] = fVar1;
  param_1[0x1ec] = fVar1;
  param_1[0x52] = 1;
  param_1[0x1de] = 0xffffffff;
  param_1[0x1df] = 0xffffffff;
  param_1[0x1e0] = 0xffffffff;
  param_1[0x1e3] = 0xffffffff;
  param_1[0x1e4] = 0xffffffff;
  param_1[0x1e5] = 0xffffffff;
  param_1[0x1e6] = DAT_804890c8;
  param_1[0x1e7] = DAT_804890cc;
  param_1[0x1e8] = DAT_804890d0;
  param_1[0x1e9] = DAT_804890c8;
  param_1[0x1ea] = DAT_804890cc;
  param_1[0x1eb] = DAT_804890d0;
  param_1[0x1ec] = DAT_804890c8;
  param_1[0x1ed] = DAT_804890cc;
  param_1[0x1ee] = DAT_804890d0;
  param_1[0x1e2] = 0xf;
  param_1[0x1e1] = 0;
  param_1[0x1f0] = 0;
  param_1[0x1ef] = fVar2;
  param_1[0x1dd] = 1;
  return param_1;
}



// ===== 80148c34 FUN_80148c34 =====

int FUN_80148c34(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_8025571c(param_1 + 0xa4,FUN_80147948,0x3c,0x14), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80148c9c FUN_80148c9c =====

int FUN_80148c9c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80148cdc FUN_80148cdc =====

int FUN_80148cdc(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    if (param_1 != -0x150) {
      FUN_8025571c(param_1 + 500,FUN_80147948,0x3c,0x14);
    }
    FUN_801efcc0(param_1,0);
    if ((0 < param_2) && (param_1 != 0)) {
      piVar1 = (int *)FUN_8006bb94();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,param_1);
      }
    }
  }
  return param_1;
}



// ===== 80148db4 FUN_80148db4 =====

undefined4 FUN_80148db4(int *param_1)

{
  float fVar1;
  
  FUN_801f02a4((int)param_1);
  FUN_80147160((int)(param_1 + 0x54));
  (**(code **)(*param_1 + 0xe0))(param_1);
  fVar1 = FLOAT_80574688;
  param_1[0x52] = 1;
  param_1[0x1dc] = 0;
  param_1[0x53] = 0;
  param_1[0x1db] = (int)(fVar1 * (float)param_1[0x1da]);
  return 0;
}



// ===== 80148e30 FUN_80148e30 =====

bool FUN_80148e30(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_800dacf8(param_1,param_1[0x4c]);
  if (iVar1 == 1) {
    (**(code **)(*param_1 + 0xd8))(param_1);
    (**(code **)(*param_1 + 0xdc))(param_1);
    FUN_800da354((int)param_1);
  }
  return iVar1 == 1;
}



// ===== 80148ea4 FUN_80148ea4 =====

undefined4 FUN_80148ea4(int param_1)

{
  FUN_801f02d4(param_1);
  FUN_80147160(param_1 + 0x150);
  return 0;
}



// ===== 80148f04 FUN_80148f04 =====

undefined4
FUN_80148f04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = param_9 + 0x744;
  uVar4 = FUN_80147414(*(undefined4 *)(param_9 + 0x78),param_9 + 0x150,iVar3);
  if (*(int *)(param_9 + 0xa4) != 0) {
    uVar4 = FUN_800cb5a8(param_9 + 0x80);
  }
  if (*(int *)(param_9 + 0x774) != 0) {
    uVar2 = *(uint *)(param_9 + 0x130);
    iVar1 = FUN_800dacf8(param_9,uVar2);
    if (iVar1 == -1) {
      FUN_800dad3c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar2,iVar3
                   ,param_12,param_13,param_14,param_15,param_16);
      FUN_8014d968(*(uint *)(param_9 + 0x130));
    }
    else if (iVar1 == 0) {
      FUN_800dad3c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar2,iVar3
                   ,param_12,param_13,param_14,param_15,param_16);
    }
  }
  *(undefined4 *)(param_9 + 0x148) = 0;
  return 0;
}



// ===== 80148fa0 FUN_80148fa0 =====

undefined4 FUN_80148fa0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_801471c8(param_1 + 0x150);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    if ((*(int *)(param_1 + 0x770) == 0) &&
       (iVar1 = *(int *)(param_1 + 0x76c) + -1, *(int *)(param_1 + 0x76c) = iVar1, iVar1 < 1)) {
      return 0;
    }
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 8014903c FUN_8014903c =====

void FUN_8014903c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  uVar8 = FUN_80255a0c();
  piVar2 = (int *)((ulonglong)uVar8 >> 0x20);
  iVar6 = (int)uVar8;
  if ((piVar2[0x48] == 3) && (iVar3 = FUN_800dad50(piVar2,iVar6), iVar3 == 0)) {
    iVar3 = FUN_800da8b8(piVar2,iVar6,piVar2[0x50]);
    if ((iVar3 != 0) && (0 < piVar2[0x51])) {
      iVar7 = *(int *)(iVar6 + 0x2c);
      iVar3 = 0;
      if (iVar7 != 0) {
        if (((*(int *)(iVar7 + 0xb8) == 0) && (iVar7 != -0x54c)) &&
           (piVar2[0x51] <=
            (int)(uint)(byte)(&DAT_8049f7cf)[(*(int *)(iVar7 + 0x5c0) + -0x1f8) * 0x14])) {
          iVar3 = 1;
        }
      }
    }
    if (iVar3 == 0) {
      puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x28))(piVar2);
      local_2c = *puVar4;
      local_28 = puVar4[1];
      local_24 = puVar4[2];
      if (param_3 != (undefined4 *)0x0) {
        local_2c = *param_3;
        local_28 = param_3[1];
        local_24 = param_3[2];
      }
      iVar3 = 1;
      if ((piVar2[0x1e0] != 0xffffffff) && (piVar2[0x1e1] < 1)) {
        FUN_8010a74c(-0x7fb46260,piVar2[0x1e0]);
        iVar3 = 0;
        piVar2[0x1e1] = piVar2[0x1e2];
      }
      if (piVar2[0x1e5] != -1) {
        iVar7 = FUN_800d782c(piVar2[0x1e5],&local_2c,(float *)(piVar2 + 0x1ec),&DAT_804b15c0);
        if (iVar7 != 0) {
          iVar5 = FUN_8010b43c(&DAT_804b9da0,-1);
          *(int *)(iVar7 + 0x20) = iVar5;
          *(undefined4 *)(iVar7 + 0x24) = 0;
        }
      }
      FUN_800dab98(piVar2,iVar6,param_3,0,iVar3);
    }
    else {
      puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x28))(piVar2);
      local_38 = *puVar4;
      local_34 = puVar4[1];
      local_30 = puVar4[2];
      if (param_3 != (undefined4 *)0x0) {
        local_38 = *param_3;
        local_34 = param_3[1];
        local_30 = param_3[2];
      }
      iVar3 = (**(code **)(*piVar2 + 0xd4))(piVar2,iVar6);
      if (iVar3 == 0) {
        if (piVar2[0x1de] != 0xffffffff) {
          FUN_8010a74c(-0x7fb46260,piVar2[0x1de]);
        }
        uVar1 = countLeadingZeros(piVar2[0x1de] + 1);
        FUN_800dab98(piVar2,iVar6,param_3,1,uVar1 >> 5);
        if (piVar2[0x1e3] != -1) {
          iVar6 = FUN_800d782c(piVar2[0x1e3],&local_38,(float *)(piVar2 + 0x1e6),&DAT_804b15c0);
          if (iVar6 != 0) {
            iVar3 = FUN_8010b43c(&DAT_804b9da0,-1);
            *(int *)(iVar6 + 0x20) = iVar3;
            *(undefined4 *)(iVar6 + 0x24) = 0;
          }
        }
      }
      else {
        if (piVar2[0x1df] != 0xffffffff) {
          FUN_8010a74c(-0x7fb46260,piVar2[0x1df]);
        }
        uVar1 = countLeadingZeros(piVar2[0x1df] + 1);
        FUN_800dab98(piVar2,iVar6,param_3,1,uVar1 >> 5);
        if (piVar2[0x1e4] != -1) {
          if (piVar2[0x1f0] != 0) {
            puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x28))(piVar2);
            local_38 = *puVar4;
            local_34 = puVar4[1];
            local_30 = puVar4[2];
          }
          iVar6 = FUN_800d782c(piVar2[0x1e4],&local_38,(float *)(piVar2 + 0x1e9),&DAT_804b15c0);
          if (iVar6 != 0) {
            iVar3 = FUN_8010b43c(&DAT_804b9da0,-1);
            *(int *)(iVar6 + 0x20) = iVar3;
            *(undefined4 *)(iVar6 + 0x24) = 0;
          }
        }
        piVar2[0x48] = 4;
      }
    }
  }
  FUN_80255a58();
  return;
}



// ===== 801493f8 FUN_801493f8 =====

undefined4 * FUN_801493f8(undefined4 *param_1)

{
  FUN_80148ae4(param_1);
  param_1[0x50] = 0x10;
  *param_1 = &DAT_80365498;
  param_1[0x1df] = 0x107a;
  return param_1;
}



// ===== 8014948c FUN_8014948c =====

int FUN_8014948c(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_80148cdc(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_8006bb94();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 80149544 FUN_80149544 =====

undefined4 FUN_80149544(int *param_1)

{
  return *(undefined4 *)(DAT_805712f4 + *param_1 * 0x8c + 4);
}



// ===== 8014955c FUN_8014955c =====

undefined4 FUN_8014955c(int *param_1)

{
  return *(undefined4 *)(DAT_805712f4 + *param_1 * 0x8c + 8);
}



// ===== 80149574 FUN_80149574 =====

undefined4 FUN_80149574(int *param_1)

{
  return *(undefined4 *)(DAT_805712f4 + *param_1 * 0x8c + 0xc);
}



// ===== 8014958c FUN_8014958c =====

undefined4 FUN_8014958c(int *param_1)

{
  return *(undefined4 *)(DAT_805712f4 + *param_1 * 0x8c + 0x10);
}



// ===== 801495a4 FUN_801495a4 =====

undefined4 FUN_801495a4(int *param_1)

{
  return *(undefined4 *)(DAT_805712f4 + *param_1 * 0x8c + 0x14);
}



// ===== 801495bc FUN_801495bc =====

undefined4 FUN_801495bc(int *param_1)

{
  return *(undefined4 *)(DAT_805712f4 + *param_1 * 0x8c + 0x18);
}



// ===== 801495d4 FUN_801495d4 =====

undefined4 FUN_801495d4(int *param_1)

{
  return *(undefined4 *)(DAT_805712f4 + *param_1 * 0x8c + 0x1c);
}



// ===== 801495ec FUN_801495ec =====

undefined4 FUN_801495ec(int *param_1)

{
  return *(undefined4 *)(DAT_805712f4 + *param_1 * 0x8c + 0x24);
}



// ===== 80149604 FUN_80149604 =====

undefined4 FUN_80149604(int *param_1)

{
  return *(undefined4 *)(DAT_805712f4 + *param_1 * 0x8c + 0x20);
}



// ===== 8014961c FUN_8014961c =====

undefined4 FUN_8014961c(int *param_1)

{
  return *(undefined4 *)(DAT_805712f4 + *param_1 * 0x8c + 0x28);
}



// ===== 80149634 FUN_80149634 =====

undefined4 FUN_80149634(int *param_1)

{
  return *(undefined4 *)(DAT_805712f4 + *param_1 * 0x8c + 0x2c);
}



// ===== 8014964c FUN_8014964c =====

undefined4 FUN_8014964c(int *param_1)

{
  return *(undefined4 *)(DAT_805712f4 + *param_1 * 0x8c + 0x30);
}



// ===== 80149664 FUN_80149664 =====

undefined4 FUN_80149664(int *param_1)

{
  return *(undefined4 *)(DAT_805712f4 + *param_1 * 0x8c + 0x34);
}



// ===== 8014967c FUN_8014967c =====

undefined4 FUN_8014967c(int *param_1,int param_2)

{
  return *(undefined4 *)(DAT_805712f4 + *param_1 * 0x8c + param_2 * 4 + 0x38);
}



// ===== 8014969c FUN_8014969c =====

undefined4 FUN_8014969c(int *param_1,int param_2)

{
  return *(undefined4 *)(DAT_805712f4 + *param_1 * 0x8c + param_2 * 4 + 0x48);
}



// ===== 801496bc FUN_801496bc =====

undefined4 FUN_801496bc(int *param_1)

{
  return *(undefined4 *)(DAT_805712ec + *param_1 * 0x108 + 4);
}



// ===== 801496d4 FUN_801496d4 =====

int FUN_801496d4(int *param_1)

{
  return *(int *)(DAT_805712ec + *param_1 * 0x108 + 8) + 0x66f;
}



// ===== 801496f0 FUN_801496f0 =====

undefined4 FUN_801496f0(int *param_1)

{
  return *(undefined4 *)(DAT_805712ec + *param_1 * 0x108 + 0xc);
}



// ===== 80149708 FUN_80149708 =====

undefined4 FUN_80149708(int *param_1)

{
  return *(undefined4 *)(DAT_805712ec + *param_1 * 0x108 + 0x10);
}



// ===== 80149720 FUN_80149720 =====

undefined4 FUN_80149720(int *param_1)

{
  return *(undefined4 *)(DAT_805712ec + *param_1 * 0x108 + 0x14);
}



// ===== 80149738 FUN_80149738 =====

undefined4 FUN_80149738(int *param_1)

{
  return *(undefined4 *)(DAT_805712ec + *param_1 * 0x108 + 0x18);
}



// ===== 80149750 FUN_80149750 =====

undefined4 FUN_80149750(int *param_1)

{
  return *(undefined4 *)(DAT_805712ec + *param_1 * 0x108 + 0x1c);
}



// ===== 80149768 FUN_80149768 =====

undefined4 FUN_80149768(int *param_1,int param_2)

{
  return *(undefined4 *)(DAT_805712ec + *param_1 * 0x108 + param_2 * 4 + 0x20);
}



// ===== 80149788 FUN_80149788 =====

undefined4 FUN_80149788(int *param_1,int param_2)

{
  return *(undefined4 *)(DAT_805712ec + *param_1 * 0x108 + param_2 * 4 + 0x28);
}



// ===== 801497a8 FUN_801497a8 =====

undefined4 FUN_801497a8(int *param_1)

{
  return *(undefined4 *)(DAT_805712ec + *param_1 * 0x108 + 0x30);
}



// ===== 801497c0 FUN_801497c0 =====

undefined4 FUN_801497c0(int *param_1)

{
  return *(undefined4 *)(DAT_805712ec + *param_1 * 0x108 + 0x34);
}



// ===== 801497d8 FUN_801497d8 =====

undefined4 FUN_801497d8(int *param_1)

{
  return *(undefined4 *)(DAT_805712ec + *param_1 * 0x108 + 0x38);
}



// ===== 801497f0 FUN_801497f0 =====

undefined4 FUN_801497f0(int *param_1)

{
  return *(undefined4 *)(DAT_805712ec + *param_1 * 0x108 + 0x3c);
}



// ===== 80149808 FUN_80149808 =====

undefined4 FUN_80149808(int *param_1)

{
  return *(undefined4 *)(DAT_805712ec + *param_1 * 0x108 + 0x40);
}



// ===== 80149820 FUN_80149820 =====

undefined4 FUN_80149820(int *param_1)

{
  return *(undefined4 *)(DAT_805712ec + *param_1 * 0x108 + 0x44);
}



// ===== 80149838 FUN_80149838 =====

undefined4 FUN_80149838(int *param_1)

{
  return *(undefined4 *)(DAT_805712ec + *param_1 * 0x108 + 0x48);
}



// ===== 80149850 FUN_80149850 =====

undefined4 FUN_80149850(int *param_1)

{
  return *(undefined4 *)(DAT_805712ec + *param_1 * 0x108 + 0x50);
}



// ===== 80149868 FUN_80149868 =====

int FUN_80149868(int *param_1)

{
  return DAT_805712ec + *param_1 * 0x108 + 0x54;
}



// ===== 80149880 FUN_80149880 =====

undefined1 FUN_80149880(int *param_1)

{
  return *(undefined1 *)(DAT_805712ec + *param_1 * 0x108 + 0x70);
}



// ===== 80149898 FUN_80149898 =====

undefined1 FUN_80149898(int *param_1)

{
  return *(undefined1 *)(DAT_805712ec + *param_1 * 0x108 + 0x72);
}



// ===== 801498b0 FUN_801498b0 =====

undefined1 FUN_801498b0(int *param_1)

{
  return *(undefined1 *)(DAT_805712ec + *param_1 * 0x108 + 0x73);
}



// ===== 801498c8 FUN_801498c8 =====

byte FUN_801498c8(int *param_1)

{
  return *(byte *)(DAT_805712ec + *param_1 * 0x108 + 0x77) & 1;
}



// ===== 801498e4 FUN_801498e4 =====

double FUN_801498e4(int *param_1)

{
  return (double)*(float *)(DAT_805712ec + *param_1 * 0x108 + 0x78);
}



// ===== 801498fc FUN_801498fc =====

double FUN_801498fc(int *param_1)

{
  return (double)*(float *)(DAT_805712ec + *param_1 * 0x108 + 0x84);
}



// ===== 80149914 FUN_80149914 =====

double FUN_80149914(int *param_1)

{
  return (double)*(float *)(DAT_805712ec + *param_1 * 0x108 + 0x88);
}



// ===== 8014992c FUN_8014992c =====

double FUN_8014992c(int *param_1)

{
  return (double)*(float *)(DAT_805712ec + *param_1 * 0x108 + 0x8c);
}



// ===== 80149944 FUN_80149944 =====

double FUN_80149944(int *param_1)

{
  return (double)*(float *)(DAT_805712ec + *param_1 * 0x108 + 0x90);
}



// ===== 8014995c FUN_8014995c =====

double FUN_8014995c(int *param_1)

{
  return (double)*(float *)(DAT_805712ec + *param_1 * 0x108 + 0x94);
}



// ===== 80149974 FUN_80149974 =====

double FUN_80149974(int *param_1)

{
  return (double)*(float *)(DAT_805712ec + *param_1 * 0x108 + 0x98);
}



// ===== 8014998c FUN_8014998c =====

double FUN_8014998c(int *param_1)

{
  double dVar1;
  
  dVar1 = FUN_801498fc(param_1);
  return (double)(float)((double)*(float *)(DAT_805712ec + *param_1 * 0x108 + 0x9c) * dVar1);
}



// ===== 801499d0 FUN_801499d0 =====

double FUN_801499d0(int *param_1)

{
  double dVar1;
  
  dVar1 = FUN_801498fc(param_1);
  return (double)(float)((double)*(float *)(DAT_805712ec + *param_1 * 0x108 + 0xa0) * dVar1);
}



// ===== 80149a14 FUN_80149a14 =====

double FUN_80149a14(int *param_1)

{
  double dVar1;
  
  dVar1 = FUN_801498fc(param_1);
  return (double)(float)((double)*(float *)(DAT_805712ec + *param_1 * 0x108 + 0xa4) * dVar1);
}



// ===== 80149a58 FUN_80149a58 =====

double FUN_80149a58(int *param_1)

{
  double dVar1;
  
  dVar1 = FUN_801498fc(param_1);
  return (double)(float)((double)*(float *)(DAT_805712ec + *param_1 * 0x108 + 0xa8) * dVar1);
}



// ===== 80149a9c FUN_80149a9c =====

void FUN_80149a9c(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = DAT_805712ec + *param_2 * 0x108;
  uVar1 = *(undefined4 *)(iVar3 + 0xb4);
  uVar2 = *(undefined4 *)(iVar3 + 0xb0);
  *param_1 = *(undefined4 *)(iVar3 + 0xac);
  param_1[1] = uVar2;
  param_1[2] = uVar1;
  return;
}



// ===== 80149ac8 FUN_80149ac8 =====

undefined4 FUN_80149ac8(int *param_1)

{
  return *(undefined4 *)(DAT_805712ec + *param_1 * 0x108 + 0xb8);
}



// ===== 80149ae0 FUN_80149ae0 =====

void FUN_80149ae0(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = DAT_805712ec + *param_2 * 0x108;
  uVar1 = *(undefined4 *)(iVar3 + 0xc4);
  uVar2 = *(undefined4 *)(iVar3 + 0xc0);
  *param_1 = *(undefined4 *)(iVar3 + 0xbc);
  param_1[1] = uVar2;
  param_1[2] = uVar1;
  return;
}



// ===== 80149b0c FUN_80149b0c =====

undefined4 FUN_80149b0c(int *param_1)

{
  return *(undefined4 *)(DAT_805712ec + *param_1 * 0x108 + 200);
}



// ===== 80149b24 FUN_80149b24 =====

double FUN_80149b24(int *param_1)

{
  return (double)*(float *)(DAT_805712ec + *param_1 * 0x108 + 0xcc);
}



// ===== 80149b3c FUN_80149b3c =====

double FUN_80149b3c(int *param_1)

{
  return (double)*(float *)(DAT_805712ec + *param_1 * 0x108 + 0xd0);
}



// ===== 80149b54 FUN_80149b54 =====

double FUN_80149b54(int *param_1)

{
  return (double)*(float *)(DAT_805712ec + *param_1 * 0x108 + 0xd4);
}



// ===== 80149b6c FUN_80149b6c =====

undefined4 FUN_80149b6c(int *param_1)

{
  return *(undefined4 *)(DAT_805712ec + *param_1 * 0x108 + 0xdc);
}



// ===== 80149b84 FUN_80149b84 =====

undefined4 FUN_80149b84(int *param_1)

{
  return *(undefined4 *)(DAT_805712ec + *param_1 * 0x108 + 0xe0);
}



// ===== 80149b9c FUN_80149b9c =====

double FUN_80149b9c(int *param_1)

{
  return (double)*(float *)(DAT_805712ec + *param_1 * 0x108 + 0xe4);
}



// ===== 80149bb4 FUN_80149bb4 =====

int FUN_80149bb4(int *param_1)

{
  return DAT_805712ec + *param_1 * 0x108 + 0xe8;
}



// ===== 80149bcc FUN_80149bcc =====

int FUN_80149bcc(int *param_1)

{
  return DAT_805712ec + *param_1 * 0x108 + 0xf4;
}



// ===== 80149be4 FUN_80149be4 =====

int FUN_80149be4(int *param_1)

{
  return DAT_805712ec + *param_1 * 0x108 + 0x100;
}



// ===== 80149bfc FUN_80149bfc =====

undefined4 FUN_80149bfc(int *param_1)

{
  return *(undefined4 *)(DAT_805712e8 + *param_1 * 0x304 + 0x3c);
}



// ===== 80149c14 FUN_80149c14 =====

double FUN_80149c14(int *param_1)

{
  return (double)*(float *)(DAT_805712e8 + *param_1 * 0x304 + 0x40);
}



// ===== 80149c2c FUN_80149c2c =====

undefined4 FUN_80149c2c(int *param_1)

{
  return *(undefined4 *)(DAT_805712e8 + *param_1 * 0x304 + 0x44);
}



// ===== 80149c44 FUN_80149c44 =====

undefined4 FUN_80149c44(int *param_1)

{
  return *(undefined4 *)(DAT_805712e8 + *param_1 * 0x304 + 0x48);
}



// ===== 80149c5c FUN_80149c5c =====

undefined4 FUN_80149c5c(int *param_1)

{
  return *(undefined4 *)(DAT_805712e8 + *param_1 * 0x304 + 0x4c);
}



// ===== 80149c74 FUN_80149c74 =====

double FUN_80149c74(int *param_1)

{
  return (double)*(float *)(DAT_805712e8 + *param_1 * 0x304 + 0x50);
}



// ===== 80149c8c FUN_80149c8c =====

undefined4 FUN_80149c8c(int *param_1)

{
  return *(undefined4 *)(DAT_805712e8 + *param_1 * 0x304 + 0x58);
}



// ===== 80149ca4 FUN_80149ca4 =====

double FUN_80149ca4(int *param_1)

{
  return (double)*(float *)(DAT_805712e8 + *param_1 * 0x304 + 0x5c);
}



// ===== 80149cbc FUN_80149cbc =====

double FUN_80149cbc(int *param_1)

{
  return (double)*(float *)(DAT_805712e8 + *param_1 * 0x304 + 0x60);
}



// ===== 80149cd4 FUN_80149cd4 =====

undefined4 FUN_80149cd4(int *param_1)

{
  return *(undefined4 *)(DAT_805712e8 + *param_1 * 0x304 + 100);
}



// ===== 80149cec FUN_80149cec =====

double FUN_80149cec(int *param_1)

{
  return (double)*(float *)(DAT_805712e8 + *param_1 * 0x304 + 0x68);
}



// ===== 80149d04 FUN_80149d04 =====

double FUN_80149d04(int *param_1)

{
  return (double)*(float *)(DAT_805712e8 + *param_1 * 0x304 + 0x6c);
}



// ===== 80149d1c FUN_80149d1c =====

undefined4 FUN_80149d1c(int *param_1)

{
  return *(undefined4 *)(DAT_805712e8 + *param_1 * 0x304 + 0x70);
}



// ===== 80149d34 FUN_80149d34 =====

undefined4 FUN_80149d34(int *param_1)

{
  return *(undefined4 *)(DAT_805712e8 + *param_1 * 0x304 + 0x54);
}



// ===== 80149d4c FUN_80149d4c =====

undefined4 FUN_80149d4c(int *param_1)

{
  return *(undefined4 *)(DAT_805712e8 + *param_1 * 0x304 + 0x38);
}



// ===== 80149d64 FUN_80149d64 =====

undefined4 FUN_80149d64(int *param_1)

{
  return *(undefined4 *)(DAT_805712f0 + *param_1 * 0x16c + 4);
}



// ===== 80149d7c FUN_80149d7c =====

int FUN_80149d7c(int *param_1,int param_2)

{
  return DAT_805712f0 + *param_1 * 0x16c + param_2 * 0x24 + 0xc;
}



// ===== 80149d9c FUN_80149d9c =====

undefined4 FUN_80149d9c(int *param_1,int param_2)

{
  return *(undefined4 *)(DAT_805712f0 + *param_1 * 0x16c + param_2 * 0x24 + 8);
}



// ===== 80149dbc FUN_80149dbc =====

void FUN_80149dbc(undefined4 *param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = DAT_805712f0 + *param_2 * 0x16c + param_3 * 0x24;
  uVar1 = *(undefined4 *)(iVar2 + 0x20);
  *param_1 = *(undefined4 *)(iVar2 + 0x1c);
  param_1[1] = uVar1;
  param_1[2] = *(undefined4 *)(iVar2 + 0x24);
  return;
}



// ===== 80149df0 FUN_80149df0 =====

double FUN_80149df0(int *param_1,int param_2)

{
  return (double)*(float *)(DAT_805712f0 + *param_1 * 0x16c + param_2 * 0x24 + 0x28);
}



// ===== 80149e10 FUN_80149e10 =====

undefined4 FUN_80149e10(int *param_1)

{
  return *(undefined4 *)(DAT_805712f8 + *param_1 * 0xac + 4);
}



// ===== 80149e28 FUN_80149e28 =====

undefined4 FUN_80149e28(int *param_1)

{
  return *(undefined4 *)(DAT_805712f8 + *param_1 * 0xac + 8);
}



// ===== 80149e40 FUN_80149e40 =====

undefined4 FUN_80149e40(int *param_1)

{
  return *(undefined4 *)(DAT_805712f8 + *param_1 * 0xac + 0x10);
}



// ===== 80149e58 FUN_80149e58 =====

undefined4 FUN_80149e58(int *param_1)

{
  return *(undefined4 *)(DAT_805712f8 + *param_1 * 0xac + 0x14);
}



// ===== 80149e70 FUN_80149e70 =====

undefined4 FUN_80149e70(int *param_1)

{
  return *(undefined4 *)(DAT_805712f8 + *param_1 * 0xac + 0x1c);
}



// ===== 80149e88 FUN_80149e88 =====

undefined4 FUN_80149e88(int *param_1)

{
  return *(undefined4 *)(DAT_805712f8 + *param_1 * 0xac + 0x20);
}



// ===== 80149ea0 FUN_80149ea0 =====

undefined4 FUN_80149ea0(int *param_1)

{
  return *(undefined4 *)(DAT_805712f8 + *param_1 * 0xac + 0x28);
}



// ===== 80149eb8 FUN_80149eb8 =====

undefined4 FUN_80149eb8(int *param_1)

{
  return *(undefined4 *)(DAT_805712f8 + *param_1 * 0xac + 0x2c);
}



// ===== 80149ed0 FUN_80149ed0 =====

undefined4 FUN_80149ed0(int *param_1)

{
  return *(undefined4 *)(DAT_805712f8 + *param_1 * 0xac + 0x34);
}



// ===== 80149ee8 FUN_80149ee8 =====

byte FUN_80149ee8(int *param_1)

{
  return *(byte *)(DAT_805712f8 + *param_1 * 0xac + 0x38) >> 7;
}



// ===== 80149f04 FUN_80149f04 =====

byte FUN_80149f04(int *param_1)

{
  return *(byte *)(DAT_805712f8 + *param_1 * 0xac + 0x38) >> 6 & 1;
}



// ===== 80149f20 FUN_80149f20 =====

byte FUN_80149f20(int *param_1)

{
  return *(byte *)(DAT_805712f8 + *param_1 * 0xac + 0x38) >> 5 & 1;
}



// ===== 80149f3c FUN_80149f3c =====

byte FUN_80149f3c(int *param_1)

{
  return *(byte *)(DAT_805712f8 + *param_1 * 0xac + 0x38) >> 4 & 1;
}



// ===== 80149f58 FUN_80149f58 =====

undefined4 FUN_80149f58(int *param_1)

{
  return *(undefined4 *)(DAT_805712f8 + *param_1 * 0xac + 0x3c);
}



// ===== 80149f70 FUN_80149f70 =====

double FUN_80149f70(int *param_1)

{
  return (double)*(float *)(DAT_805712f8 + *param_1 * 0xac + 0x40);
}



// ===== 80149f88 FUN_80149f88 =====

double FUN_80149f88(int *param_1)

{
  return (double)*(float *)(DAT_805712f8 + *param_1 * 0xac + 0x44);
}



// ===== 80149fa0 FUN_80149fa0 =====

double FUN_80149fa0(int *param_1)

{
  return (double)*(float *)(DAT_805712f8 + *param_1 * 0xac + 0x48);
}



// ===== 80149fb8 FUN_80149fb8 =====

double FUN_80149fb8(int *param_1)

{
  return (double)*(float *)(DAT_805712f8 + *param_1 * 0xac + 0x4c);
}



// ===== 80149fd0 FUN_80149fd0 =====

double FUN_80149fd0(int *param_1)

{
  return (double)*(float *)(DAT_805712f8 + *param_1 * 0xac + 0x50);
}



// ===== 80149fe8 FUN_80149fe8 =====

double FUN_80149fe8(int *param_1)

{
  return (double)*(float *)(DAT_805712f8 + *param_1 * 0xac + 0x54);
}



// ===== 8014a000 FUN_8014a000 =====

double FUN_8014a000(int *param_1)

{
  return (double)*(float *)(DAT_805712f8 + *param_1 * 0xac + 0xc);
}



// ===== 8014a018 FUN_8014a018 =====

double FUN_8014a018(int *param_1)

{
  return (double)*(float *)(DAT_805712f8 + *param_1 * 0xac + 0x18);
}



// ===== 8014a030 FUN_8014a030 =====

double FUN_8014a030(int *param_1)

{
  return (double)*(float *)(DAT_805712f8 + *param_1 * 0xac + 0x24);
}



// ===== 8014a048 FUN_8014a048 =====

double FUN_8014a048(int *param_1)

{
  return (double)*(float *)(DAT_805712f8 + *param_1 * 0xac + 0x30);
}



// ===== 8014a060 FUN_8014a060 =====

double FUN_8014a060(int *param_1)

{
  return (double)*(float *)(DAT_805712f8 + *param_1 * 0xac + 0x58);
}



// ===== 8014a078 FUN_8014a078 =====

undefined4 FUN_8014a078(int *param_1)

{
  return *(undefined4 *)(DAT_805712f8 + *param_1 * 0xac + 0x5c);
}



// ===== 8014a090 FUN_8014a090 =====

undefined4 FUN_8014a090(int *param_1)

{
  return *(undefined4 *)(DAT_805712f8 + *param_1 * 0xac + 0x60);
}



// ===== 8014a0a8 FUN_8014a0a8 =====

undefined4 FUN_8014a0a8(int *param_1)

{
  return *(undefined4 *)(DAT_805712f8 + *param_1 * 0xac + 100);
}



// ===== 8014a0c0 FUN_8014a0c0 =====

undefined4 FUN_8014a0c0(int *param_1)

{
  return *(undefined4 *)(DAT_805712f8 + *param_1 * 0xac + 0x68);
}



// ===== 8014a0d8 FUN_8014a0d8 =====

undefined4 FUN_8014a0d8(int *param_1)

{
  return *(undefined4 *)(DAT_805712f8 + *param_1 * 0xac + 0x6c);
}



// ===== 8014a0f0 FUN_8014a0f0 =====

undefined4 FUN_8014a0f0(int *param_1,int param_2)

{
  return *(undefined4 *)(DAT_805712f8 + *param_1 * 0xac + param_2 * 8 + 0x70);
}



// ===== 8014a110 FUN_8014a110 =====

undefined4 FUN_8014a110(int *param_1,int param_2)

{
  return *(undefined4 *)(DAT_805712f8 + *param_1 * 0xac + param_2 * 8 + 0x74);
}



// ===== 8014a130 FUN_8014a130 =====

double FUN_8014a130(int *param_1,int param_2)

{
  return (double)*(float *)(DAT_805712fc + *param_1 * 0x418 + param_2 * 4 + 4);
}



// ===== 8014a150 FUN_8014a150 =====

undefined4 FUN_8014a150(int *param_1)

{
  return *(undefined4 *)(DAT_805712fc + *param_1 * 0x418 + 0x54);
}



// ===== 8014a168 FUN_8014a168 =====

undefined4 FUN_8014a168(int *param_1)

{
  return *(undefined4 *)(DAT_805712fc + *param_1 * 0x418 + 0x58);
}



// ===== 8014a180 FUN_8014a180 =====

double FUN_8014a180(int *param_1,int param_2)

{
  return (double)(float)((double)CONCAT44(0x43300000,
                                          *(uint *)(DAT_805712fc + *param_1 * 0x418 + param_2 * 0x28
                                                   + 0x5c) ^ 0x80000000) - DOUBLE_805746c8);
}



// ===== 8014a1c4 FUN_8014a1c4 =====

undefined4 FUN_8014a1c4(int *param_1,int param_2)

{
  return *(undefined4 *)(DAT_805712fc + *param_1 * 0x418 + param_2 * 0x28 + 0x60);
}



// ===== 8014a1e4 FUN_8014a1e4 =====

undefined4 FUN_8014a1e4(int *param_1,int param_2)

{
  return *(undefined4 *)(DAT_805712fc + *param_1 * 0x418 + param_2 * 0x28 + 100);
}



// ===== 8014a204 FUN_8014a204 =====

int FUN_8014a204(int *param_1,int param_2)

{
  return DAT_805712fc + *param_1 * 0x418 + param_2 * 0x28 + 0x68;
}



// ===== 8014a224 FUN_8014a224 =====

void FUN_8014a224(undefined4 *param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = DAT_805712fc + *param_2 * 0x418 + param_3 * 0x28;
  uVar1 = *(undefined4 *)(iVar3 + 0x80);
  uVar2 = *(undefined4 *)(iVar3 + 0x7c);
  *param_1 = *(undefined4 *)(iVar3 + 0x78);
  param_1[1] = uVar2;
  param_1[2] = uVar1;
  return;
}



// ===== 8014a258 FUN_8014a258 =====

undefined4 FUN_8014a258(int *param_1,int param_2)

{
  return *(undefined4 *)(DAT_805712fc + *param_1 * 0x418 + param_2 * 8 + 0x37c);
}



// ===== 8014a278 FUN_8014a278 =====

undefined4 FUN_8014a278(int *param_1,int param_2)

{
  return *(undefined4 *)(DAT_805712fc + *param_1 * 0x418 + param_2 * 8 + 0x380);
}



// ===== 8014a298 FUN_8014a298 =====

uint FUN_8014a298(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar3 = 0;
  iVar5 = DAT_805712e8 + *param_1 * 0x304;
  iVar1 = *(int *)(iVar5 + 4);
  if (iVar1 == 2) {
    uVar3 = 0x1000;
  }
  else if (iVar1 < 2) {
    if (iVar1 == 0) {
      uVar3 = 0x400;
    }
    else if (-1 < iVar1) {
      uVar3 = 0x800;
    }
  }
  else if (iVar1 < 4) {
    uVar3 = 0x2000;
  }
  if (*(char *)(iVar5 + 0xc) < '\0') {
    uVar3 = uVar3 | 0x8000;
  }
  if ((*(byte *)(iVar5 + 0xc) >> 6 & 1) != 0) {
    uVar3 = uVar3 | 0x100000;
  }
  if ((*(byte *)(iVar5 + 0xc) >> 5 & 1) != 0) {
    uVar3 = uVar3 | 0x200000;
  }
  if ((*(byte *)(iVar5 + 0xc) >> 4 & 1) != 0) {
    uVar3 = uVar3 | 0x400000;
  }
  if ((*(byte *)(iVar5 + 0xc) >> 3 & 1) != 0) {
    uVar3 = uVar3 | 0x800000;
  }
  if ((*(int *)(iVar5 + 0x10) != 0) &&
     (uVar2 = FUN_80040b64(), (int)(uVar2 % 0x65) <= *(int *)(iVar5 + 0x10))) {
    uVar3 = uVar3 | 0x1000000;
  }
  if ((*(int *)(iVar5 + 0x14) != 0) &&
     (uVar2 = FUN_80040b64(), (int)(uVar2 % 0x65) <= *(int *)(iVar5 + 0x14))) {
    uVar3 = uVar3 | 0x2000000;
  }
  if ((*(int *)(iVar5 + 0x18) != 0) &&
     (uVar2 = FUN_80040b64(), (int)(uVar2 % 0x65) <= *(int *)(iVar5 + 0x18))) {
    uVar3 = uVar3 | 0x4000000;
  }
  if ((*(int *)(iVar5 + 0x1c) != 0) &&
     (uVar2 = FUN_80040b64(), (int)(uVar2 % 0x65) <= *(int *)(iVar5 + 0x1c))) {
    uVar3 = uVar3 | 0x8000000;
  }
  if ((*(int *)(iVar5 + 0x20) != 0) &&
     (uVar2 = FUN_80040b64(), (int)(uVar2 % 0x65) <= *(int *)(iVar5 + 0x20))) {
    uVar3 = uVar3 | 0x10000000;
  }
  if ((*(int *)(iVar5 + 0x24) != 0) &&
     (uVar2 = FUN_80040b64(), (int)(uVar2 % 0x65) <= *(int *)(iVar5 + 0x24))) {
    uVar3 = uVar3 | 0x20000000;
  }
  if ((*(int *)(iVar5 + 0x28) != 0) &&
     (uVar2 = FUN_80040b64(), (int)(uVar2 % 0x65) <= *(int *)(iVar5 + 0x28))) {
    uVar3 = uVar3 | 0x20000;
  }
  uVar2 = FUN_80040b64();
  if (*(int *)(iVar5 + 0x34) < (int)(uVar2 % 100 + 1)) {
    uVar2 = FUN_80040b64();
    uVar4 = uVar3 | 0x10;
    if ((int)(uVar2 % 100 + 1) <= *(int *)(iVar5 + 0x30)) {
      uVar4 = uVar3 | 0x40;
    }
  }
  else {
    uVar4 = uVar3 | 0x80;
  }
  return uVar4;
}



// ===== 8014a5c0 FUN_8014a5c0 =====

/* WARNING: Removing unreachable block (ram,0x8014a9ac) */
/* WARNING: Removing unreachable block (ram,0x8014a9a4) */
/* WARNING: Removing unreachable block (ram,0x8014a5d8) */
/* WARNING: Removing unreachable block (ram,0x8014a5d0) */

void FUN_8014a5c0(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  double extraout_f1;
  double dVar9;
  double dVar10;
  undefined8 uVar11;
  
  uVar11 = FUN_80255a08();
  piVar7 = (int *)((ulonglong)uVar11 >> 0x20);
  iVar3 = (int)uVar11;
  iVar1 = DAT_805712e8 + *piVar7 * 0x304;
  iVar8 = iVar1 + 4;
  if (iVar8 != 0) {
    iVar4 = 0;
    iVar6 = iVar8;
    dVar9 = DOUBLE_805746c8;
    dVar10 = extraout_f1;
    do {
      if (((*(int *)(iVar6 + 0x74) != -1) &&
          ((double)(float)((double)(CONCAT44(0x43300000,*(int *)(iVar6 + 0x74)) ^ 0x80000000) -
                          dVar9) <= dVar10)) && ((*(uint *)(iVar3 + 0x70) & 1 << iVar4) == 0)) {
        FUN_8014c328(iVar3,iVar4,1);
      }
      if (((*(int *)(iVar6 + 0x78) != -1) &&
          ((double)(float)((double)(CONCAT44(0x43300000,*(int *)(iVar6 + 0x78)) ^ 0x80000000) -
                          dVar9) <= dVar10)) && ((*(uint *)(iVar3 + 0x74) & 1 << iVar4) == 0)) {
        FUN_8014c328(iVar3,iVar4,0);
      }
      iVar4 = iVar4 + 1;
      iVar6 = iVar6 + 8;
    } while (iVar4 < 3);
    if ((double)(float)((double)(CONCAT44(0x43300000,*(undefined4 *)(iVar1 + 0x94)) ^ 0x80000000) -
                       DOUBLE_805746c8) <= dVar10) {
      uVar5 = 1;
      iVar6 = 0;
      do {
        if ((((*(uint *)(iVar1 + 0x90) & uVar5) != 0) &&
            ((*(uint *)(iVar3 + 0x78) & 1 << iVar6) == 0)) &&
           ((iVar4 = FUN_8014bd7c(iVar3,iVar6), iVar4 != 0 &&
            (uVar2 = FUN_8014bda4(iVar3,iVar6), uVar2 == 0)))) {
          uVar2 = FUN_8014a298(piVar7);
          FUN_8014cb14(iVar3,iVar6,uVar2,*(uint *)(iVar1 + 0x2c));
        }
        iVar6 = iVar6 + 1;
        uVar5 = uVar5 << 1;
      } while (iVar6 < 0x10);
    }
    if ((*(int *)(iVar1 + 0x98) != 0) &&
       ((double)(float)((double)(CONCAT44(0x43300000,*(int *)(iVar1 + 0x94) + *(int *)(iVar1 + 0x98)
                                         ) ^ 0x80000000) - DOUBLE_805746c8) <= dVar10)) {
      uVar5 = 1;
      iVar6 = 0;
      do {
        if (((((*(uint *)(iVar1 + 0x90) & uVar5) != 0) &&
             ((*(uint *)(iVar3 + 0x7c) & 1 << iVar6) == 0)) &&
            (iVar4 = FUN_8014bd7c(iVar3,iVar6), iVar4 != 0)) &&
           (uVar2 = FUN_8014bda4(iVar3,iVar6), uVar2 != 0)) {
          FUN_8014ccfc(iVar3,iVar6,0);
        }
        iVar6 = iVar6 + 1;
        uVar5 = uVar5 << 1;
      } while (iVar6 < 0x10);
    }
    iVar4 = 0;
    iVar6 = iVar8;
    dVar9 = DOUBLE_805746c8;
    do {
      if (((*(int *)(iVar6 + 0x98) != -1) &&
          ((double)(float)((double)(CONCAT44(0x43300000,*(undefined4 *)(iVar6 + 0x9c)) ^ 0x80000000)
                          - dVar9) <= dVar10)) && ((*(uint *)(iVar3 + 0x68) & 1 << iVar4) == 0)) {
        FUN_8014c390(iVar3,iVar4,*(int *)(iVar6 + 0x98));
      }
      iVar4 = iVar4 + 1;
      iVar6 = iVar6 + 8;
    } while (iVar4 < 10);
    piVar7 = (int *)(iVar1 + 0xec);
    iVar4 = 0;
    iVar6 = iVar8;
    dVar9 = DOUBLE_805746c8;
    do {
      if (((*(int *)(iVar6 + 0xe8) != -1) &&
          ((double)(float)((double)(CONCAT44(0x43300000,*(undefined4 *)(iVar6 + 0xec)) ^ 0x80000000)
                          - dVar9) <= dVar10)) && ((*(uint *)(iVar3 + 100) & 1 << iVar4) == 0)) {
        FUN_8014c3e8((double)(float)piVar7[8],(double)(float)piVar7[9],(double)(float)piVar7[10],
                     iVar3,iVar4,*piVar7,piVar7[3],(char *)(piVar7 + 4));
      }
      iVar4 = iVar4 + 1;
      piVar7 = piVar7 + 0xb;
      iVar6 = iVar6 + 0x2c;
    } while (iVar4 < 5);
    piVar7 = (int *)(iVar1 + 0x1c8);
    iVar1 = 0;
    dVar9 = DOUBLE_805746c8;
    do {
      if ((*(int *)(iVar8 + 0x1c4) != -1) &&
         ((((*(int *)(iVar8 + 0x1c8) != -1 &&
            ((double)(float)((double)(CONCAT44(0x43300000,*(int *)(iVar8 + 0x1c8)) ^ 0x80000000) -
                            dVar9) <= dVar10)) || ((*(uint *)(iVar3 + 0x80) & 1 << iVar1) != 0)) &&
          ((*(uint *)(iVar3 + 0x6c) & 1 << iVar1) == 0)))) {
        FUN_8014c54c((double)(float)piVar7[7],(double)(float)piVar7[8],(double)(float)piVar7[9],
                     iVar3,iVar1,*piVar7,piVar7[2],(char *)(piVar7 + 3));
      }
      iVar1 = iVar1 + 1;
      piVar7 = piVar7 + 10;
      iVar8 = iVar8 + 0x28;
    } while (iVar1 < 8);
  }
  FUN_80255a54();
  return;
}



// ===== 8014a9cc FUN_8014a9cc =====

undefined4
FUN_8014a9cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  
  if (DAT_805712d0 == (int *)0x0) {
    if (param_9 != 0) {
      return 0;
    }
    piVar1 = (int *)FUN_800545e4();
    DAT_805712d0 = (int *)FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                                       param_8,piVar1,0x101,1,0,0xffffffff);
    iVar2 = 0;
    piVar1 = DAT_805712d0 + *DAT_805712d0 * 0xc1 + 1;
    for (iVar3 = 0; iVar3 < *DAT_805712d0; iVar3 = iVar3 + 1) {
      *(int **)((int)DAT_805712d0 + iVar2 + 0x74) = piVar1;
      for (; *(short *)piVar1 != 0; piVar1 = (int *)((int)piVar1 + 2)) {
      }
      for (; *(short *)piVar1 == 0; piVar1 = (int *)((int)piVar1 + 2)) {
      }
      iVar2 = iVar2 + 0x304;
    }
    DAT_805712e8 = DAT_805712d0;
    param_1 = extraout_f1;
  }
  if (DAT_805712d4 == 0) {
    if (param_9 != 0) {
      return 0;
    }
    piVar1 = (int *)FUN_800545e4();
    DAT_805712d4 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                piVar1,0x102,1,0,0xffffffff);
    param_1 = extraout_f1_00;
    DAT_805712ec = DAT_805712d4;
  }
  if (DAT_805712d8 == 0) {
    if (param_9 != 0) {
      return 0;
    }
    piVar1 = (int *)FUN_800545e4();
    DAT_805712d8 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                piVar1,0x103,1,0,0xffffffff);
    param_1 = extraout_f1_01;
    DAT_805712f0 = DAT_805712d8;
  }
  if (DAT_805712dc == 0) {
    if (param_9 != 0) {
      return 0;
    }
    piVar1 = (int *)FUN_800545e4();
    DAT_805712dc = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                piVar1,0x104,1,0,0xffffffff);
    param_1 = extraout_f1_02;
    DAT_805712f4 = DAT_805712dc;
  }
  if (DAT_805712e0 == 0) {
    if (param_9 != 0) {
      return 0;
    }
    piVar1 = (int *)FUN_800545e4();
    DAT_805712e0 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                piVar1,0x105,1,0,0xffffffff);
    param_1 = extraout_f1_03;
    DAT_805712f8 = DAT_805712e0;
  }
  if (DAT_805712e4 == 0) {
    if (param_9 != 0) {
      return 0;
    }
    piVar1 = (int *)FUN_800545e4();
    DAT_805712e4 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                piVar1,0x100,1,0,0xffffffff);
    DAT_805712fc = DAT_805712e4;
  }
  return 1;
}



// ===== 8014abc4 FUN_8014abc4 =====

void FUN_8014abc4(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = DAT_805712d0;
  if (DAT_805712d0 != 0) {
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        FUN_80040e98(*piVar2,iVar1);
      }
      else {
        FUN_80094ec0((int)(piVar2 + 9),iVar1);
      }
    }
    else {
      FUN_80040e98(*piVar2,iVar1);
    }
    DAT_805712d0 = 0;
    DAT_805712e8 = 0;
  }
  iVar1 = DAT_805712d4;
  if (DAT_805712d4 != 0) {
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        FUN_80040e98(*piVar2,iVar1);
      }
      else {
        FUN_80094ec0((int)(piVar2 + 9),iVar1);
      }
    }
    else {
      FUN_80040e98(*piVar2,iVar1);
    }
    DAT_805712d4 = 0;
    DAT_805712ec = 0;
  }
  iVar1 = DAT_805712d8;
  if (DAT_805712d8 != 0) {
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        FUN_80040e98(*piVar2,iVar1);
      }
      else {
        FUN_80094ec0((int)(piVar2 + 9),iVar1);
      }
    }
    else {
      FUN_80040e98(*piVar2,iVar1);
    }
    DAT_805712d8 = 0;
    DAT_805712f0 = 0;
  }
  iVar1 = DAT_805712dc;
  if (DAT_805712dc != 0) {
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        FUN_80040e98(*piVar2,iVar1);
      }
      else {
        FUN_80094ec0((int)(piVar2 + 9),iVar1);
      }
    }
    else {
      FUN_80040e98(*piVar2,iVar1);
    }
    DAT_805712dc = 0;
    DAT_805712f4 = 0;
  }
  iVar1 = DAT_805712e0;
  if (DAT_805712e0 != 0) {
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        FUN_80040e98(*piVar2,iVar1);
      }
      else {
        FUN_80094ec0((int)(piVar2 + 9),iVar1);
      }
    }
    else {
      FUN_80040e98(*piVar2,iVar1);
    }
    DAT_805712e0 = 0;
    DAT_805712f8 = 0;
  }
  iVar1 = DAT_805712e4;
  if (DAT_805712e4 != 0) {
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        FUN_80040e98(*piVar2,iVar1);
      }
      else {
        FUN_80094ec0((int)(piVar2 + 9),iVar1);
      }
    }
    else {
      FUN_80040e98(*piVar2,iVar1);
    }
    DAT_805712e4 = 0;
    DAT_805712fc = 0;
  }
  return;
}



// ===== 8014aea0 FUN_8014aea0 =====

int FUN_8014aea0(int param_1)

{
  FUN_800f82d0((undefined4 *)(param_1 + 0x10));
  FUN_80255624(param_1 + 0x50,FUN_80163efc,FUN_80163f08,0xc,0xe);
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0;
  *(undefined4 *)(param_1 + 0x174) = 0;
  return param_1;
}



// ===== 8014af6c FUN_8014af6c =====

void FUN_8014af6c(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(2);
  FUN_801b3a38(puVar1,param_1);
  return;
}



// ===== 8014afa4 FUN_8014afa4 =====

void FUN_8014afa4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = FUN_801bfb7c(1);
  piVar2 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  *(int **)(param_9 + 0xc) = piVar2;
  piVar2[0x35] = 0;
  return;
}



// ===== 8014afec FUN_8014afec =====

void FUN_8014afec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  uVar5 = 0x80340000;
  pcVar3 = s_Lnk_lParam_8033a550;
  piVar1 = FUN_80103258(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        &DAT_80571250,param_10,s_Lnk_lParam_8033a550,0x80340000,param_13,param_14,
                        param_15,param_16);
  *(int **)(param_9 + 0x4c) = piVar1;
  *(undefined4 *)(param_9 + 0x168) = param_11;
  *(undefined4 *)(param_9 + 0x16c) = param_11;
  uVar6 = FUN_8014afa4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,pcVar3,uVar5,param_13,param_14,param_15,param_16);
  uVar6 = FUN_8014b268(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,9,
                       uVar5,param_13,param_14,param_15,param_16);
  uVar4 = 0xd;
  uVar6 = FUN_8014b268(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xc,0xd
                       ,uVar5,param_13,param_14,param_15,param_16);
  FUN_800fef2c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(undefined4 *)(param_9 + 0xc),1,uVar4,uVar5,param_13,param_14,param_15,param_16);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_803655d0;
  }
  FUN_800f8658(param_9 + 0x10,(int)puVar2);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_803655ac;
  }
  FUN_800f8658(param_9 + 0x10,(int)puVar2);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80365588;
  }
  FUN_800f8658(param_9 + 0x10,(int)puVar2);
  FUN_800f8348((undefined4 *)(param_9 + 0x10),0);
  *(undefined4 *)(param_9 + 0x174) = 1;
  return;
}



// ===== 8014b12c FUN_8014b12c =====

void FUN_8014b12c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar4 = 0x80340000;
  piVar1 = FUN_80103258(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        &DAT_80571250,param_10,s_Lnk_lParam_8033a550,0x80340000,param_13,param_14,
                        param_15,param_16);
  *(int **)(param_9 + 0x4c) = piVar1;
  *(undefined4 *)(param_9 + 0x168) = param_11;
  *(undefined4 *)(param_9 + 0x16c) = param_11;
  piVar1 = FUN_800f92e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x622);
  *(int **)(param_9 + 0xc) = piVar1;
  uVar3 = 6;
  piVar1[0x35] = 0;
  uVar5 = FUN_8014b268(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,2,6,
                       uVar4,param_13,param_14,param_15,param_16);
  FUN_800fef2c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(undefined4 *)(param_9 + 0xc),1,uVar3,uVar4,param_13,param_14,param_15,param_16);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_803655d0;
  }
  FUN_800f8658(param_9 + 0x10,(int)puVar2);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_803655ac;
  }
  FUN_800f8658(param_9 + 0x10,(int)puVar2);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80365588;
  }
  FUN_800f8658(param_9 + 0x10,(int)puVar2);
  FUN_800f8348((undefined4 *)(param_9 + 0x10),0);
  *(undefined4 *)(param_9 + 0x174) = 1;
  return;
}



// ===== 8014b268 FUN_8014b268 =====

void FUN_8014b268(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,int param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  char acStack_40 [32];
  
  uVar1 = DAT_805746dc;
  iVar6 = param_9 + param_10 * 8;
  puVar5 = (undefined4 *)(param_9 + param_10 * 0xc + 0x50);
  uVar8 = DAT_805746d8;
  for (; param_10 <= param_11; param_10 = param_10 + 1) {
    uVar7 = FUN_8025b994(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)acStack_40,s__s_02d__s_8033a560,&DAT_8033a55b,param_10,uVar8,param_14,
                         param_15,param_16,uVar8);
    iVar2 = FUN_800fe848(*(int *)(param_9 + 0xc),acStack_40,(char *)0x0);
    *(int *)(iVar6 + 0xf8) = iVar2;
    iVar2 = param_10;
    uVar4 = uVar1;
    uVar7 = FUN_8025b994(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)acStack_40,s__s_02d__s_8033a560,&DAT_8033a55b,param_10,uVar1,param_14,
                         param_15,param_16,uVar8);
    iVar3 = FUN_800fe848(*(int *)(param_9 + 0xc),acStack_40,(char *)0x0);
    *(int *)(iVar6 + 0xfc) = iVar3;
    param_1 = FUN_80163f54(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar5,
                           *(undefined4 **)(iVar6 + 0xf8),&DAT_80571250,iVar2,uVar4,param_14,
                           param_15,param_16);
    iVar6 = iVar6 + 8;
    puVar5 = puVar5 + 3;
  }
  return;
}



// ===== 8014b350 FUN_8014b350 =====

void FUN_8014b350(int param_1)

{
  FUN_800f8f10(*(int **)(param_1 + 0x4c),*(int **)(param_1 + 0xc),1);
  return;
}



// ===== 8014b364 FUN_8014b364 =====

undefined4 FUN_8014b364(int param_1)

{
  return *(undefined4 *)(param_1 + 0x174);
}



// ===== 8014b36c FUN_8014b36c =====

void FUN_8014b36c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8014b364(param_9);
  if (iVar1 != 0) {
    uVar2 = 1;
    FUN_800f857c((int *)(param_9 + 0x10),1);
    if (*(int **)(param_9 + 0xc) != (int *)0x0) {
      FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int **)(param_9 + 0xc),uVar2,param_11,param_12,param_13,param_14,param_15,
                   param_16);
    }
  }
  return;
}



// ===== 8014b3bc thunk_FUN_8014b3c0 =====

void thunk_FUN_8014b3c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                       undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                       int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                       undefined4 param_13,undefined4 param_14,undefined4 param_15,
                       undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 uVar1;
  undefined4 extraout_r4_00;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  if (*(int *)(param_9 + 0xc) != 0) {
    uVar4 = FUN_800f8388((undefined4 *)(param_9 + 0x10));
    puVar3 = (undefined4 *)(param_9 + 0x50);
    *(undefined4 *)(param_9 + 0xc) = 0;
    iVar2 = 0;
    uVar1 = extraout_r4;
    do {
      uVar4 = FUN_80164328(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,
                           uVar1,param_11,param_12,param_13,param_14,param_15,param_16);
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 3;
      uVar1 = extraout_r4_00;
    } while (iVar2 < 0xe);
  }
  return;
}



// ===== 8014b3c0 FUN_8014b3c0 =====

void FUN_8014b3c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 uVar1;
  undefined4 extraout_r4_00;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  if (*(int *)(param_9 + 0xc) != 0) {
    uVar4 = FUN_800f8388((undefined4 *)(param_9 + 0x10));
    puVar3 = (undefined4 *)(param_9 + 0x50);
    *(undefined4 *)(param_9 + 0xc) = 0;
    iVar2 = 0;
    uVar1 = extraout_r4;
    do {
      uVar4 = FUN_80164328(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,
                           uVar1,param_11,param_12,param_13,param_14,param_15,param_16);
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 3;
      uVar1 = extraout_r4_00;
    } while (iVar2 < 0xe);
  }
  return;
}



// ===== 8014b42c FUN_8014b42c =====

void FUN_8014b42c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  
  iVar1 = FUN_8014b364(param_9);
  if (iVar1 != 0) {
    FUN_80163f60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)(param_9 + *(int *)(param_9 + 0x168) * 0xc + 0x50),param_10,param_11,
                 param_12,param_13,param_14,param_15,param_16);
  }
  return;
}



// ===== 8014b474 FUN_8014b474 =====

undefined4 FUN_8014b474(int param_1)

{
  return *(undefined4 *)(param_1 + 0x16c);
}



// ===== 8014b47c FUN_8014b47c =====

undefined4 FUN_8014b47c(int param_1)

{
  return *(undefined4 *)(param_1 + 0x168);
}



// ===== 8014b484 FUN_8014b484 =====

void FUN_8014b484(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x168) = param_2;
  return;
}



// ===== 8014b48c FUN_8014b48c =====

void FUN_8014b48c(int param_1,int param_2)

{
  FUN_800f8544((int *)(param_1 + 0x10),param_2);
  return;
}



// ===== 8014b494 FUN_8014b494 =====

void FUN_8014b494(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_800f84d0((int *)(param_1 + 0x10));
  if ((iVar1 == 1) && (*(int *)(param_1 + 0x168) != param_2)) {
    *(int *)(param_1 + 0x16c) = param_2;
    FUN_8014b48c(param_1,0);
  }
  return;
}



// ===== 8014b4f4 FUN_8014b4f4 =====

void FUN_8014b4f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,int param_11)

{
  if (*(int *)(param_9 + param_10 * 8 + param_11 * 4 + 0xf8) == 0) {
    return;
  }
  FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 8014b51c FUN_8014b51c =====

void FUN_8014b51c(int param_1,int param_2,int param_3)

{
  FUN_800ff744(*(int *)(param_1 + param_2 * 8 + param_3 * 4 + 0xf8));
  return;
}



// ===== 8014b534 FUN_8014b534 =====

void FUN_8014b534(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_9 + 0x1c);
  iVar1 = FUN_8014b474(iVar3);
  FUN_8014b4f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,iVar1,0);
  iVar1 = *(int *)(param_9 + 0x1c);
  uVar2 = FUN_8014b474(iVar1);
  FUN_8014b484(iVar1,uVar2);
  return;
}



// ===== 8014b59c FUN_8014b59c =====

undefined4
FUN_8014b59c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  int iVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  
  iVar2 = *(int *)(param_9 + 0x1c);
  iVar1 = FUN_8014b47c(iVar2);
  iVar1 = FUN_8014b51c(iVar2,iVar1,0);
  if (iVar1 != 0) {
    iVar2 = *(int *)(param_9 + 0x1c);
    uVar3 = extraout_f1;
    iVar1 = FUN_8014b47c(iVar2);
    FUN_8014b4f4(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,iVar1,0);
    FUN_8014b48c(*(int *)(param_9 + 0x1c),1);
  }
  return 1;
}



// ===== 8014b62c FUN_8014b62c =====

void FUN_8014b62c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_9 + 0x1c);
  iVar1 = FUN_8014b47c(iVar2);
  FUN_8014b4f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,iVar1,1);
  return;
}



// ===== 8014b670 FUN_8014b670 =====

undefined4
FUN_8014b670(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  int iVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  
  iVar2 = *(int *)(param_9 + 0x1c);
  iVar1 = FUN_8014b47c(iVar2);
  iVar1 = FUN_8014b51c(iVar2,iVar1,1);
  if (iVar1 != 0) {
    iVar2 = *(int *)(param_9 + 0x1c);
    uVar3 = extraout_f1;
    iVar1 = FUN_8014b47c(iVar2);
    FUN_8014b4f4(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,iVar1,1);
    FUN_8014b48c(*(int *)(param_9 + 0x1c),0);
  }
  return 1;
}



// ===== 8014b6f4 FUN_8014b6f4 =====

int FUN_8014b6f4(undefined4 param_1,int param_2)

{
  uint uVar1;
  byte bVar3;
  int iVar2;
  
  bVar3 = FUN_800cd6e4(param_2);
  uVar1 = (uint)bVar3;
  if (uVar1 < 5) {
    iVar2 = 2;
  }
  else if ((uVar1 < 5) || (0x10 < uVar1)) {
    if ((uVar1 < 0x13) || (0x14 < uVar1)) {
      iVar2 = ((int)~(uVar1 - 0x15 | 0x15 - uVar1) >> 0x1f) + 6;
    }
    else {
      iVar2 = 4;
    }
  }
  else {
    iVar2 = 3;
  }
  return iVar2;
}



// ===== 8014b774 FUN_8014b774 =====

void FUN_8014b774(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x170);
  if (iVar2 == 1) {
    uVar1 = FUN_8014b6f4(param_1,param_2);
  }
  else {
    uVar1 = (int)~(iVar2 - 2U | 2U - iVar2) >> 0x1f & 6;
  }
  if (*(uint *)(param_1 + 0x168) != uVar1) {
    FUN_8014b494(param_1,uVar1);
  }
  return;
}



// ===== 8014b7dc FUN_8014b7dc =====

void FUN_8014b7dc(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x170) + 1;
  if ((*(int *)(param_1 + 0x170) == 1) && (*(int *)(param_1 + 0x168) == 6)) {
    iVar1 = 0;
  }
  if (2 < iVar1) {
    iVar1 = 0;
  }
  *(int *)(param_1 + 0x170) = iVar1;
  return;
}



// ===== 8014b810 FUN_8014b810 =====

void FUN_8014b810(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0x170) = 1;
  FUN_8014b774(param_1,param_2);
  return;
}



// ===== 8014b81c FUN_8014b81c =====

void FUN_8014b81c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x170) + 1;
  if (2 < iVar1) {
    iVar1 = 1;
  }
  *(int *)(param_1 + 0x170) = iVar1;
  return;
}



// ===== 8014b838 FUN_8014b838 =====

void FUN_8014b838(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x170) == 2) {
    iVar1 = 6;
  }
  else {
    iVar1 = FUN_8014b6f4(param_1,param_2);
  }
  if (*(int *)(param_1 + 0x168) != iVar1) {
    FUN_8014b494(param_1,iVar1);
  }
  return;
}



// ===== 8014b890 FUN_8014b890 =====

void FUN_8014b890(int param_1)

{
  if (*(int *)(param_1 + 0x168) == 9) {
    return;
  }
  FUN_8014b494(param_1,9);
  return;
}



// ===== 8014b8a8 FUN_8014b8a8 =====

void FUN_8014b8a8(int param_1)

{
  if (*(int *)(param_1 + 0x168) == 1) {
    return;
  }
  FUN_8014b494(param_1,1);
  return;
}



// ===== 8014b8c0 FUN_8014b8c0 =====

void FUN_8014b8c0(int param_1)

{
  if (*(int *)(param_1 + 0x168) == 0xc) {
    return;
  }
  FUN_8014b494(param_1,0xc);
  return;
}



// ===== 8014b8d8 FUN_8014b8d8 =====

void FUN_8014b8d8(int param_1)

{
  if (*(int *)(param_1 + 0x168) == 7) {
    return;
  }
  FUN_8014b494(param_1,7);
  return;
}



// ===== 8014b8f0 FUN_8014b8f0 =====

void FUN_8014b8f0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x168) + 1;
  if (8 < iVar1) {
    iVar1 = 7;
  }
  if (*(int *)(param_1 + 0x168) == iVar1) {
    return;
  }
  FUN_8014b494(param_1,iVar1);
  return;
}



// ===== 8014b914 FUN_8014b914 =====

int FUN_8014b914(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 8014b954 FUN_8014b954 =====

int FUN_8014b954(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 8014b994 FUN_8014b994 =====

int FUN_8014b994(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 8014b9d4 FUN_8014b9d4 =====

void FUN_8014b9d4(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  fVar4 = FLOAT_805746e0;
  pfVar7 = (float *)(param_1 + 0x13);
  pfVar6 = (float *)(param_1 + 0x19);
  *param_1 = &DAT_803655f8;
  param_1[1] = param_2;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0xffffffff;
  param_1[6] = 0xffffffff;
  param_1[7] = fVar4;
  param_1[0x12] = fVar4;
  param_1[0x11] = fVar4;
  param_1[0x10] = fVar4;
  fVar4 = FLOAT_805746e0;
  if (pfVar7 < pfVar6) {
    uVar8 = (int)pfVar6 - (int)(param_1 + 0x13);
    uVar9 = uVar8 + 0xb;
    iVar5 = (int)uVar9 / 0xc + ((int)uVar9 >> 0x1f);
    uVar10 = iVar5 - (iVar5 >> 0x1f);
    uVar11 = uVar10 + 1;
    if (8 < (int)uVar11) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0x13 <= pfVar6) {
        bVar1 = true;
        if (((uVar8 & 0x80000000) == 0) && ((uVar9 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar10 & 0x80000000) == 0) && ((uVar11 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if (bVar3) {
        uVar8 = (uint)((int)param_1 + (99 - (int)pfVar7)) / 0x60;
        if (pfVar7 < param_1 + 1) {
          do {
            pfVar7[2] = fVar4;
            pfVar7[1] = fVar4;
            *pfVar7 = fVar4;
            pfVar7[5] = fVar4;
            pfVar7[4] = fVar4;
            pfVar7[3] = fVar4;
            pfVar7[8] = fVar4;
            pfVar7[7] = fVar4;
            pfVar7[6] = fVar4;
            pfVar7[0xb] = fVar4;
            pfVar7[10] = fVar4;
            pfVar7[9] = fVar4;
            pfVar7[0xe] = fVar4;
            pfVar7[0xd] = fVar4;
            pfVar7[0xc] = fVar4;
            pfVar7[0x11] = fVar4;
            pfVar7[0x10] = fVar4;
            pfVar7[0xf] = fVar4;
            pfVar7[0x14] = fVar4;
            pfVar7[0x13] = fVar4;
            pfVar7[0x12] = fVar4;
            pfVar7[0x17] = fVar4;
            pfVar7[0x16] = fVar4;
            pfVar7[0x15] = fVar4;
            pfVar7 = pfVar7 + 0x18;
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
        }
      }
    }
    fVar4 = FLOAT_805746e0;
    uVar8 = (uint)((int)param_1 + (0x6f - (int)pfVar7)) / 0xc;
    if (pfVar7 < param_1 + 0x19) {
      do {
        pfVar7[2] = fVar4;
        pfVar7[1] = fVar4;
        *pfVar7 = fVar4;
        pfVar7 = pfVar7 + 3;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
  }
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x20] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  return;
}



// ===== 8014bbb0 FUN_8014bbb0 =====

undefined4 * FUN_8014bbb0(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_803655f8;
    FUN_80255794(param_1[2],FUN_8014bcac,FUN_8014bc28,0);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 8014bc28 FUN_8014bc28 =====

void FUN_8014bc28(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,param_1);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),param_1);
    }
  }
  else {
    FUN_80040e98(*piVar1,param_1);
  }
  return;
}



// ===== 8014bcac FUN_8014bcac =====

int FUN_8014bcac(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (FUN_8006f3ec(param_1,0), 0 < param_2)) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 8014bd5c FUN_8014bd5c =====

int FUN_8014bd5c(int param_1,int param_2)

{
  return *(int *)(param_1 + 8) + param_2 * 0xf0;
}



// ===== 8014bd6c FUN_8014bd6c =====

int FUN_8014bd6c(int param_1,int param_2)

{
  return *(int *)(param_1 + 8) + param_2 * 0xf0;
}



// ===== 8014bd7c FUN_8014bd7c =====

undefined4 FUN_8014bd7c(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 8) == 0) || (*(int *)(param_1 + 0xc) <= param_2)) {
    return 0;
  }
  return 1;
}



// ===== 8014bda4 FUN_8014bda4 =====

uint FUN_8014bda4(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_8014bd7c(param_1,param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_8014bd6c(param_1,param_2);
    uVar2 = (-*(uint *)(iVar1 + 0x48) | *(uint *)(iVar1 + 0x48)) >> 0x1f;
  }
  return uVar2;
}



// ===== 8014be08 FUN_8014be08 =====

/* WARNING: Removing unreachable block (ram,0x8014c004) */
/* WARNING: Removing unreachable block (ram,0x8014be18) */

void FUN_8014be08(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  double dVar10;
  double in_f31;
  double dVar11;
  double in_ps31_1;
  int local_48;
  int local_44;
  undefined4 auStack_40 [3];
  float local_34;
  float local_30;
  float local_2c;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  iVar1 = FUN_80255a08();
  local_44 = (**(code **)(**(int **)(iVar1 + 4) + 0x19c))();
  iVar2 = FUN_801496bc(&local_44);
  if (iVar2 != -1) {
    local_48 = FUN_801496bc(&local_44);
    uVar3 = FUN_80149d64(&local_48);
    *(uint *)(iVar1 + 0xc) = uVar3;
    if (*(int *)(iVar1 + 8) != 0) {
      FUN_80255794(*(int *)(iVar1 + 8),FUN_8014bcac,FUN_8014bc28,0);
    }
    piVar4 = (int *)FUN_800545e4();
    iVar2 = uVar3 * 0xf0 + 0x10;
    if (iVar2 == 0) {
      piVar4 = (int *)0x0;
    }
    else if (piVar4[4] == 0) {
      if (piVar4[8] == 0) {
        piVar4 = (int *)FUN_80040cd8(*piVar4,iVar2,piVar4[3],piVar4 + 6);
      }
      else {
        piVar4 = (int *)FUN_80094e80((int)(piVar4 + 9),0x20,iVar2);
      }
    }
    else {
      piVar4 = (int *)FUN_80040db8(*piVar4,iVar2,piVar4[3],piVar4 + 6);
    }
    piVar5 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      piVar5 = FUN_80255464(piVar4,FUN_8014c024,FUN_8014bcac,0xf0,uVar3);
    }
    *(int **)(iVar1 + 8) = piVar5;
    iVar2 = (**(code **)(**(int **)(iVar1 + 4) + 0x140))();
    uVar9 = 5;
    if (iVar2 != 0) {
      uVar9 = 10;
    }
    dVar11 = (double)FLOAT_805746e0;
    iVar8 = 0;
    for (iVar2 = 0; iVar2 < (int)uVar3; iVar2 = iVar2 + 1) {
      iVar6 = FUN_80149d7c(&local_48,iVar2);
      iVar7 = FUN_802550d4(iVar6);
      if (iVar7 != 0) {
        local_2c = (float)dVar11;
        local_30 = (float)dVar11;
        local_34 = (float)dVar11;
        FUN_80149dbc(auStack_40,&local_48,iVar2);
        (**(code **)(**(int **)(iVar1 + 4) + 0x38))(*(int **)(iVar1 + 4),&local_34,iVar6,auStack_40)
        ;
        dVar10 = FUN_80149df0(&local_48,iVar2);
        FUN_8006e674(dVar10,(double)FLOAT_805746e0,*(int *)(iVar1 + 8) + iVar8,0,&local_34,
                     *(int **)(iVar1 + 4),6,uVar9);
      }
      iVar8 = iVar8 + 0xf0;
    }
  }
  FUN_80255a54();
  return;
}



// ===== 8014c024 FUN_8014c024 =====

undefined4 * FUN_8014c024(undefined4 *param_1)

{
  float fVar1;
  
  FUN_8006f1b4(param_1);
  fVar1 = FLOAT_805746e0;
  *param_1 = &DAT_80365608;
  param_1[0x3b] = fVar1;
  param_1[0x3a] = fVar1;
  param_1[0x39] = fVar1;
  return param_1;
}



// ===== 8014c070 FUN_8014c070 =====

/* WARNING: Removing unreachable block (ram,0x8014c138) */
/* WARNING: Removing unreachable block (ram,0x8014c080) */

void FUN_8014c070(double param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  local_34 = (**(code **)(**(int **)(param_2 + 4) + 0x19c))();
  iVar1 = FUN_801496bc(&local_34);
  if (iVar1 != -1) {
    local_38 = FUN_801496bc(&local_34);
    iVar3 = 0;
    for (iVar1 = 0; iVar1 < *(int *)(param_2 + 0xc); iVar1 = iVar1 + 1) {
      dVar4 = FUN_80149df0(&local_38,iVar1);
      *(float *)(*(int *)(param_2 + 8) + iVar3 + 0x20) = (float)(param_1 * dVar4);
      FUN_80149dbc(&local_30,&local_38,iVar1);
      iVar2 = *(int *)(param_2 + 8) + iVar3;
      iVar3 = iVar3 + 0xf0;
      *(undefined4 *)(iVar2 + 8) = local_30;
      *(undefined4 *)(iVar2 + 0xc) = local_2c;
      *(undefined4 *)(iVar2 + 0x10) = local_28;
    }
  }
  return;
}



// ===== 8014c15c FUN_8014c15c =====

void FUN_8014c15c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 == 1) {
    return;
  }
  if (0 < param_2) {
    return;
  }
  if (param_2 < 0) {
    return;
  }
  iVar2 = 0;
  for (iVar4 = 0; iVar4 < *(int *)(param_1 + 0xc); iVar4 = iVar4 + 1) {
    iVar3 = *(int *)(param_1 + 8) + iVar2;
    iVar2 = iVar2 + 0xf0;
    uVar1 = *(uint *)(iVar3 + 0x30);
    uVar1 = uVar1 ^ uVar1 & 5;
    *(uint *)(iVar3 + 0x30) = uVar1 | uVar1 ^ 10;
  }
  return;
}



// ===== 8014c1b4 FUN_8014c1b4 =====

void FUN_8014c1b4(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int local_18 [4];
  
  local_18[0] = (**(code **)(**(int **)(param_1 + 4) + 0x19c))();
  iVar2 = FUN_8014967c(local_18,param_2);
  *(int *)(param_1 + 0x14) = iVar2;
  fVar1 = FLOAT_805746e0;
  if (iVar2 == 0) {
    DAT_80571300 = DAT_80571300 + 1;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(float *)(param_1 + 0x1c) = fVar1;
  *(float *)(param_1 + 0x20) = fVar1;
  *(float *)(param_1 + 0x24) = fVar1;
  return;
}



// ===== 8014c23c FUN_8014c23c =====

void FUN_8014c23c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  for (iVar3 = 0; iVar3 < *(int *)(param_1 + 0xc); iVar3 = iVar3 + 1) {
    FUN_8014ccfc(param_1,iVar3,param_2);
  }
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  iVar3 = param_1;
  do {
    if (*(int **)(iVar3 + 0x28) != (int *)0x0) {
      FUN_80157f30(*(int **)(iVar3 + 0x28));
      *(undefined4 *)(iVar3 + 0x28) = 0;
    }
    iVar2 = iVar2 + 1;
    *(undefined4 *)(iVar3 + 0x34) = 0;
    iVar3 = iVar3 + 4;
  } while (iVar2 < 3);
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  uVar1 = *(uint *)(*(int *)(param_1 + 4) + 0xf78);
  *(uint *)(*(int *)(param_1 + 4) + 0xf78) = uVar1 ^ uVar1 & 0x10000;
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x167c) = 0;
  return;
}



// ===== 8014c328 FUN_8014c328 =====

void FUN_8014c328(int param_1,int param_2,int param_3)

{
  uint uVar1;
  
  if (param_3 == 0) {
    uVar1 = *(uint *)(*(int *)(param_1 + 4) + 0xf78);
    *(uint *)(*(int *)(param_1 + 4) + 0xf78) = uVar1 ^ uVar1 & 0x10000;
    *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | *(uint *)(param_1 + 0x74) ^ 1 << param_2
    ;
    return;
  }
  uVar1 = *(uint *)(*(int *)(param_1 + 4) + 0xf78);
  *(uint *)(*(int *)(param_1 + 4) + 0xf78) = uVar1 | uVar1 ^ 0x10000;
  *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | *(uint *)(param_1 + 0x70) ^ 1 << param_2;
  return;
}



// ===== 8014c390 FUN_8014c390 =====

void FUN_8014c390(int param_1,int param_2,int param_3)

{
  FUN_800aef78(*(int *)(param_1 + 4),param_3);
  *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) | *(uint *)(param_1 + 0x68) ^ 1 << param_2;
  return;
}



// ===== 8014c3e8 FUN_8014c3e8 =====

/* WARNING: Removing unreachable block (ram,0x8014c52c) */
/* WARNING: Removing unreachable block (ram,0x8014c3f8) */

void FUN_8014c3e8(undefined8 param_1,double param_2,double param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,uint param_7,char *param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  double extraout_f1;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a04();
  iVar1 = (int)((ulonglong)uVar7 >> 0x20);
  iVar3 = (int)uVar7;
  iVar4 = iVar1 + iVar3 * 0xc;
  *(float *)(iVar4 + 0x40) = (float)extraout_f1;
  *(float *)(iVar4 + 0x44) = (float)param_2;
  *(float *)(iVar4 + 0x48) = (float)param_3;
  iVar2 = FUN_802550d4((int)param_8);
  if (iVar2 == 0) {
    if (param_7 == 0xffffffff) {
      *(undefined4 *)(iVar1 + iVar3 * 4 + 0x34) = 0;
    }
    else {
      iVar2 = FUN_80031cf8(*(int *)(*(int *)(iVar1 + 4) + 0x70),param_7);
      *(int *)(iVar1 + iVar3 * 4 + 0x34) = iVar2;
    }
    piVar6 = (int *)(iVar1 + iVar3 * 4 + 0x28);
    iVar2 = FUN_800aeaf0(*(int **)(iVar1 + 4),param_6,param_7,(undefined4 *)(iVar4 + 0x40));
    *piVar6 = iVar2;
  }
  else {
    iVar2 = FUN_80031be0(*(int *)(*(int *)(iVar1 + 4) + 0x70),param_8);
    iVar5 = iVar1 + iVar3 * 4;
    *(int *)(iVar5 + 0x34) = iVar2;
    piVar6 = (int *)(iVar5 + 0x28);
    iVar2 = FUN_800aeae0(*(int **)(iVar1 + 4),param_6,param_8,(undefined4 *)(iVar4 + 0x40));
    *piVar6 = iVar2;
  }
  iVar2 = *piVar6;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x20) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x24) = 0;
  }
  *(uint *)(iVar1 + 100) = *(uint *)(iVar1 + 100) | *(uint *)(iVar1 + 100) ^ 1 << iVar3;
  FUN_80255a50();
  return;
}



// ===== 8014c54c FUN_8014c54c =====

/* WARNING: Removing unreachable block (ram,0x8014c784) */
/* WARNING: Removing unreachable block (ram,0x8014c77c) */
/* WARNING: Removing unreachable block (ram,0x8014c774) */
/* WARNING: Removing unreachable block (ram,0x8014c56c) */
/* WARNING: Removing unreachable block (ram,0x8014c564) */
/* WARNING: Removing unreachable block (ram,0x8014c55c) */

void FUN_8014c54c(undefined8 param_1,double param_2,double param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,uint param_7,char *param_8)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  double extraout_f1;
  double dVar6;
  double dVar7;
  double in_f29;
  double in_f30;
  double in_f31;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar8;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  uVar8 = FUN_80255a08();
  iVar3 = (int)((ulonglong)uVar8 >> 0x20);
  iVar4 = *(int *)(iVar3 + 4);
  local_b4 = *(float *)(iVar4 + 0xcf4);
  local_b0 = *(float *)(iVar4 + 0xcf8);
  iVar5 = 0;
  local_ac = *(float *)(iVar4 + 0xcfc);
  dVar6 = extraout_f1;
  iVar4 = FUN_802550d4((int)param_8);
  if (iVar4 == 0) {
    if (param_7 != 0xffffffff) {
      iVar5 = FUN_80031cf8(*(int *)(*(int *)(iVar3 + 4) + 0x70),param_7);
    }
  }
  else {
    iVar5 = FUN_80031be0(*(int *)(*(int *)(iVar3 + 4) + 0x70),param_8);
  }
  if (iVar5 == 0) {
    local_cc = (float)dVar6;
    local_c8 = (float)param_2;
    local_c4 = (float)param_3;
    dVar6 = (double)(**(code **)(**(int **)(iVar3 + 4) + 0x2c))();
    fVar2 = local_c4;
    fVar1 = local_cc;
    dVar7 = FUN_80262704(dVar6);
    dVar7 = (double)(float)dVar7;
    dVar6 = FUN_80262b10(dVar6);
    local_cc = (float)((double)fVar1 * dVar7 + (double)(float)((double)fVar2 * (double)(float)dVar6)
                      );
    local_c4 = (float)((double)fVar1 * -(double)(float)dVar6 +
                      (double)(float)((double)fVar2 * dVar7));
    FUN_80234380(&local_b4,&local_cc,&local_b4);
  }
  else {
    local_9c = (float)dVar6;
    local_8c = (float)param_2;
    local_7c = (float)param_3;
    local_78 = FLOAT_805746e4;
    local_68 = FLOAT_805746e0;
    local_58 = FLOAT_805746e0;
    local_74 = FLOAT_805746e0;
    local_64 = FLOAT_805746e4;
    local_54 = FLOAT_805746e0;
    local_70 = FLOAT_805746e0;
    local_60 = FLOAT_805746e0;
    local_50 = FLOAT_805746e4;
    local_6c = FLOAT_805746e0;
    local_5c = FLOAT_805746e0;
    local_4c = FLOAT_805746e0;
    local_c0 = (float)dVar6;
    local_bc = (float)param_2;
    local_b8 = (float)param_3;
    local_a8 = FLOAT_805746e4;
    local_98 = FLOAT_805746e0;
    local_88 = FLOAT_805746e0;
    local_a4 = FLOAT_805746e0;
    local_94 = FLOAT_805746e4;
    local_84 = FLOAT_805746e0;
    local_a0 = FLOAT_805746e0;
    local_90 = FLOAT_805746e0;
    local_80 = FLOAT_805746e4;
    FUN_802337a0(&local_a8,&local_78,&local_78);
    FUN_802337a0(*(float **)(iVar5 + 0x50),&local_78,&local_78);
    local_b4 = FLOAT_805746e0;
    local_b0 = FLOAT_805746e0;
    local_ac = FLOAT_805746e0;
    FUN_8023411c(&local_78,&local_b4,&local_b4);
  }
  FUN_800b1068(*(int **)(iVar3 + 4),param_6,&local_b4);
  *(uint *)(iVar3 + 0x6c) = *(uint *)(iVar3 + 0x6c) | *(uint *)(iVar3 + 0x6c) ^ 1 << (int)uVar8;
  FUN_80255a54();
  return;
}



// ===== 8014c7a4 FUN_8014c7a4 =====

/* WARNING: Removing unreachable block (ram,0x8014ca58) */
/* WARNING: Removing unreachable block (ram,0x8014ca50) */
/* WARNING: Removing unreachable block (ram,0x8014c7bc) */
/* WARNING: Removing unreachable block (ram,0x8014c7b4) */

void FUN_8014c7a4(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  double in_f30;
  double dVar8;
  double in_f31;
  double dVar9;
  double in_ps30_1;
  double in_ps31_1;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  undefined4 local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  undefined4 local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  undefined4 local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  undefined4 local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  undefined4 local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  undefined4 local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  iVar1 = FUN_80255a04();
  dVar9 = (double)FLOAT_805746e4;
  dVar8 = (double)FLOAT_805746e0;
  iVar4 = 0;
  iVar6 = iVar1;
  iVar7 = iVar1;
  do {
    piVar5 = *(int **)(iVar7 + 0x28);
    if (piVar5 != (int *)0x0) {
      uVar2 = FUN_80320fe4(piVar5);
      if (uVar2 == 0) {
        *(undefined4 *)(iVar7 + 0x28) = 0;
      }
      else {
        local_114 = (float)dVar8;
        local_110 = (float)dVar8;
        local_10c = (float)dVar8;
        if (*(int *)(iVar7 + 0x34) == 0) {
          local_a8 = (float)dVar9;
          local_98 = (float)dVar8;
          local_88 = (float)dVar8;
          local_a4 = (float)dVar8;
          local_94 = (float)dVar9;
          local_84 = (float)dVar8;
          local_a0 = (float)dVar8;
          local_90 = (float)dVar8;
          local_80 = (float)dVar9;
          local_9c = (float)dVar8;
          local_8c = (float)dVar8;
          local_7c = (float)dVar8;
          local_108 = (float)dVar9;
          local_f8 = (float)dVar8;
          local_e8 = (float)dVar8;
          local_104 = (float)dVar8;
          local_f4 = (float)dVar9;
          local_e4 = (float)dVar8;
          local_100 = (float)dVar8;
          local_f0 = (float)dVar8;
          local_e0 = (float)dVar9;
          local_fc = *(undefined4 *)(iVar6 + 0x40);
          local_ec = *(undefined4 *)(iVar6 + 0x44);
          local_dc = *(undefined4 *)(iVar6 + 0x48);
          FUN_802337a0(&local_108,&local_a8,&local_a8);
          FUN_802337a0((float *)(*(int *)(iVar1 + 4) + 0x40),&local_a8,&local_a8);
          FUN_8023411c(&local_a8,&local_114,&local_114);
        }
        else {
          local_78 = (float)dVar9;
          local_68 = (float)dVar8;
          local_58 = (float)dVar8;
          local_74 = (float)dVar8;
          local_64 = (float)dVar9;
          local_54 = (float)dVar8;
          local_70 = (float)dVar8;
          local_60 = (float)dVar8;
          local_50 = (float)dVar9;
          local_6c = (float)dVar8;
          local_5c = (float)dVar8;
          local_4c = (float)dVar8;
          local_d8 = (float)dVar9;
          local_c8 = (float)dVar8;
          local_b8 = (float)dVar8;
          local_d4 = (float)dVar8;
          local_c4 = (float)dVar9;
          local_b4 = (float)dVar8;
          local_d0 = (float)dVar8;
          local_c0 = (float)dVar8;
          local_b0 = (float)dVar9;
          local_cc = *(undefined4 *)(iVar6 + 0x40);
          local_bc = *(undefined4 *)(iVar6 + 0x44);
          local_ac = *(undefined4 *)(iVar6 + 0x48);
          FUN_802337a0(&local_d8,&local_78,&local_78);
          FUN_802337a0(*(float **)(*(int *)(iVar7 + 0x34) + 0x50),&local_78,&local_78);
          FUN_8023411c(&local_78,&local_114,&local_114);
        }
        local_138 = local_114;
        local_134 = local_110;
        local_130 = local_10c;
        FUN_8015811c(*(int **)(iVar7 + 0x28),&local_138);
        iVar3 = FUN_800d91d8(piVar5[2]);
        if (iVar3 != 0) {
          local_118 = (float)dVar8;
          local_11c = (float)dVar8;
          local_120 = (float)dVar8;
          local_124 = (float)dVar8;
          local_128 = (float)dVar8;
          local_12c = (float)dVar8;
          (**(code **)(**(int **)(iVar1 + 4) + 0x34))
                    (*(int **)(iVar1 + 4),&local_120,0xc9,&DAT_804890c8);
          (**(code **)(**(int **)(iVar1 + 4) + 0x34))
                    (*(int **)(iVar1 + 4),&local_12c,200,&DAT_804890c8);
          piVar5[0xf] = (int)local_120;
          piVar5[0x10] = (int)local_11c;
          piVar5[0x11] = (int)local_118;
          piVar5[0x12] = (int)local_12c;
          piVar5[0x13] = (int)local_128;
          piVar5[0x14] = (int)local_124;
        }
      }
    }
    iVar4 = iVar4 + 1;
    iVar6 = iVar6 + 0xc;
    iVar7 = iVar7 + 4;
  } while (iVar4 < 3);
  FUN_80255a50();
  return;
}



// ===== 8014ca78 FUN_8014ca78 =====

void FUN_8014ca78(int param_1)

{
  float fVar1;
  bool bVar2;
  double dVar3;
  
  if ((*(int *)(param_1 + 0x14) != -1) && (*(int *)(param_1 + 0x18) != -1)) {
    fVar1 = *(float *)(*(int *)(*(int *)(param_1 + 4) + 0x70) + 0x54);
    bVar2 = FLOAT_805746e0 == fVar1;
    *(float *)(param_1 + 0x1c) = fVar1;
    if (bVar2) {
      *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) + *(float *)(param_1 + 0x20);
      dVar3 = FUN_80064f9c(*(int *)(param_1 + 4));
      *(float *)(param_1 + 0x20) = (float)dVar3;
    }
    FUN_8014a5c0();
  }
  FUN_8014c7a4();
  return;
}



// ===== 8014cb14 FUN_8014cb14 =====

/* WARNING: Removing unreachable block (ram,0x8014ccdc) */
/* WARNING: Removing unreachable block (ram,0x8014cb24) */

void FUN_8014cb14(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  double dVar7;
  double in_f31;
  double dVar8;
  double in_ps31_1;
  undefined8 uVar9;
  int local_48;
  int local_44;
  undefined4 auStack_40 [4];
  undefined4 local_30;
  uint uStack_2c;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar9 = FUN_80255a08();
  iVar1 = (int)((ulonglong)uVar9 >> 0x20);
  iVar6 = (int)uVar9;
  local_44 = (**(code **)(**(int **)(iVar1 + 4) + 0x19c))();
  iVar2 = FUN_801496bc(&local_44);
  if (iVar2 != -1) {
    local_48 = FUN_801496bc(&local_44);
    iVar2 = FUN_8014bd5c(iVar1,iVar6);
    if (*(int *)(iVar2 + 0x48) == 0) {
      uStack_2c = (**(code **)(**(int **)(iVar1 + 4) + 0x120))();
      uStack_2c = uStack_2c ^ 0x80000000;
      local_30 = 0x43300000;
      *(float *)(iVar2 + 0x24) = (float)((double)CONCAT44(0x43300000,uStack_2c) - DOUBLE_805746e8);
      iVar3 = FUN_80149d9c(&local_48,iVar6);
      FUN_80149dbc(auStack_40,&local_48,iVar6);
      if (iVar3 == -1) {
        iVar3 = *(int *)(*(int *)(iVar1 + 4) + 0x70);
        pcVar5 = (char *)FUN_80149d7c(&local_48,iVar6);
        FUN_80070170(iVar2,iVar3,pcVar5,auStack_40);
      }
      else {
        iVar3 = *(int *)(*(int *)(iVar1 + 4) + 0x70);
        uVar4 = FUN_80149d9c(&local_48,iVar6);
        FUN_80070108(iVar2,iVar3,uVar4,auStack_40);
      }
      dVar8 = (double)*(float *)(*(int *)(iVar1 + 4) + 0x20);
      dVar7 = FUN_80149df0(&local_48,iVar6);
      *(float *)(iVar2 + 0x20) = (float)(dVar7 * dVar8);
      FUN_8006ff58(iVar2);
      iVar3 = (**(code **)(**(int **)(iVar1 + 4) + 0x140))();
      dVar7 = DOUBLE_805746e8;
      uVar4 = 5;
      if (iVar3 != 0) {
        uVar4 = 10;
      }
      uVar4 = uVar4 | param_3;
      if (*(char *)(*(int *)(iVar1 + 4) + 0x167c) != '\0') {
        uVar4 = uVar4 | 0x80000;
      }
      uStack_2c = param_4 ^ 0x80000000;
      local_30 = 0x43300000;
      *(uint *)(iVar2 + 0x30) = uVar4;
      *(float *)(iVar2 + 0xa4) = (float)((double)CONCAT44(0x43300000,uStack_2c) - dVar7);
      *(uint *)(iVar1 + 0x78) = *(uint *)(iVar1 + 0x78) | *(uint *)(iVar1 + 0x78) ^ 1 << iVar6;
    }
  }
  FUN_80255a54();
  return;
}



// ===== 8014ccfc FUN_8014ccfc =====

void FUN_8014ccfc(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_8014bd5c(param_1,param_2);
  if (*(int *)(iVar1 + 0x48) != 0) {
    *(float *)(iVar1 + 0x24) = FLOAT_805746e0;
    FUN_8007020c(iVar1);
    if (param_3 == 0) {
      FUN_8006ff00(iVar1);
    }
    else {
      FUN_80070068(iVar1);
    }
    *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) | *(uint *)(param_1 + 0x7c) ^ 1 << param_2
    ;
  }
  return;
}



// ===== 8014cd98 FUN_8014cd98 =====

void FUN_8014cd98(double param_1,double param_2,int param_3,float *param_4,float *param_5)

{
  bool bVar1;
  
  bVar1 = FUN_8006e6a8(param_1,param_2,param_3,param_4,param_5);
  if (bVar1) {
    *(float *)(param_3 + 0xe4) = *param_4;
    *(float *)(param_3 + 0xe8) = param_4[1];
    *(float *)(param_3 + 0xec) = param_4[2];
  }
  return;
}



// ===== 8014cdf0 FUN_8014cdf0 =====

undefined4 * FUN_8014cdf0(undefined4 *param_1)

{
  float fVar1;
  undefined *puVar2;
  
  param_1[2] = &DAT_803629e8;
  puVar2 = FUN_8004f57c();
  *param_1 = puVar2;
  puVar2 = FUN_8004f588();
  param_1[1] = puVar2;
  param_1[2] = &DAT_80365694;
  FUN_8011e378(param_1 + 3);
  fVar1 = FLOAT_805746f0;
  param_1[0x12] = 0;
  param_1[0x13] = fVar1;
  param_1[0x14] = 0xffffffff;
  param_1[0x15] = 1;
  return param_1;
}



// ===== 8014ce6c FUN_8014ce6c =====

void FUN_8014ce6c(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x20,piVar1[3],piVar1 + 6);
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x20);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x20,piVar1[3],piVar1 + 6);
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_8011e214(puVar2,(uint *)0x0);
    puVar2[7] = param_1;
    *puVar2 = &DAT_80365680;
  }
  FUN_8011e658(param_1 + 0xc,(int)puVar2);
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x20,piVar1[3],piVar1 + 6);
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x20);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x20,piVar1[3],piVar1 + 6);
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_8011e214(puVar2,(uint *)0x0);
    puVar2[7] = param_1;
    *puVar2 = &DAT_8036566c;
  }
  FUN_8011e658(param_1 + 0xc,(int)puVar2);
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x24,piVar1[3],piVar1 + 6);
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x24);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x24,piVar1[3],piVar1 + 6);
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_8011e214(puVar2,(uint *)0x0);
    puVar2[7] = param_1;
    *puVar2 = &DAT_80365658;
  }
  FUN_8011e658(param_1 + 0xc,(int)puVar2);
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x20,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x20);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x20,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_8011e214(piVar1,(uint *)0x0);
    piVar1[7] = param_1;
    *piVar1 = (int)&DAT_80365630;
  }
  FUN_8011e658(param_1 + 0xc,(int)piVar1);
  piVar3 = (int *)FUN_800545e4();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar3,0x20,piVar3[3],piVar3 + 6);
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar3 + 9),0x20,0x20);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar3,0x20,piVar3[3],piVar3 + 6);
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_8011e214(puVar2,(uint *)0x0);
    puVar2[7] = param_1;
    *puVar2 = &DAT_80365644;
  }
  FUN_8011e658(param_1 + 0xc,(int)puVar2);
  FUN_8011e3d4((undefined4 *)(param_1 + 0xc),piVar1);
  return;
}



// ===== 8014d1bc FUN_8014d1bc =====

void FUN_8014d1bc(int param_1)

{
  if (*(int **)(param_1 + 0x48) != (int *)0x0) {
    FUN_802f5fd8(*(int **)(param_1 + 0x48),1);
  }
  FUN_8011e3f0((undefined4 *)(param_1 + 0xc));
  return;
}



// ===== 8014d204 FUN_8014d204 =====

void FUN_8014d204(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x54) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x50) == param_2) {
    return;
  }
  *(int *)(param_1 + 0x50) = param_2;
  FUN_8014d2d8(param_1,4);
  return;
}



// ===== 8014d22c FUN_8014d22c =====

/* WARNING: Removing unreachable block (ram,0x8014d268) */

void FUN_8014d22c(double param_1,int param_2)

{
  float fVar1;
  
  fVar1 = FLOAT_805746f4;
  *(float *)(param_2 + 0x4c) = (float)param_1;
  if (fVar1 <= (float)param_1) {
    if (FLOAT_805746f0 < (float)param_1) {
      *(float *)(param_2 + 0x4c) = FLOAT_805746f0;
    }
  }
  else {
    *(float *)(param_2 + 0x4c) = fVar1;
  }
  if (*(int *)(param_2 + 0x48) == 0) {
    return;
  }
  FUN_802f7194((double)*(float *)(param_2 + 0x4c),*(int *)(param_2 + 0x48),0);
  return;
}



// ===== 8014d27c FUN_8014d27c =====

void FUN_8014d27c(int param_1,uint param_2)

{
  if (0x80 < (int)param_2) {
    param_2 = 0x80;
  }
  if ((int)param_2 < 0) {
    param_2 = 0;
  }
  FUN_8014d22c((double)((float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - DOUBLE_80574700)
                       * FLOAT_805746f8),param_1);
  return;
}



// ===== 8014d2d8 FUN_8014d2d8 =====

void FUN_8014d2d8(int param_1,int param_2)

{
  FUN_8011e5a0((undefined4 *)(param_1 + 0xc),param_2);
  return;
}



// ===== 8014d2e0 FUN_8014d2e0 =====

void FUN_8014d2e0(int param_1)

{
  float fVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  FUN_8030647c((int *)(*(int *)(iVar2 + 4) + 0xc),(int *)(iVar2 + 0x48));
  fVar1 = *(float *)(iVar2 + 0x4c) + FLOAT_805746f4;
  *(float *)(iVar2 + 0x4c) = fVar1;
  FUN_8014d22c((double)fVar1,iVar2);
  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x48);
  if (iVar2 != 0) {
    FUN_802f643c(iVar2,0xf);
  }
  FUN_8014d664(*(int **)(param_1 + 0x1c));
  return;
}



// ===== 8014d364 FUN_8014d364 =====

undefined4 FUN_8014d364(int param_1)

{
  FUN_8014d2d8(*(int *)(param_1 + 0x1c),1);
  return 1;
}



// ===== 8014d390 FUN_8014d390 =====

undefined4 FUN_8014d390(int param_1)

{
  FUN_8014d3e4(*(int **)(param_1 + 0x1c));
  FUN_8014d528(*(int **)(param_1 + 0x1c));
  if (*(int *)(*(int *)(param_1 + 0x1c) + 0x48) == 0) {
    FUN_8014d2d8(*(int *)(param_1 + 0x1c),2);
  }
  return 1;
}



// ===== 8014d3e4 FUN_8014d3e4 =====

void FUN_8014d3e4(int *param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  double dVar4;
  
  uVar1 = FUN_803014dc(*param_1,param_1[0x14]);
  bVar3 = FLOAT_80574740 < (float)param_1[0x1c] + (float)param_1[0x1a];
  param_1[0x1c] = (int)((float)param_1[0x1c] + (float)param_1[0x1a]);
  if (bVar3) {
    iVar2 = (uint)((uVar1 & 0x20000) != 0) * 4;
    param_1[0x1c] = (int)FLOAT_80574744;
    dVar4 = FUN_80040a00();
    param_1[0x16] = (int)(float)((double)*(float *)(&DAT_80574708 + iVar2) * dVar4);
    dVar4 = FUN_80040a00();
    param_1[0x17] = (int)(float)((double)*(float *)(&DAT_80574710 + iVar2) * dVar4);
    dVar4 = FUN_80040a00();
    param_1[0x1a] =
         (int)(float)((double)*(float *)(&DAT_80574718 + iVar2) * dVar4 +
                     (double)*(float *)(&DAT_80574710 + iVar2));
  }
  bVar3 = FLOAT_80574740 < (float)param_1[0x1d] + (float)param_1[0x1b];
  param_1[0x1d] = (int)((float)param_1[0x1d] + (float)param_1[0x1b]);
  if (bVar3) {
    iVar2 = (uint)((uVar1 & 0x2000000) != 0) * 4;
    param_1[0x1d] = (int)FLOAT_80574744;
    dVar4 = FUN_80040a00();
    param_1[0x18] = (int)(float)((double)*(float *)(&DAT_80574720 + iVar2) * dVar4);
    dVar4 = FUN_80040a00();
    param_1[0x19] = (int)(float)(-(double)*(float *)(&DAT_80574728 + iVar2) * dVar4);
    dVar4 = FUN_80040a00();
    param_1[0x1b] =
         (int)(float)((double)*(float *)(&DAT_80574730 + iVar2) * dVar4 +
                     (double)*(float *)(&DAT_80574738 + iVar2));
  }
  return;
}



// ===== 8014d528 FUN_8014d528 =====

/* WARNING: Removing unreachable block (ram,0x8014d640) */
/* WARNING: Removing unreachable block (ram,0x8014d638) */
/* WARNING: Removing unreachable block (ram,0x8014d540) */
/* WARNING: Removing unreachable block (ram,0x8014d538) */

void FUN_8014d528(int *param_1)

{
  float fVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  
  uVar2 = FUN_803014dc(*param_1,param_1[0x14]);
  dVar3 = (double)(float)param_1[0x1c];
  if (dVar3 <= (double)FLOAT_805746f4) {
    dVar3 = FUN_80262b10(dVar3);
    fVar1 = (float)param_1[0x17] * (float)dVar3;
  }
  else {
    dVar3 = FUN_80262b10(dVar3);
    fVar1 = (float)param_1[0x16] * (float)dVar3;
  }
  dVar3 = (double)(fVar1 + *(float *)(&DAT_80574748 + (uint)((uVar2 & 0x20000) != 0) * 4));
  if ((float)param_1[0x1c] <= FLOAT_805746f4) {
    dVar4 = FUN_80262b10((double)(float)param_1[0x1d]);
    fVar1 = (float)param_1[0x19] * (float)dVar4;
  }
  else {
    dVar4 = FUN_80262b10((double)(float)param_1[0x1d]);
    fVar1 = (float)param_1[0x18] * (float)dVar4;
  }
  if ((uVar2 & 0xff0000) == 0) {
    dVar3 = (double)FLOAT_805746f0;
  }
  if ((uVar2 & 0xff000000) == 0) {
    fVar1 = FLOAT_805746f4;
  }
  dVar4 = (double)fVar1;
  if (param_1[0x12] != 0) {
    FUN_802f7238(dVar3,param_1[0x12]);
    if (param_1[0x12] != 0) {
      FUN_802f7240(dVar4,param_1[0x12]);
    }
  }
  return;
}



// ===== 8014d664 FUN_8014d664 =====

void FUN_8014d664(int *param_1)

{
  float fVar1;
  double dVar2;
  
  fVar1 = FLOAT_80574750;
  param_1[0x1c] = (int)FLOAT_80574750;
  param_1[0x1d] = (int)fVar1;
  FUN_8014d3e4(param_1);
  dVar2 = FUN_80040a00();
  param_1[0x1c] = (int)(FLOAT_80574740 * (float)((double)FLOAT_80574754 * dVar2) - FLOAT_80574740);
  dVar2 = FUN_80040a00();
  param_1[0x1d] = (int)(FLOAT_80574740 * (float)((double)FLOAT_80574754 * dVar2) - FLOAT_80574740);
  FUN_8014d528(param_1);
  return;
}



// ===== 8014d6d4 FUN_8014d6d4 =====

void FUN_8014d6d4(int param_1)

{
  double dVar1;
  
  dVar1 = FUN_80040a00();
  *(int *)(param_1 + 0x20) = (int)((double)FLOAT_80574758 * dVar1) + 0x78;
  return;
}



// ===== 8014d71c FUN_8014d71c =====

undefined4 FUN_8014d71c(int param_1)

{
  float fVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x20);
  *(int *)(param_1 + 0x20) = iVar2 + -1;
  if (iVar2 == 0) {
    FUN_8014d2d8(*(int *)(param_1 + 0x1c),1);
    iVar2 = *(int *)(param_1 + 0x1c);
    FUN_8030647c((int *)(*(int *)(iVar2 + 4) + 0xc),(int *)(iVar2 + 0x48));
    fVar1 = *(float *)(iVar2 + 0x4c) + FLOAT_805746f4;
    *(float *)(iVar2 + 0x4c) = fVar1;
    FUN_8014d22c((double)fVar1,iVar2);
    iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x48);
    if (iVar2 != 0) {
      FUN_802f643c(iVar2,0);
    }
    FUN_8014d664(*(int **)(param_1 + 0x1c));
  }
  return 1;
}



// ===== 8014d7fc FUN_8014d7fc =====

undefined4 FUN_8014d7fc(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x48);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_802f70e0(iVar1);
  }
  if (uVar2 == 0) {
    piVar3 = *(int **)(*(int *)(param_1 + 0x1c) + 0x48);
    if (piVar3 != (int *)0x0) {
      FUN_802f5fd8(piVar3,0);
    }
    iVar1 = *(int *)(param_1 + 0x1c);
    if (*(int *)(iVar1 + 0x50) == -1) {
      FUN_8014d2d8(iVar1,3);
    }
    else {
      FUN_8014d2d8(iVar1,0);
    }
  }
  return 1;
}



// ===== 8014d88c FUN_8014d88c =====

void FUN_8014d88c(int param_1,int param_2)

{
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + param_1;
  *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + param_1;
  return;
}



// ===== 8014d8ac FUN_8014d8ac =====

int FUN_8014d8ac(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_80097da4();
  uVar2 = FUN_8009f49c(param_1,*(int *)(iVar1 + 4));
  return (int)(char)uVar2;
}



// ===== 8014d8ec FUN_8014d8ec =====

int FUN_8014d8ec(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_80097da4();
  uVar2 = FUN_8009f574(param_1,*(undefined4 **)(iVar1 + 4));
  return (int)(char)uVar2;
}



// ===== 8014d92c FUN_8014d92c =====

void FUN_8014d92c(uint param_1)

{
  int iVar1;
  
  iVar1 = FUN_80097da4();
  FUN_8009f6fc(param_1,*(undefined4 **)(iVar1 + 4));
  return;
}



// ===== 8014d968 FUN_8014d968 =====

void FUN_8014d968(uint param_1)

{
  int iVar1;
  
  iVar1 = FUN_80097da4();
  FUN_8009f64c(param_1,*(int *)(iVar1 + 4));
  return;
}



// ===== 8014d9a4 FUN_8014d9a4 =====

void FUN_8014d9a4(uint param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_80097da4();
  FUN_800a3168(*puVar1,param_1);
  return;
}



// ===== 8014d9dc FUN_8014d9dc =====

void FUN_8014d9dc(uint param_1,uint param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_80097da4();
  FUN_800a31c0(*puVar1,param_1,param_2);
  return;
}



// ===== 8014da24 FUN_8014da24 =====

int FUN_8014da24(int param_1,int param_2)

{
  return *(int *)(&DAT_803656a8 + param_2 * 4) + (param_1 + -1) * DAT_80570830;
}



// ===== 8014da48 FUN_8014da48 =====

void FUN_8014da48(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 1;
  do {
    uVar1 = FUN_8014da24(iVar2,param_1);
    FUN_8014d9dc(uVar1,0);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x21);
  return;
}



