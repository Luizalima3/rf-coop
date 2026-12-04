// ===== 802037c8 FUN_802037c8 =====

void FUN_802037c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_80200098(*(int *)(param_9 + 0x1c));
  iVar1 = FUN_8011a4b4(iVar1);
  if ((*(short *)(iVar1 + 0xbc) != 0x2e8) && (*(short *)(*(int *)(param_9 + 0x20) + 0xbc) == 0x2e8))
  {
    iVar1 = FUN_80200098(*(int *)(param_9 + 0x1c));
    iVar2 = *(int *)(param_9 + 0x20);
    iVar1 = FUN_8011a4b4(iVar1);
    FUN_801621e4(iVar2,iVar1,0xffffffff);
  }
  iVar1 = FUN_80200098(*(int *)(param_9 + 0x1c));
  FUN_8011a424(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1);
  *(undefined4 *)(param_9 + 0x20) = 0;
  FUN_800f8388((undefined4 *)(param_9 + 0x28));
  return;
}
