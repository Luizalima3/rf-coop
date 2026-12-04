// ===== 802721bc FUN_802721bc =====

int FUN_802721bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9)

{
  char *pcVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined4 in_stack_fffffd08;
  char acStack_2c0 [128];
  char acStack_240 [124];
  undefined4 uStack_1c4;
  int aiStack_1c0 [109];
  
  puVar4 = &uStack_1c4;
  pcVar3 = s_MetroTRK___Defaulting_to_GDEV_Ha_8033dc68 + 0x24;
  iVar6 = 0x29;
  do {
    pcVar1 = pcVar3 + 4;
    pcVar3 = pcVar3 + 8;
    uVar2 = *(undefined4 *)pcVar3;
    puVar4[1] = *(undefined4 *)pcVar1;
    puVar4 = puVar4 + 2;
    *puVar4 = uVar2;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  iVar5 = 0;
  iVar6 = 0;
  if (param_9 < 0) {
    iVar7 = 0x29;
    do {
      if (param_9 == *(int *)((int)aiStack_1c0 + iVar6)) {
        if ((((param_9 == -0x72) || (param_9 == -0x74)) || (param_9 == -0x75)) ||
           ((param_9 == -9 || (param_9 == -0xc)))) {
          uVar8 = FUN_8025b994(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               (int)acStack_240,s_ISFS_error_code___d_8038f5e8,param_9,puVar4,in_r7,
                               in_r8,in_r9,in_r10,in_stack_fffffd08);
          FUN_80273118(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,acStack_240,
                       param_9,puVar4,in_r7,in_r8,in_r9,in_r10,in_stack_fffffd08);
        }
        FUN_802721b8();
        return aiStack_1c0[iVar5 + 1];
      }
      iVar5 = iVar5 + 2;
      iVar6 = iVar6 + 8;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    uVar8 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_CAUTION__Unexpected_error_code___8038f5fc,param_9,aiStack_1c0,puVar4,
                         in_r7,in_r8,in_r9,in_r10,in_stack_fffffd08);
    uVar8 = FUN_8025b994(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)acStack_2c0,s_ISFS_unexpected_error_code___d_8038f630,param_9,puVar4,
                         in_r7,in_r8,in_r9,in_r10,in_stack_fffffd08);
    FUN_80273118(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,acStack_2c0,param_9
                 ,puVar4,in_r7,in_r8,in_r9,in_r10,in_stack_fffffd08);
    FUN_802721b8();
    param_9 = -0x40;
  }
  return param_9;
}
