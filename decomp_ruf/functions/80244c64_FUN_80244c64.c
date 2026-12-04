// ===== 80244c64 FUN_80244c64 =====

void FUN_80244c64(void)

{
  uint uVar1;
  
  if (DAT_8057187c != 1) {
    if (DAT_80571888 == 1) {
      DAT_80571888 = 0;
      FUN_80244a04();
    }
    else {
      DAT_80571888 = 2;
      FUN_8024cd54((int *)&DAT_804ea460);
    }
    if (DAT_80571868 == 1) {
      FUN_80242c04(&DAT_804e9fe0 + DAT_8057188c * 0x60,0x180);
      uVar1 = (DAT_8057188c + 1) % 3;
      if (uVar1 != DAT_80571890) {
        DAT_8057188c = uVar1;
      }
    }
  }
  return;
}
