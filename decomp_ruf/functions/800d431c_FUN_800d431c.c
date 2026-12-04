// ===== 800d431c FUN_800d431c =====

/* WARNING: Removing unreachable block (ram,0x800d45e4) */
/* WARNING: Removing unreachable block (ram,0x800d45dc) */
/* WARNING: Removing unreachable block (ram,0x800d45d4) */
/* WARNING: Removing unreachable block (ram,0x800d45cc) */
/* WARNING: Removing unreachable block (ram,0x800d45c4) */
/* WARNING: Removing unreachable block (ram,0x800d434c) */
/* WARNING: Removing unreachable block (ram,0x800d4344) */
/* WARNING: Removing unreachable block (ram,0x800d433c) */
/* WARNING: Removing unreachable block (ram,0x800d4334) */
/* WARNING: Removing unreachable block (ram,0x800d432c) */

void FUN_800d431c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_r4;
  undefined4 uVar5;
  undefined4 uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c [2];
  
  if ((-1 < (int)(*(uint *)(param_9 + 0x72c) << 5 | *(uint *)(param_9 + 0x72c) >> 0x1b)) &&
     (iVar3 = FUN_800d50b8(param_9), iVar3 != 0)) {
    FUN_800d3dcc(param_9,local_5c,&local_60,param_12,param_13,param_14,param_15,param_16);
    FUN_800d3f68((double)local_5c[0],(double)local_60,param_9,&local_64,&local_68);
    dVar12 = (double)(local_64 - *(float *)(param_9 + 0x4f0));
    dVar11 = (double)(local_68 - *(float *)(param_9 + 0x4f4));
    if ((float)ABS(dVar12) < FLOAT_80573110) {
      dVar12 = (double)FLOAT_80573124;
    }
    if ((float)ABS(dVar11) < FLOAT_80573110) {
      dVar11 = (double)FLOAT_80573124;
    }
    local_64 = (float)((double)FLOAT_8057317c * dVar12 + (double)*(float *)(param_9 + 0x4f0));
    local_68 = (float)((double)FLOAT_8057317c * dVar11 + (double)*(float *)(param_9 + 0x4f4));
    *(float *)(param_9 + 0x4f0) = local_64;
    *(float *)(param_9 + 0x4f4) = local_68;
    dVar8 = (double)local_68;
    dVar7 = (double)FUN_800d4194((double)local_64,dVar8,param_3,param_4,param_5,param_6,param_7,
                                 param_8,param_9,&local_6c,&local_70,param_12,param_13,param_14,
                                 param_15,param_16);
    if (*(int *)(param_9 + 0x51c) == 1) {
      dVar7 = FUN_800d5a48((double)local_64);
      local_6c = (float)((double)local_6c - dVar7);
    }
    dVar10 = (double)local_6c;
    dVar9 = (double)local_70;
    FUN_800d3b78(dVar7,dVar8,param_3,param_4,param_5,param_6,param_7,param_8,param_9,&local_74,
                 &local_78,param_12,param_13,param_14,param_15,param_16);
    dVar10 = (double)(float)(dVar10 + (double)local_74);
    dVar7 = (double)local_5c[0];
    dVar8 = (double)(float)(dVar9 + (double)local_78);
    uVar4 = FUN_800d5790(param_9);
    if ((uVar4 == 0) && (iVar3 = FUN_800d5c1c(param_9), iVar3 == 0)) {
      dVar9 = FUN_800d5a90();
      dVar7 = (double)(float)(dVar7 + dVar9);
    }
    fVar1 = (float)((double)(float)((double)local_64 - dVar7) * (double)FLOAT_80573180 + dVar10);
    dVar9 = (double)fVar1;
    fVar2 = (float)((double)(local_68 - local_60) * (double)FLOAT_80573180 + dVar8);
    dVar7 = (double)fVar2;
    *(float *)(param_9 + 0x500) = fVar1;
    *(float *)(param_9 + 0x504) = fVar2;
    uVar4 = FUN_800d595c(param_9);
    if ((uVar4 == 2) && (FLOAT_80573124 == (float)(dVar12 + dVar11))) {
      FUN_800d316c(dVar9,dVar7,param_9 + 0x4bc);
      FUN_800d3178((double)local_5c[0],(double)local_60,param_9 + 0x4bc);
      FUN_8004ca7c(1);
      FUN_8004cb58(0,(float *)0x0);
      uVar6 = 7;
      FUN_80044e3c(0,0,7);
      (**(code **)(*(int *)(param_9 + 0x738) + 0x14))(param_9);
      uVar5 = extraout_r4;
      dVar11 = FUN_800d5a48((double)local_64);
      dVar12 = (double)(float)((double)(float)((double)local_6c + dVar11) - (double)local_74);
      FUN_800d5224((double)(float)(dVar12 - (double)FLOAT_80573184),
                   (double)(float)((double)(-(float)((double)(local_68 - local_60) *
                                                     (double)FLOAT_80573180 -
                                                    (double)(local_70 + local_68)) - local_78) -
                                  (double)FLOAT_80573184),dVar12,(double)(local_68 - local_60),
                   (double)local_74,(double)(float)((double)local_6c + dVar11),param_7,param_8,
                   param_9,uVar5,uVar6,param_12,param_13,param_14,param_15,param_16);
      (**(code **)(*(int *)(param_9 + 0x738) + 0x18))(param_9);
      FUN_8004ca7c(0);
      FUN_80044e3c(1,1,3);
    }
  }
  return;
}
