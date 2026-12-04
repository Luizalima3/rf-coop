// ===== 80250cc0 FUN_80250cc0 =====

void FUN_80250cc0(void)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = 0;
  DAT_cc008000._0_1_ = 0x98;
  uVar4 = (uint)*(ushort *)(DAT_80576c88 + 4) * (uint)*(ushort *)(DAT_80576c88 + 6);
  DAT_cc008000._0_2_ = *(undefined2 *)(DAT_80576c88 + 4);
  if (uVar4 != 0) {
    uVar2 = uVar4 + 3;
    if (8 < uVar2 >> 2) {
      bVar1 = false;
      if ((2 < uVar2) && (uVar4 <= uVar2)) {
        bVar1 = true;
      }
      if ((bVar1) && (uVar2 = uVar4 - 1 >> 5, uVar4 != 0x20)) {
        do {
          DAT_cc008000 = 0;
          uVar3 = uVar3 + 0x20;
          DAT_cc008000 = 0;
          DAT_cc008000 = 0;
          DAT_cc008000 = 0;
          DAT_cc008000 = 0;
          DAT_cc008000 = 0;
          DAT_cc008000 = 0;
          DAT_cc008000 = 0;
          uVar2 = uVar2 - 1;
        } while (uVar2 != 0);
      }
    }
    uVar2 = (uVar4 + 3) - uVar3 >> 2;
    if (uVar3 < uVar4) {
      do {
        DAT_cc008000 = 0;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
  }
  *(undefined2 *)(DAT_80576c88 + 2) = 1;
  return;
}
