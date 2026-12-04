// ===== 80184bb8 FUN_80184bb8 =====

/* WARNING: Removing unreachable block (ram,0x80184cd4) */
/* WARNING: Removing unreachable block (ram,0x80184ccc) */
/* WARNING: Removing unreachable block (ram,0x80184bd0) */
/* WARNING: Removing unreachable block (ram,0x80184bc8) */

void FUN_80184bb8(undefined8 param_1,double param_2,double param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,float *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar4;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  int *piVar5;
  undefined8 uVar6;
  double dVar7;
  double dVar8;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  
  iVar1 = FUN_8018462c((int)param_9);
  if (iVar1 != 0) {
    FUN_8007ae84(param_9 + 0xbb);
    uVar6 = FUN_801972e0(param_9);
    piVar5 = param_9 + 0x16;
    iVar1 = 0;
    uVar4 = extraout_r4;
    do {
      uVar6 = FUN_80163f60(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar5,
                           uVar4,param_11,param_12,param_13,param_14,param_15,param_16);
      iVar1 = iVar1 + 1;
      piVar5 = piVar5 + 0x1c;
      uVar4 = extraout_r4_00;
    } while (iVar1 < 6);
    dVar7 = (double)FLOAT_80575170;
    dVar8 = (double)FLOAT_80575174;
    iVar1 = 0;
    local_48 = FLOAT_80575170;
    local_44 = FLOAT_80575170;
    local_40 = FLOAT_80575174;
    local_3c = FLOAT_80575174;
    piVar5 = param_9;
    do {
      iVar2 = FUN_801ebe1c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           param_9[0x118],uVar4,param_11,param_12,param_13,param_14,param_15,
                           param_16);
      uVar6 = FUN_801ed110(iVar2,0);
      iVar2 = FUN_801ebe1c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           param_9[0x118],extraout_r4_01,param_11,param_12,param_13,param_14,
                           param_15,param_16);
      param_11 = &local_48;
      FUN_801eca2c(iVar2,(int *)piVar5[0x2d],param_11);
      local_48 = (float)((double)local_48 + dVar8);
      param_3 = (double)local_48;
      local_40 = (float)((double)local_40 + dVar8);
      param_2 = (double)local_40;
      local_44 = (float)((double)local_44 + dVar7);
      local_3c = (float)((double)local_3c + dVar7);
      iVar2 = FUN_801ebe1c((double)local_44,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           param_9[0x119],extraout_r4_02,param_11,param_12,param_13,param_14,
                           param_15,param_16);
      uVar6 = FUN_801ed110(iVar2,iVar1);
      piVar3 = (int *)FUN_801ebe1c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   param_9[0x119],extraout_r4_03,param_11,param_12,param_13,param_14
                                   ,param_15,param_16);
      uVar6 = FUN_801ec6bc(piVar3,(int *)piVar5[0x2e]);
      iVar1 = iVar1 + 1;
      piVar5 = piVar5 + 0x1c;
      uVar4 = extraout_r4_04;
    } while (iVar1 < 6);
    FUN_80161594();
  }
  return;
}
