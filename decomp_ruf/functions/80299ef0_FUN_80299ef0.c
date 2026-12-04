// ===== 80299ef0 FUN_80299ef0 =====

undefined4 FUN_80299ef0(uint param_1)

{
  short sVar1;
  bool bVar2;
  
  if ((2 < param_1) || (sVar1 = (&DAT_8053f1b4)[param_1 * 0x1a], sVar1 == 0)) {
    return 7;
  }
  if (((&DAT_8053f1b6)[param_1 * 0x1a] == -1) || (sVar1 == 6)) {
    (&DAT_8053f1b6)[param_1 * 0x1a] = 0xffff;
    (&DAT_8053f1b4)[param_1 * 0x1a] = 0;
    (&DAT_8053f1bc)[param_1 * 0xd] = 0;
    return 0;
  }
  (&DAT_8053f1b4)[param_1 * 0x1a] = 5;
  bVar2 = FUN_8029fdd4((uint)(ushort)(&DAT_8053f1b6)[param_1 * 0x1a],0x13);
  if (bVar2) {
    return 1;
  }
  (&DAT_8053f1b4)[param_1 * 0x1a] = sVar1;
  return 3;
}
