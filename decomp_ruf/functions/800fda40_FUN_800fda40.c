// ===== 800fda40 FUN_800fda40 =====

void FUN_800fda40(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
  uVar2 = FUN_80188bf4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1 + 0x5c8
                       ,*(int *)(*(int *)(param_9 + 0x20) + 0x5c),iVar1,param_12,param_13,param_14,
                       param_15,param_16);
  FUN_80119edc(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44),0,iVar1,param_12,param_13,
               param_14,param_15,param_16);
  iVar1 = *(int *)(param_9 + 0x1c);
  *(undefined4 *)(param_9 + 0x28) = *(undefined4 *)(*(int *)(iVar1 + 0x1c) + 0x42c);
  *(undefined4 *)(param_9 + 0x24) = *(undefined4 *)(*(int *)(iVar1 + 0x1c) + 0x430);
  FUN_8020f18c(*(int *)(iVar1 + 0x1c) + 0xb98,0xe);
  FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,10);
  return;
}
