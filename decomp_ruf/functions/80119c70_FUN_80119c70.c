// ===== 80119c70 FUN_80119c70 =====

void FUN_80119c70(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar3;
  undefined8 uVar4;
  char acStack_a0 [128];
  
  iVar1 = FUN_80119f24((int)param_9);
  if (iVar1 != 0) {
    FUN_8007ae84(param_9 + 0x3a);
    FUN_8007ae84(param_9 + 0x94);
    if (param_9[0xfd] != 0) {
      (**(code **)(param_9[0x39] + 0xc))(param_9 + 6);
      FUN_80161594();
      uVar4 = FUN_80161594();
      uVar4 = FUN_801032a4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           &DAT_80571250,*param_9,s_Gag_iHold_80339548,param_12,param_13,param_14,
                           param_15,param_16);
      piVar2 = (int *)FUN_801032a4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   &DAT_80571250,*param_9,s_Txt_iHold_80339552,param_12,param_13,
                                   param_14,param_15,param_16);
      uVar3 = 8;
      FUN_800f8734((uint)*(ushort *)(param_9 + 0x35),acStack_a0 + 0x80,8);
      uVar4 = FUN_802e4518(*piVar2,(int)(acStack_a0 + 0x80));
      uVar4 = FUN_80163f60(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           param_9 + 0xef,extraout_r4,uVar3,param_12,param_13,param_14,param_15,
                           param_16);
      FUN_80161b8c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)(param_9 + 6),
                   extraout_r4_00,uVar3,param_12,param_13,param_14,param_15,param_16);
    }
  }
  return;
}
