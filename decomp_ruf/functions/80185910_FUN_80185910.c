// ===== 80185910 FUN_80185910 =====

void FUN_80185910(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_80185350((int)param_9);
  if (iVar1 != 0) {
    FUN_8007ae84(param_9 + 0xf);
    FUN_8007ae84(param_9 + 0x69);
    uVar3 = FUN_801972e0(param_9);
    uVar2 = extraout_r4;
    if ((int *)param_9[0xe] != (int *)0x0) {
      uVar3 = FUN_800fe9bc((int *)param_9[0xe]);
      uVar2 = extraout_r4_00;
    }
    FUN_801e64d0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)(param_9 + 0xf8)
                 ,uVar2,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_80190984((int)(param_9 + 0xc6));
    FUN_80161594();
    FUN_80161594();
    FUN_801976e0(param_9);
  }
  return;
}
