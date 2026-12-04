// ===== 802728c0 FUN_802728c0 =====

void FUN_802728c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  int iVar1;
  
  if (param_9 == 0) {
    FUN_8022c2b0();
    param_1 = FUN_8025bd34((uint *)&DAT_8038f580,(uint *)(param_10 + 0x34));
    FUN_8022c2d8();
  }
  iVar1 = FUN_802721bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  (**(code **)(param_10 + 4))(iVar1,param_10);
  return;
}
