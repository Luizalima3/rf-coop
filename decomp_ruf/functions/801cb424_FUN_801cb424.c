// ===== 801cb424 FUN_801cb424 =====

/* WARNING: Removing unreachable block (ram,0x801cb45c) */

undefined4 FUN_801cb424(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  uVar1 = (uint)DAT_80492824;
  if (DAT_80492821 == 2) {
    uVar2 = FUN_801cb570(param_1,uVar1);
  }
  else if (DAT_80492821 < 2) {
    if (DAT_80492821 == 0) {
      uVar2 = FUN_801cb510(param_1,uVar1);
    }
    else {
      uVar2 = FUN_801cb540(param_1,uVar1);
    }
  }
  else if (DAT_80492821 < 4) {
    uVar2 = FUN_801cb5a0(param_1,uVar1);
  }
  return uVar2;
}
