// ===== 802914a4 FUN_802914a4 =====

void FUN_802914a4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  uint uVar1;
  char cVar2;
  undefined1 local_8;
  undefined1 local_7;
  
  if (param_10 == 0) {
    uVar1 = (uint)*(byte *)(param_9 + 0x16);
  }
  else {
    uVar1 = *(ushort *)(param_10 + 6) & 0xff;
  }
  local_7 = (undefined1)uVar1;
  local_8 = 6;
  cVar2 = FUN_802a326c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  if (cVar2 != '\0') {
    (*DAT_8053d94c)(3,&local_8);
  }
  return;
}
