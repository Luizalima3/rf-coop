// ===== 800a28c8 FUN_800a28c8 =====

bool FUN_800a28c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,int *param_10,int param_11,int param_12,int param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  uint uVar2;
  undefined1 *local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  uVar2 = FUN_800a3218(param_13);
  bVar1 = (uint)(param_11 + param_12) <= uVar2;
  if (bVar1) {
    *(undefined4 *)(param_13 + 0x3338) = 1;
    local_28 = &LAB_800a35ec;
    local_24 = param_13;
    local_20 = param_11;
    local_1c = param_12;
    FUN_80050e08(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,0x393,0,
                 &local_28,&LAB_800a35ec,param_14,param_15,param_16);
  }
  return bVar1;
}
