// ===== 800416a0 FUN_800416a0 =====

void FUN_800416a0(void)

{
  undefined4 *puVar1;
  undefined8 local_18;
  
  puVar1 = FUN_8004114c();
  DAT_8034f854 = &DAT_80335b88;
  DAT_8034f848 = 0;
  DAT_8034f84a = 0;
  DAT_8034f850 = 0x280;
  DAT_8034f852 = 0x1e0;
  if (DAT_8034f810 == 0) {
    if (DAT_8034f80c != 0) {
      if (DAT_8034f81c == '\0') {
        DAT_8034f854 = &DAT_80335bc8;
      }
      else {
        DAT_8034f850 = (short)(int)(FLOAT_80572004 * (float)(4503601774854784.0 - DOUBLE_80572010));
        local_18 = (double)CONCAT44(0x43300000,0x280U - (int)DAT_8034f850 ^ 0x80000000);
        DAT_8034f848 = (undefined2)(int)(FLOAT_80572008 * (float)(local_18 - DOUBLE_80572010));
      }
    }
  }
  else if ((DAT_8034f810 == 1) && (DAT_8034f80c != 1)) {
    if (DAT_8034f81c == '\0') {
      DAT_8034f854 = &DAT_80335ba8;
    }
    else {
      DAT_8034f852 = 0x150;
      DAT_8034f84a = (undefined2)
                     (int)(FLOAT_80572008 * (float)(4503601774854288.0 - DOUBLE_80572010));
    }
  }
  DAT_8034f84c = (short)*puVar1;
  DAT_8034f84e = (short)puVar1[1];
  return;
}
