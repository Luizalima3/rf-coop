// ===== 8022ed50 FUN_8022ed50 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8022ed50(void)

{
  bool bVar1;
  bool bVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  DAT_804e0520 = 2;
  DAT_804e0522 = 1;
  DAT_804e052c = 0x10;
  DAT_804e0528 = 0x10;
  DAT_804e0524 = 0;
  DAT_804e0530 = 0xffffffff;
  DAT_804e0548 = 0;
  DAT_804e0544 = 0;
  DAT_804e0540 = 0;
  DAT_804e0550 = 0;
  DAT_804e054c = 0;
  DAT_800000d8 = &DAT_804e0258;
  FUN_80228148(-0x7fb1fda8);
  FUN_80227f20(0x804e0258);
  DAT_804e055c = 0x80587d40;
  DAT_804e0560 = &DAT_80577d40;
  _DAT_80577d40 = 0xdeadbabe;
  (*DAT_80570a88)(DAT_800000e4,&DAT_804e0258);
  DAT_800000e4 = &DAT_804e0258;
  puVar3 = (undefined4 *)FUN_802280e0();
  puVar5 = (undefined4 *)(*(int *)(DAT_800000e4 + 0x308) + 4);
  if (puVar5 < puVar3) {
    uVar4 = ((int)puVar3 - (int)puVar5) + 3;
    if (8 < (int)(((int)uVar4 >> 2) + (uint)((int)uVar4 < 0 && (uVar4 & 3) != 0))) {
      bVar2 = false;
      if (puVar5 <= puVar3) {
        bVar1 = true;
        if ((((int)puVar3 - (int)puVar5 & 0x80000000U) == 0) && ((uVar4 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if ((bVar2) && (uVar4 = (uint)((int)puVar3 + (-1 - (int)puVar5)) >> 5, puVar5 < puVar3 + -8))
      {
        do {
          *puVar5 = 0;
          puVar5[1] = 0;
          puVar5[2] = 0;
          puVar5[3] = 0;
          puVar5[4] = 0;
          puVar5[5] = 0;
          puVar5[6] = 0;
          puVar5[7] = 0;
          puVar5 = puVar5 + 8;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
    }
    uVar4 = (uint)((int)puVar3 + (3 - (int)puVar5)) >> 2;
    if (puVar5 < puVar3) {
      do {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
  }
  DAT_80571510 = 0;
  puVar3 = &DAT_804e0570;
  DAT_8057150c = 0;
  iVar6 = 2;
  do {
    puVar3[1] = 0;
    *puVar3 = 0;
    puVar3[3] = 0;
    puVar3[2] = 0;
    puVar3[5] = 0;
    puVar3[4] = 0;
    puVar3[7] = 0;
    puVar3[6] = 0;
    puVar3[9] = 0;
    puVar3[8] = 0;
    puVar3[0xb] = 0;
    puVar3[10] = 0;
    puVar3[0xd] = 0;
    puVar3[0xc] = 0;
    puVar3[0xf] = 0;
    puVar3[0xe] = 0;
    puVar3[0x11] = 0;
    puVar3[0x10] = 0;
    puVar3[0x13] = 0;
    puVar3[0x12] = 0;
    puVar3[0x15] = 0;
    puVar3[0x14] = 0;
    puVar3[0x17] = 0;
    puVar3[0x16] = 0;
    puVar3[0x19] = 0;
    puVar3[0x18] = 0;
    puVar3[0x1b] = 0;
    puVar3[0x1a] = 0;
    puVar3[0x1d] = 0;
    puVar3[0x1c] = 0;
    puVar3[0x1f] = 0;
    puVar3[0x1e] = 0;
    puVar3 = puVar3 + 0x20;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  DAT_800000dc = &DAT_804e0258;
  DAT_804e0558 = 0;
  DAT_804e0554 = 0;
  DAT_800000e0 = &DAT_804e0258;
  FUN_80228148(-0x7fb1f990);
  DAT_80571508 = 0;
  return;
}
