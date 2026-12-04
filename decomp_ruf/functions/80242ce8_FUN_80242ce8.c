// ===== 80242ce8 FUN_80242ce8 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80242ce8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 in_stack_ffffffe8;
  
  if (DAT_805717a0 != 1) {
    FUN_80226610(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80570b60,
                 param_10,param_11,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
    DAT_805717c8 = 0;
    uVar1 = DAT_800000f8 / 500000;
    DAT_805717c0 = 0;
    DAT_805717b8 = 0;
    DAT_805717b0 = 0;
    DAT_805717a8 = 0;
    DAT_805717cc = (uVar1 * 0x7b24) / 8000;
    DAT_805717c4 = (uVar1 * 0xa428) / 8000;
    DAT_805717bc = (uVar1 * 42000) / 8000;
    DAT_805717b4 = (uVar1 * 63000) / 8000;
    DAT_805717ac = (uVar1 * 3000) / 8000;
    _DAT_cd006c04 = 0;
    _DAT_cd006c0c = 0;
    uVar1 = _DAT_cd006c00 & 0xffffffca | 0x20;
    if ((_DAT_cd006c00 >> 6 & 1) != 1) {
      _DAT_cd006c00 = _DAT_cd006c00 & 0xffffff8a | 0x20;
      FUN_8022c2b0();
      FUN_80242f80();
      _DAT_cd006c00 = _DAT_cd006c00 | 0x40;
      FUN_8022c2d8();
      uVar1 = _DAT_cd006c00;
    }
    _DAT_cd006c00 = uVar1;
    DAT_805717d8 = 0;
    DAT_805717d4 = param_9;
    FUN_8022c2fc(5,FUN_80242e74);
    FUN_8022c6c0(0x4000000);
    DAT_805717a0 = 1;
  }
  return;
}
