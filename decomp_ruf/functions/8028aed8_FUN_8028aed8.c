// ===== 8028aed8 FUN_8028aed8 =====

void FUN_8028aed8(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  
  uVar3 = FUN_80255a08();
  if ((uVar3 < 9) && (uVar1 = uVar3 & 0xff, (&DAT_80539b18)[uVar1] != 0)) {
    FUN_8028b7a8();
    uVar2 = uVar3 & 0xff;
    if ((&DAT_80539a94)[uVar2 * 8] == 0) {
      (&DAT_80539a90)[uVar2 * 8] = 0;
      (&DAT_80539a92)[uVar2 * 8] = 0;
      (&DAT_80539a94)[uVar2 * 8] = 0;
      (&DAT_80539a96)[uVar2 * 8] = 0;
      (&DAT_80539a88)[uVar2 * 4] = 0;
      (&DAT_80539a8c)[uVar2 * 4] = 0;
      thunk_FUN_80284bc4((&DAT_80539b18)[uVar1]);
      (&DAT_80539b18)[uVar1] = 0;
      (&DAT_80539b3c)[uVar1] = 0;
      bVar4 = 0;
      (&DAT_80539b60)[uVar3 & 0xff] = 0;
      while ((bVar4 < DAT_80539b83 && (uVar3 != (byte)(&DAT_80539b7a)[bVar4]))) {
        bVar4 = bVar4 + 1;
      }
      for (; (int)(uint)bVar4 < (int)(DAT_80539b83 - 1); bVar4 = bVar4 + 1) {
        (&DAT_80539b7a)[bVar4] = (&DAT_80539b7b)[bVar4];
      }
      DAT_80539b83 = DAT_80539b83 - 1;
    }
    else {
      FUN_8028b7ec();
    }
    FUN_8028b784();
  }
  FUN_80255a54();
  return;
}
