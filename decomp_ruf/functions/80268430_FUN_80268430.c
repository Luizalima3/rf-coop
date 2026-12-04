// ===== 80268430 FUN_80268430 =====

int FUN_80268430(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 param_9,undefined4 *param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int local_68;
  int local_64;
  int local_60;
  undefined4 local_5c;
  undefined1 local_58;
  undefined4 local_54;
  
  uVar3 = 0x40;
  FUN_8000446c((int)&local_5c,0,0x40);
  local_58 = 0xd3;
  local_5c = 0x40;
  local_54 = param_9;
  iVar1 = FUN_80266d88(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_64,
                       &local_68,uVar3,param_12,param_13,param_14,param_15,param_16);
  if (iVar1 == 0) {
    iVar1 = FUN_802669f4(local_68,(undefined1 *)&local_5c,0x40);
  }
  if (iVar1 == 0) {
    *param_10 = 0;
    iVar1 = FUN_80268634(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_68,
                         &local_60,3,3,0,param_14,param_15,param_16);
    if (iVar1 == 0) {
      puVar2 = FUN_80266d5c(local_60);
      *param_10 = *(undefined4 *)(puVar2 + 0x20);
    }
    FUN_80266cf8(local_60);
  }
  FUN_80266cf8(local_64);
  return iVar1;
}
