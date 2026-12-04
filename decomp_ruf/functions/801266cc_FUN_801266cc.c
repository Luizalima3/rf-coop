// ===== 801266cc FUN_801266cc =====

void FUN_801266cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 uVar1;
  undefined4 extraout_r4_02;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  FUN_8007ae84(param_9 + 0x11);
  FUN_8007ae84(param_9 + 0x6b);
  uVar4 = FUN_80125f80(param_9);
  FUN_80163f60(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xc5,
               extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_80161594();
  FUN_80161594();
  uVar4 = FUN_801976e0(param_9);
  iVar2 = param_9[4];
  iVar3 = iVar2 << 2;
  uVar1 = extraout_r4_00;
  for (; iVar2 < *param_9 + param_9[4]; iVar2 = iVar2 + 1) {
    uVar4 = FUN_80161b8c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(int *)(param_9[0xb] + iVar3),uVar1,param_11,param_12,param_13,param_14,
                         param_15,param_16);
    iVar3 = iVar3 + 4;
    uVar1 = extraout_r4_01;
  }
  uVar4 = FUN_80190984((int)(param_9 + 200));
  if (param_9[0x10] != 8) {
    FUN_801e64d0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)(param_9 + 0xfa)
                 ,extraout_r4_02,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  FUN_800f974c();
  return;
}
