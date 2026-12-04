// ===== 800fbb90 FUN_800fbb90 =====

void FUN_800fbb90(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_8011a4b4(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44);
  if (*(short *)(iVar1 + 0xbc) != 0x2e8) {
    iVar2 = *(int *)(param_9 + 0x5c);
    iVar1 = FUN_8011a4b4(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44);
    FUN_801621e4(iVar2,iVar1,0xffffffff);
  }
  FUN_8011a424(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44);
  FUN_800f8388((undefined4 *)(param_9 + 0x20));
  return;
}
