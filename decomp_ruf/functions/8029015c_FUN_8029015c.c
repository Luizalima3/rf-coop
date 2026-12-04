// ===== 8029015c FUN_8029015c =====

uint FUN_8029015c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined1 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  bool bVar2;
  undefined4 extraout_r4;
  undefined8 uVar3;
  
  uVar3 = FUN_8028b6cc();
  bVar2 = FUN_8029503c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_8028b6d0();
  uVar1 = countLeadingZeros((uint)bVar2);
  return uVar1 >> 5 & 0xff;
}
