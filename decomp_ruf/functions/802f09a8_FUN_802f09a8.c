// ===== 802f09a8 FUN_802f09a8 =====

void FUN_802f09a8(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x18) == '\0') {
    FUN_8000443c(-0x7fab7ea0,0,0x100);
    FUN_80227738(0x80548160,0x100);
    *(undefined **)(param_1 + 4) = &DAT_80548160;
    FUN_8022c2b0();
    FUN_80243f40((undefined4 *)(param_1 + 0xd8),(undefined4 *)(param_1 + 0xe4));
    FUN_80243f54((undefined4 *)(param_1 + 0xdc),(undefined4 *)(param_1 + 0xe8));
    FUN_80243f68((undefined4 *)(param_1 + 0xe0),(undefined4 *)(param_1 + 0xec));
    FUN_80243e14(0,0);
    FUN_80243e78(0,0);
    FUN_80243edc(0,0);
    uVar1 = FUN_802450d8(FUN_802f1098);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    *(undefined1 *)(param_1 + 0x18) = 1;
    FUN_8022c2d8();
  }
  return;
}
