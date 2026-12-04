// ===== 80133924 FUN_80133924 =====

void FUN_80133924(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar4;
  
  uVar2 = 0;
  iVar3 = *(int *)(param_9 + 0x1c);
  iVar1 = FUN_800fe848(*(int *)(iVar3 + 0x450),s_re_in_8033a2e4,(char *)0x0);
  *(int *)(param_9 + 0x24) = iVar1;
  uVar4 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x450),1,uVar2,iVar3,in_r7,in_r8,
                       in_r9,in_r10);
  uVar4 = FUN_800ff574(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_8013842c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x45c),1,uVar2,iVar3,in_r7,in_r8
               ,in_r9,in_r10);
  FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x870,0x15);
  iVar1 = *(int *)(param_9 + 0x1c);
  FUN_80119fb0(iVar1 + 0x48,0,*(int *)(iVar1 + 0x430));
  *(undefined4 *)(iVar1 + 0x434) = 0;
  iVar1 = *(int *)(param_9 + 0x1c);
  FUN_80119fb0(iVar1 + 0x48,*(int *)(iVar1 + 0x434),1);
  *(undefined4 *)(iVar1 + 0x430) = 1;
  FUN_8011a004(*(int *)(param_9 + 0x1c) + 0x48,1);
  return;
}
