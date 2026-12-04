// ===== 80188bf4 FUN_80188bf4 =====

void FUN_80188bf4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  FUN_80161ac4(param_9 + 0x40);
  *(undefined2 *)(param_9 + 0xfc) = 0x2e8;
  uVar1 = 4;
  *(undefined1 *)(param_9 + 0xfe) = 0;
  *(undefined1 *)(param_9 + 0xff) = 0;
  FUN_80004338(param_9 + 0xfc,param_10 + 0xbc,4);
  FUN_80161a60(param_9 + 0x40);
  uVar2 = FUN_80188b74(param_9);
  FUN_80188b34(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,1,uVar1,
               param_12,param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x3e0) = 1;
  *(uint *)(param_9 + 0x3dc) = (uint)*(byte *)(param_10 + 0xbe);
  return;
}
