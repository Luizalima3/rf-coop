// ===== 8018dc10 FUN_8018dc10 =====

bool FUN_8018dc10(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  undefined4 *puVar1;
  uint uVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 in_r10;
  double dVar9;
  double dVar10;
  undefined8 uVar11;
  double dVar12;
  int local_18;
  undefined4 local_14;
  undefined *local_10;
  
  uVar8 = 0;
  dVar9 = (double)FLOAT_80575334;
  dVar12 = (double)FLOAT_80575338;
  param_9[0x20] = 0;
  param_9[0x22] = 0;
  iVar5 = DAT_8033caa4;
  puVar7 = &DAT_8033caa0;
  param_9[0x11] = DAT_8033caa0;
  param_9[0x12] = iVar5;
  param_9[0x13] = DAT_8033caa8;
  param_9[0x1f] = 0;
  dVar10 = (double)FUN_80089fc8(dVar9,dVar12,&DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
  dVar9 = (double)FLOAT_8057533c;
  param_9[0xc] = 1;
  param_9[0x141] = (int)(float)(dVar9 + dVar10);
  DAT_8057118c = DAT_8057118c & 0xffffffdf;
  puVar1 = (undefined4 *)FUN_80097da4();
  uVar2 = FUN_800a3168(*puVar1,0x36);
  param_9[0xd] = uVar2;
  puVar1 = (undefined4 *)FUN_80097da4();
  FUN_800a31c0(*puVar1,0x36,0);
  uVar2 = countLeadingZeros(DAT_80571100 + -1);
  param_9[0xb] = uVar2 >> 5;
  (**(code **)(*param_9 + 0x1c))(param_9);
  (**(code **)(*param_9 + 0x40))(param_9,0);
  puVar6 = &DAT_8036ff38;
  local_18 = DAT_8036ff38;
  local_14 = DAT_8036ff3c;
  local_10 = PTR_FUN_8036ff40;
  uVar4 = DAT_8036ff3c;
  iVar5 = DAT_8036ff38;
  FUN_8018f058((int)param_9,&local_18);
  puVar1 = (undefined4 *)FUN_80097da4();
  uVar11 = FUN_800a2d2c((undefined4 *)*puVar1,0x53);
  bVar3 = FUN_800a6d5c(uVar11,dVar12,param_3,param_4,param_5,param_6,param_7,param_8,2,0x24,uVar4,
                       iVar5,puVar6,puVar7,uVar8,in_r10);
  return bVar3;
}
