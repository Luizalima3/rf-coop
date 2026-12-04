// ===== 8022f310 FUN_8022f310 =====

uint FUN_8022f310(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if (DAT_80571508 < 1) {
    uVar2 = FUN_80227f7c();
    uVar1 = DAT_800000e4;
    if (uVar2 == DAT_800000e4) {
      if (DAT_800000e4 != 0) {
        if (*(short *)(DAT_800000e4 + 0x2c8) == 2) {
          if ((param_1 == 0) &&
             (iVar3 = countLeadingZeros(DAT_80571510), *(int *)(DAT_800000e4 + 0x2d0) <= iVar3)) {
            return 0;
          }
          *(undefined2 *)(DAT_800000e4 + 0x2c8) = 1;
          *(undefined4 **)(uVar1 + 0x2dc) = &DAT_804e0570 + *(int *)(uVar1 + 0x2d0) * 2;
          iVar3 = (&DAT_804e0574)[*(int *)(uVar1 + 0x2d0) * 2];
          if (iVar3 == 0) {
            (&DAT_804e0570)[*(int *)(uVar1 + 0x2d0) * 2] = uVar1;
          }
          else {
            *(uint *)(iVar3 + 0x2e0) = uVar1;
          }
          *(int *)(uVar1 + 0x2e4) = iVar3;
          *(undefined4 *)(uVar1 + 0x2e0) = 0;
          *(uint *)(*(int *)(uVar1 + 0x2dc) + 4) = uVar1;
          DAT_80571510 = DAT_80571510 | 1 << 0x1f - *(int *)(uVar1 + 0x2d0);
          DAT_8057150c = 1;
        }
        if (((*(ushort *)(uVar1 + 0x1a2) & 2) == 0) && (iVar3 = FUN_80227f88(uVar1), iVar3 != 0)) {
          return 0;
        }
      }
      if (DAT_80571510 == 0) {
        (*DAT_80570a88)(DAT_800000e4,0);
        DAT_800000e4 = 0;
        FUN_80227f20(0x804e0670);
        do {
          FUN_8022c2c4();
          do {
          } while (DAT_80571510 == 0);
          FUN_8022c2b0();
        } while (DAT_80571510 == 0);
        FUN_80228148(-0x7fb1f990);
      }
      DAT_8057150c = 0;
      iVar3 = countLeadingZeros(DAT_80571510);
      uVar1 = (&DAT_804e0570)[iVar3 * 2];
      uVar2 = *(uint *)(uVar1 + 0x2e0);
      if (uVar2 == 0) {
        (&DAT_804e0574)[iVar3 * 2] = 0;
      }
      else {
        *(undefined4 *)(uVar2 + 0x2e4) = 0;
      }
      (&DAT_804e0570)[iVar3 * 2] = uVar2;
      if (uVar2 == 0) {
        DAT_80571510 = DAT_80571510 & ~(1 << 0x1f - iVar3);
      }
      *(undefined4 *)(uVar1 + 0x2dc) = 0;
      *(undefined2 *)(uVar1 + 0x2c8) = 2;
      (*DAT_80570a88)(DAT_800000e4,uVar1);
      DAT_800000e4 = uVar1;
      FUN_80227f20(uVar1);
      FUN_80228008(uVar1);
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
