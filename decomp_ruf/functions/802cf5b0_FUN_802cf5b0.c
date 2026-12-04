// ===== 802cf5b0 FUN_802cf5b0 =====

void FUN_802cf5b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,int *param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  
  puVar3 = (uint *)(*(int *)(param_9 + 0x58) + (param_10 & 0xff) * 0x20);
  uVar1 = FUN_80252590(puVar3);
  uVar2 = FUN_8025259c(puVar3);
  FUN_802cc3d0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,param_11,0,
               param_12,param_13,param_14,param_15,param_16);
  FUN_80252494(puVar3,uVar1,uVar2);
  return;
}
