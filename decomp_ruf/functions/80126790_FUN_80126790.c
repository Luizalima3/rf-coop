// ===== 80126790 FUN_80126790 =====

void FUN_80126790(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar2;
  
  iVar1 = *(int *)(param_9 + 0x1c);
  FUN_800fe848(*(int *)(iVar1 + 0x7b0),&DAT_80339e0b,(char *)0x0);
  uVar2 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x7b0),1,*(int *)(param_9 + 0x1c),
                       iVar1,in_r7,in_r8,in_r9,in_r10);
  FUN_800ff574(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_80126834(param_9);
  FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0xb9c,0);
  FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0xbd4,1);
  FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0xc0c,10);
  return;
}
