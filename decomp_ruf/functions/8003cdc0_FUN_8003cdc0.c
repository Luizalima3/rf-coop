// ===== 8003cdc0 FUN_8003cdc0 =====

void FUN_8003cdc0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined8 uVar1;
  
  DAT_80570ff0 = FUN_802302b4();
  FUN_8003abb8();
  FUN_8004d69c();
  FUN_80252904();
  FUN_8024ff34();
  uVar1 = FUN_8004ca04();
  if (param_9 != 0) {
    ReadAllControllerChannels();
    uVar1 = FUN_8004f224();
  }
  FUN_80036e14(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_80036660();
  return;
}
