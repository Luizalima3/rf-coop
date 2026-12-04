// ===== 80097b64 FUN_80097b64 =====

void FUN_80097b64(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined8 uVar1;
  
  FUN_8009a64c(param_9,1);
  uVar1 = FUN_802135a0(*(byte **)(param_9 + 0x60));
  FUN_800a730c(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0x23);
  FUN_8009a64c(param_9,0);
  *(undefined4 *)(*(int *)(param_9 + 0x4c) + 0x10) = 0;
  return;
}
