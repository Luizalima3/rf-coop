// ===== 80235ed8 FUN_80235ed8 =====

bool FUN_80235ed8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9)

{
  bool bVar2;
  undefined4 uVar1;
  
  FUN_8022c2b0();
  if (DAT_805715c0 == 0) {
    DAT_804e5ef8 = param_9;
  }
  else {
    *(uint *)(&DAT_804e5e94 + DAT_805715c0 * 0x14) = param_9;
  }
  FUN_8022c2d8();
  if (param_9 == 0x10) {
    bVar2 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234568,
                         FUN_80235600);
  }
  else if (param_9 == 0x20) {
    bVar2 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234569,
                         FUN_80235600);
  }
  else if ((param_9 & 2) == 0) {
    uVar1 = FUN_8023cda4();
    bVar2 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                         &LAB_802355ec);
  }
  else {
    bVar2 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234567,
                         &LAB_802355ec);
  }
  return bVar2;
}
