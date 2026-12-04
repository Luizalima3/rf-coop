// ===== 80242c04 FUN_80242c04 =====

void FUN_80242c04(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  
  FUN_8022c2b0();
  uVar1 = DAT_cc005030;
  DAT_cc005030 = uVar1 & 0xe000 | (ushort)((uint)param_1 >> 0x10);
  uVar1 = DAT_cc005032;
  DAT_cc005032 = uVar1 & 0x1f | (ushort)param_1;
  uVar1 = DAT_cc005036;
  DAT_cc005036 = uVar1 & 0x8000 | (ushort)(param_2 >> 5);
  FUN_8022c2d8();
  return;
}
