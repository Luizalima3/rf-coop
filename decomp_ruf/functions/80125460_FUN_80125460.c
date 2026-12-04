// ===== 80125460 FUN_80125460 =====

void FUN_80125460(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 extraout_r4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  int *unaff_r29;
  undefined8 uVar15;
  undefined8 extraout_f1;
  uint local_58;
  undefined4 local_54;
  code *local_50;
  undefined4 local_4c;
  int local_48 [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  local_48[0] = DAT_80339d78;
  local_48[1] = DAT_80339d7c;
  local_48[2] = DAT_80339d80;
  local_48[3] = DAT_80339d84;
  local_38 = DAT_80339d88;
  local_34 = DAT_80339d8c;
  local_30 = DAT_80339d90;
  local_2c = DAT_80339d94;
  local_28 = DAT_80339d98;
  uVar6 = DAT_80339d94;
  uVar4 = DAT_80339d90;
  uVar7 = DAT_80339d8c;
  uVar9 = DAT_80339d88;
  uVar11 = DAT_80339d84;
  uVar12 = DAT_80339d80;
  piVar1 = FUN_800f92e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        local_48[param_9[0x10]]);
  param_9[0xf] = (int)piVar1;
  uVar15 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,1,
                        uVar6,uVar4,uVar7,uVar9,uVar11,uVar12);
  uVar15 = FUN_801906f8(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 200
                        ,param_9[0xf],(param_9[3] / param_9[1] - param_9[2]) + 1,uVar4,uVar7,uVar9,
                        uVar11,uVar12);
  iVar2 = FUN_801032a4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       param_9[0xf],s_Lnk_lSort_80339e01,uVar4,uVar7,uVar9,uVar11,uVar12);
  uVar15 = FUN_801e6264(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9 + 0xfa,0xc,iVar2,uVar4,uVar7,uVar9,uVar11,uVar12);
  param_9[0x116] = 0;
  FUN_80163f48(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xc5,
               param_9[0xf],&DAT_80571250,uVar4,uVar7,uVar9,uVar11,uVar12);
  FUN_801614cc(param_9 + 0x11);
  FUN_8007ae84(param_9 + 0x11);
  FUN_801614cc(param_9 + 0x6b);
  FUN_8007ae84(param_9 + 0x6b);
  puVar10 = &DAT_80339da0;
  local_58 = DAT_80339da0;
  local_54 = DAT_80339da4;
  local_50 = DAT_80339da8;
  local_4c = DAT_80339dac;
  pcVar5 = DAT_80339da8;
  uVar6 = DAT_80339da4;
  uVar8 = DAT_80339da0;
  uVar15 = FUN_80161708((int)(param_9 + 0x6b),&local_58);
  switch(param_9[0x10]) {
  case 0:
    uVar13 = param_9[3];
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    piVar1 = (int *)FUN_801b39d8(puVar3,uVar13 * 0xd0 + 0x10);
    unaff_r29 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      pcVar5 = FUN_80125b2c;
      uVar6 = 0xd0;
      unaff_r29 = FUN_80255464(piVar1,FUN_80125928,FUN_80125b2c,0xd0,uVar13);
      uVar8 = uVar13;
    }
    break;
  case 1:
    uVar13 = param_9[3];
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    piVar1 = (int *)FUN_801b39d8(puVar3,uVar13 * 0xd0 + 0x10);
    unaff_r29 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      pcVar5 = FUN_80125b90;
      uVar6 = 0xd0;
      unaff_r29 = FUN_80255464(piVar1,FUN_801259c4,FUN_80125b90,0xd0,uVar13);
      uVar8 = uVar13;
    }
    break;
  case 2:
    uVar13 = param_9[3];
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    piVar1 = (int *)FUN_801b39d8(puVar3,uVar13 * 0xd0 + 0x10);
    unaff_r29 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      pcVar5 = FUN_80125bf4;
      uVar6 = 0xd0;
      unaff_r29 = FUN_80255464(piVar1,FUN_80125a00,FUN_80125bf4,0xd0,uVar13);
      uVar8 = uVar13;
    }
    break;
  case 3:
    uVar13 = param_9[3];
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    piVar1 = (int *)FUN_801b39d8(puVar3,uVar13 * 0xd0 + 0x10);
    unaff_r29 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      pcVar5 = FUN_80125c58;
      uVar6 = 0xd0;
      unaff_r29 = FUN_80255464(piVar1,FUN_80125a3c,FUN_80125c58,0xd0,uVar13);
      uVar8 = uVar13;
    }
    break;
  case 4:
    uVar13 = param_9[3];
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    piVar1 = (int *)FUN_801b39d8(puVar3,uVar13 * 0xd0 + 0x10);
    unaff_r29 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      pcVar5 = FUN_80125cbc;
      uVar6 = 0xd0;
      unaff_r29 = FUN_80255464(piVar1,FUN_80125a78,FUN_80125cbc,0xd0,uVar13);
      uVar8 = uVar13;
    }
    break;
  case 5:
    uVar13 = param_9[3];
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    piVar1 = (int *)FUN_801b39d8(puVar3,uVar13 * 0xd0 + 0x10);
    unaff_r29 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      pcVar5 = FUN_80125bf4;
      uVar6 = 0xd0;
      unaff_r29 = FUN_80255464(piVar1,FUN_80125a00,FUN_80125bf4,0xd0,uVar13);
      uVar8 = uVar13;
    }
    break;
  case 6:
  case 7:
    uVar13 = param_9[3];
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    piVar1 = (int *)FUN_801b39d8(puVar3,uVar13 * 0xd0 + 0x10);
    unaff_r29 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      pcVar5 = FUN_80125d20;
      uVar6 = 0xd0;
      unaff_r29 = FUN_80255464(piVar1,FUN_80125ab4,FUN_80125d20,0xd0,uVar13);
      uVar8 = uVar13;
    }
    break;
  case 8:
    uVar13 = param_9[3];
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    piVar1 = (int *)FUN_801b39d8(puVar3,uVar13 * 0xd0 + 0x10);
    unaff_r29 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      pcVar5 = FUN_80125d84;
      uVar6 = 0xd0;
      unaff_r29 = FUN_80255464(piVar1,FUN_80125af0,FUN_80125d84,0xd0,uVar13);
      uVar8 = uVar13;
    }
  }
  param_9[0xd] = (int)unaff_r29;
  iVar14 = 0;
  for (iVar2 = 0; iVar2 < param_9[3]; iVar2 = iVar2 + 1) {
    uVar15 = (**(code **)(unaff_r29[0x33] + 0x14))(unaff_r29,iVar2);
    *(int **)(param_9[0xb] + iVar14) = unaff_r29;
    FUN_80161c98(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int **)(param_9[0xb] + iVar14),extraout_r4,pcVar5,uVar6,uVar8,puVar10,uVar11,
                 uVar12);
    uVar15 = FUN_80161a60(*(int *)(param_9[0xb] + iVar14));
    unaff_r29 = unaff_r29 + 0x34;
    piVar1 = (int *)(param_9[0xb] + iVar14);
    iVar14 = iVar14 + 4;
    *(int **)(*piVar1 + 0xa8) = param_9 + 0x11;
  }
  iVar2 = 0;
  for (iVar14 = 0; iVar14 < *param_9; iVar14 = iVar14 + 1) {
    uVar4 = FUN_801033bc(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_80571250,param_9[0xf],iVar14,uVar6,uVar8,puVar10,uVar11,uVar12);
    uVar15 = FUN_801894c8((int)param_9,iVar14,uVar4);
    piVar1 = (int *)(param_9[0xb] + iVar2);
    iVar2 = iVar2 + 4;
    *(undefined4 *)(*piVar1 + 0x54) = uVar4;
  }
  return;
}
