// ===== 8006d6d8 FUN_8006d6d8 =====

void FUN_8006d6d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  
  if (((DAT_8057118c & 0x400) != 0) &&
     (uVar1 = FUN_80097c5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           -0x7fc2d608,0,param_11,param_12,param_13,param_14,param_15,param_16),
     uVar1 == 0)) {
    FUN_80081c68(*(undefined4 *)(param_9 + 0x1610),(uint)*(ushort *)(param_9 + 0x1618));
    uVar1 = (uint)DAT_8049908c - (uint)*(ushort *)(param_9 + 0x1614);
    if ((int)uVar1 < 0) {
      uVar1 = 0;
    }
    DAT_8049908c = (ushort)uVar1;
    if (9999 < (uVar1 & 0xffff)) {
      DAT_8049908c = 10000;
    }
    uVar1 = (uint)DAT_8049908a - (uint)*(ushort *)(param_9 + 0x1616);
    if ((int)uVar1 < 0) {
      uVar1 = 0;
    }
    uVar1 = uVar1 & 0xffff;
    if (0xfffe < uVar1) {
      uVar1 = 0xffff;
    }
    DAT_8049908a = (ushort)uVar1;
    if (uVar1 == 0) {
      DAT_8057118c = DAT_8057118c & 0xffff6ffe;
    }
  }
  FUN_8006d6bc(param_9);
  return;
}
