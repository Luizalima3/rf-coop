// ===== 800365dc FUN_800365dc =====

void FUN_800365dc(void)

{
  ushort uVar1;
  
  uVar1 = FUN_8022b208();
  if (uVar1 == 1) {
    DAT_80570fc0 = FUN_80040cd8(1,0x120f00,0x4e4f5320,s_ROM_FONT_8034f5a0);
  }
  else {
    DAT_80570fc0 = FUN_80040cd8(1,0x20120,0x4e4f5320,s_ROM_FONT_8034f5a0);
  }
  FUN_8022beb8(DAT_80570fc0);
  DAT_80570fc4 = 0;
  DAT_80570fc8 = 0;
  return;
}
