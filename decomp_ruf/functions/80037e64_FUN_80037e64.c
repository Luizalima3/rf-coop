// ===== 80037e64 FUN_80037e64 =====

uint FUN_80037e64(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined1 *param_10,undefined4 param_11,int param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  uint *puVar7;
  int iVar8;
  undefined8 extraout_f1;
  undefined8 uVar9;
  uint uStackY_10c;
  int in_stack_fffffef8;
  uint auStack_100 [16];
  int aiStack_c0 [36];
  
  pcVar6 = (char *)0x1;
  bVar1 = false;
  iVar8 = 0;
  puVar7 = (uint *)(*param_9 + 0x10);
  while( true ) {
    if (*(int *)(*param_9 + 8) <= iVar8) {
      if ((bVar1) && (*puVar7 == 0xfffffff4)) {
        *puVar7 = 0;
      }
      return *puVar7;
    }
    param_1 = FUN_800379a8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int)auStack_100,*(undefined4 *)(*param_9 + 0xc),iVar8,param_12,param_13,
                           param_14,param_15,param_16,in_stack_fffffef8);
    uVar2 = FUN_80037a90(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int *)puVar7,auStack_100);
    *puVar7 = uVar2;
    if ((uVar2 != 0) && (uVar2 != 0xfffffff4)) break;
    if (uVar2 == 0xfffffff4) {
      uVar2 = *(int *)(*param_9 + 4) + 0x3fff;
      pcVar5 = pcVar6;
      iVar3 = FUN_80037a2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int *)0x0,auStack_100 + -2,
                           (((int)uVar2 >> 0xe) + (uint)((int)uVar2 < 0 && (uVar2 & 0x3fff) != 0)) *
                           (int)pcVar6,(int)pcVar6);
      if (iVar3 == 0) {
        if (in_stack_fffffef8 == 0) {
          *param_10 = 0;
        }
        else {
          *param_10 = 0xfe;
        }
      }
      pcVar6 = pcVar6 + 1;
    }
    else {
      *param_10 = 1;
      bVar1 = true;
      pcVar5 = (char *)0x3;
      iVar3 = FUN_80037ba0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int *)puVar7,aiStack_c0,auStack_100,3,param_13,param_14,param_15,
                           param_16);
      if (iVar3 == 0) {
        uVar2 = *(int *)(*param_9 + 4) + 0x1f;
        uVar2 = FUN_80040cd8(0,(((int)uVar2 >> 5) + (uint)((int)uVar2 < 0 && (uVar2 & 0x1f) != 0)) *
                               0x20,0x4e4f5320,s_CLOAD_80570650);
        uVar4 = FUN_80037d9c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             puVar7,aiStack_c0,uVar2,*(int *)(*param_9 + 4));
        if ((uVar4 != 0) &&
           (((uVar4 = *puVar7, uVar4 == 0xfffffff1 || (uVar4 == 0xfffffffb)) ||
            (uVar4 == 0xffffffc0)))) {
          *param_10 = 0xff;
        }
        pcVar5 = s_CLOAD_80570650;
        uVar9 = FUN_80040e98(0,uVar2);
        param_1 = FUN_80037cdc(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               aiStack_c0);
      }
    }
    iVar8 = iVar8 + 1;
    param_10 = param_10 + 1;
    param_12 = (int)pcVar5;
  }
  return uVar2;
}
