// ===== 80271790 FUN_80271790 =====

void FUN_80271790(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  int iVar1;
  
  if (param_9 == 0) {
    iVar1 = *(int *)(param_10 + 0x14);
    *(char *)(iVar1 + 6) = (char)*(undefined4 *)(param_10 + 0x20);
    param_1 = FUN_8027155c((byte *)(iVar1 + 7),*(uint *)(param_10 + 0x24),*(uint *)(param_10 + 0x28)
                           ,*(uint *)(param_10 + 0x2c));
  }
  iVar1 = FUN_802721bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  (**(code **)(param_10 + 4))(iVar1,param_10);
  return;
}
