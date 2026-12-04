// ===== 80047d64 FUN_80047d64 =====

void FUN_80047d64(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  if (DAT_80571040 != 0) {
    uVar3 = 1;
    if (DAT_80571054 == 0) {
      if (DAT_80571058 == 0) {
        uVar3 = 0;
      }
    }
    uVar1 = countLeadingZeros(DAT_803c1de5 - 3);
    if ((uVar1 >> 5 & uVar3) != 0) {
      iVar2 = FUN_802558e4((double)(FLOAT_80572148 +
                                   (float)((double)CONCAT44(0x43300000,DAT_803c1dd0 * 0x28) -
                                          DOUBLE_80572150) / FLOAT_8057214c));
      uVar1 = iVar2 + 0x1fU & 0xffffffe0;
      uVar3 = *(uint *)(DAT_80571054 + 0xa2);
      if (uVar3 < DAT_803c2740) {
        iVar2 = uVar1 - DAT_803c2740;
      }
      else {
        iVar2 = -DAT_803c2740;
      }
      bVar4 = CARRY4(DAT_803c274c,uVar3 + iVar2);
      DAT_803c274c = DAT_803c274c + uVar3 + iVar2;
      DAT_803c2748 = DAT_803c2748 + bVar4;
      FUN_80047980(DAT_803c2748,DAT_803c274c);
      uVar1 = (DAT_8057105c + 0x80000000U >> 1) + (uVar1 >> 1);
      if (uVar3 < DAT_803c2740) {
        FUN_80047ee4(1);
      }
      if ((uVar1 <= uVar3) && (DAT_803c2740 < uVar1)) {
        FUN_80047ee4(0);
      }
      DAT_803c2740 = uVar3;
    }
  }
  return;
}
