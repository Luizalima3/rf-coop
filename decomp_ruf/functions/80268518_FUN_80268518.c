// ===== 80268518 FUN_80268518 =====

int FUN_80268518(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined1 *param_9,undefined1 param_10,undefined4 *param_11,undefined4 *param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined *unaff_r30;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  undefined1 local_58;
  undefined1 local_54;
  short local_50;
  
  uVar2 = 0x40;
  puVar3 = param_12;
  FUN_8000446c((int)&local_5c,0,0x40);
  *param_11 = 0;
  local_58 = 0xd2;
  local_5c = FUN_80268b74((int)param_9);
  local_5c = local_5c + 0x41;
  local_54 = param_10;
  iVar1 = FUN_80268b74((int)param_9);
  local_50 = (short)iVar1 + 1;
  FUN_80266d88(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_64,&local_68,
               uVar2,puVar3,param_13,param_14,param_15,param_16);
  iVar1 = FUN_802669f4(local_68,(undefined1 *)&local_5c,0x40);
  if (iVar1 == 0) {
    iVar1 = FUN_80268b74((int)param_9);
    iVar1 = FUN_802669f4(local_68,param_9,iVar1 + 1);
  }
  if (iVar1 == 0) {
    *param_12 = 0;
    iVar1 = FUN_80268634(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_68,
                         &local_60,7,3,0,param_14,param_15,param_16);
    if (iVar1 == 0) {
      unaff_r30 = FUN_80266d5c(local_60);
    }
    *param_12 = *(undefined4 *)(unaff_r30 + 0x20);
    *param_11 = *(undefined4 *)(unaff_r30 + 0x18);
    FUN_80266cf8(local_60);
  }
  FUN_80266cf8(local_64);
  return iVar1;
}
