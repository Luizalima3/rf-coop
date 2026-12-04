// ===== 8008c0e0 FUN_8008c0e0 =====

void FUN_8008c0e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,int param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  thunk_FUN_80189908(param_9 + 0x4190);
  uVar3 = FUN_80089874((undefined4 *)(param_9 + *(int *)(param_9 + 0x4150) * 0x4150));
  uVar1 = FUN_80081034();
  uVar1 = uVar1 & 0xff;
  FUN_8008ca00(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,uVar1,
               param_12,param_13,param_14,param_15,param_16);
  puVar2 = FUN_8007d150(param_10);
  if ((*(int *)(puVar2 + 4) == 0) || (param_10 == 0x3f)) {
    uVar3 = FUN_8008c9e0(param_9,1);
  }
  else {
    uVar3 = FUN_8008c9e0(param_9,0);
  }
  uVar3 = FUN_80085790(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + *(int *)(param_9 + 0x4150) * 0x4150),param_10,uVar1,
                       param_12,param_13,param_14,param_15,param_16);
  FUN_801ca7c0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb77324,param_10,
               param_11);
  return;
}
