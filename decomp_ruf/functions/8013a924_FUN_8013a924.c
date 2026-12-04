// ===== 8013a924 FUN_8013a924 =====

void FUN_8013a924(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined *param_11,undefined *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 uVar2;
  undefined4 extraout_r4_03;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  double dVar6;
  undefined4 local_18 [3];
  
  dVar6 = (double)FLOAT_805743ac;
  uVar5 = FUN_80059c9c((double)FLOAT_805743a8,dVar6);
  iVar3 = 0;
  iVar4 = 0;
  uVar2 = extraout_r4;
  do {
    piVar1 = *(int **)(param_9 + iVar4 + 0x44);
    if (piVar1 != (int *)0x0) {
      uVar5 = FUN_8013b6fc(uVar5,dVar6,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,uVar2,
                           param_11,param_12,param_13,param_14,param_15,param_16);
      uVar2 = extraout_r4_00;
    }
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 4;
  } while (iVar3 < 4);
  iVar3 = 0;
  iVar4 = 0;
  do {
    uVar5 = FUN_8013aff4(param_9 + iVar4 + 0x68);
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 0x8c;
  } while (iVar3 < 2);
  uVar2 = extraout_r4_01;
  if ((*(uint *)(param_9 + 0x5f0) == (uint)DAT_80492821) &&
     (*(int **)(param_9 + 0x180) != (int *)0x0)) {
    uVar5 = FUN_800fe9bc(*(int **)(param_9 + 0x180));
    uVar2 = extraout_r4_02;
  }
  FUN_80163f60(uVar5,dVar6,param_3,param_4,param_5,param_6,param_7,param_8,(int *)(param_9 + 0x5a4),
               uVar2,param_11,param_12,param_13,param_14,param_15,param_16);
  local_18[0] = DAT_805743a0;
  local_18[1] = DAT_805743a4;
  FUN_801ed110(*(int *)(param_9 + 0x188),local_18[*(int *)(DAT_805711cc + 0xfc) == 2]);
  FUN_801ec6bc(*(int **)(param_9 + 0x188),*(int **)(param_9 + 0x18c));
  uVar5 = FUN_8013bd60((undefined4 *)(param_9 + 0x54));
  FUN_80119c70(uVar5,dVar6,param_3,param_4,param_5,param_6,param_7,param_8,(int *)(param_9 + 0x198),
               extraout_r4_03,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}
