// ===== 802670fc FUN_802670fc =====

undefined4
FUN_802670fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = 0;
  uVar2 = 0x500;
  FUN_80266c88(param_9,0);
  switch(*(undefined1 *)(param_9 + 0x14)) {
  case 1:
    uVar2 = FUN_8026827c();
    break;
  case 2:
    uVar2 = FUN_802681e0();
    break;
  case 3:
    uVar2 = FUN_80268164(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    break;
  case 4:
    uVar2 = FUN_802680e0();
    break;
  case 5:
    uVar2 = FUN_802680d8();
    break;
  case 7:
    uVar2 = FUN_802680e8();
    break;
  case 0x10:
    uVar2 = FUN_80267e90(param_9);
    break;
  case 0x11:
    uVar2 = FUN_80267c74(param_9);
    break;
  case 0x12:
    uVar2 = FUN_80267a50(param_9);
    break;
  case 0x13:
    uVar2 = FUN_80267794(param_9);
    break;
  case 0x17:
    uVar2 = FUN_80267244(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         uVar1,param_11,param_12,param_13,param_14,param_15,param_16);
    break;
  case 0x18:
    uVar2 = FUN_802676b0();
    break;
  case 0x19:
    uVar2 = FUN_802673dc(param_9);
    break;
  case 0x1a:
    uVar2 = FUN_80267310();
  }
  return uVar2;
}
