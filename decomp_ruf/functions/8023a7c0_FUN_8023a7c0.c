// ===== 8023a7c0 FUN_8023a7c0 =====

uint FUN_8023a7c0(int param_1)

{
  uint uVar1;
  code *pcVar2;
  
  FUN_8022c2b0();
  pcVar2 = (code *)0x0;
  uVar1 = -(int)DAT_80571668 | (uint)DAT_80571668;
  if (param_1 != 0) {
    pcVar2 = FUN_8023a6f0;
  }
  DAT_80571668 = pcVar2;
  FUN_8022c2d8();
  return uVar1 >> 0x1f;
}
