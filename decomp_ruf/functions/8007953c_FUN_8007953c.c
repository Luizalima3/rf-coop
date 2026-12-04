// ===== 8007953c FUN_8007953c =====

uint FUN_8007953c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,byte *param_10)

{
  int iVar1;
  uint uVar2;
  ushort local_18 [2];
  undefined4 local_14;
  int local_10 [3];
  
  iVar1 = FUN_80079480(param_10);
  if (iVar1 == 0) {
    uVar2 = (uint)(char)*param_10;
  }
  else {
    local_18[0] = 0;
    local_10[0] = 2;
    local_14 = 1;
    FUN_80276528(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_18,&local_14,
                 param_10,local_10);
    uVar2 = (uint)local_18[0];
  }
  return uVar2;
}
