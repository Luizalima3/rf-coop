// ===== 802953e8 FUN_802953e8 =====

undefined * FUN_802953e8(void)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0xffffffff;
  puVar2 = &DAT_8053f888;
  puVar1 = &DAT_8053f888;
  iVar4 = 4;
  do {
    if (((puVar2[0x76] & 0x80) != 0) && ((puVar2[0x76] & 0x10) == 0)) {
      if (*(uint *)(puVar2 + 0xc) < uVar3) {
        puVar1 = puVar2;
        uVar3 = *(uint *)(puVar2 + 0xc);
      }
    }
    if (((puVar2[0xfe] & 0x80) != 0) && ((puVar2[0xfe] & 0x10) == 0)) {
      if (*(uint *)(puVar2 + 0x94) < uVar3) {
        puVar1 = puVar2 + 0x88;
        uVar3 = *(uint *)(puVar2 + 0x94);
      }
    }
    if (((puVar2[0x186] & 0x80) != 0) && ((puVar2[0x186] & 0x10) == 0)) {
      if (*(uint *)(puVar2 + 0x11c) < uVar3) {
        puVar1 = puVar2 + 0x110;
        uVar3 = *(uint *)(puVar2 + 0x11c);
      }
    }
    if (((puVar2[0x20e] & 0x80) != 0) && ((puVar2[0x20e] & 0x10) == 0)) {
      if (*(uint *)(puVar2 + 0x1a4) < uVar3) {
        puVar1 = puVar2 + 0x198;
        uVar3 = *(uint *)(puVar2 + 0x1a4);
      }
    }
    puVar2 = puVar2 + 0x220;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if (uVar3 != 0xffffffff) {
    return puVar1;
  }
  puVar2 = &DAT_8053f888;
  iVar4 = 4;
  uVar3 = 0xffffffff;
  do {
    if ((puVar2[0x76] & 0x80) != 0) {
      if (*(uint *)(puVar2 + 0xc) < uVar3) {
        puVar1 = puVar2;
        uVar3 = *(uint *)(puVar2 + 0xc);
      }
    }
    if ((puVar2[0xfe] & 0x80) != 0) {
      if (*(uint *)(puVar2 + 0x94) < uVar3) {
        puVar1 = puVar2 + 0x88;
        uVar3 = *(uint *)(puVar2 + 0x94);
      }
    }
    if ((puVar2[0x186] & 0x80) != 0) {
      if (*(uint *)(puVar2 + 0x11c) < uVar3) {
        puVar1 = puVar2 + 0x110;
        uVar3 = *(uint *)(puVar2 + 0x11c);
      }
    }
    if ((puVar2[0x20e] & 0x80) != 0) {
      if (*(uint *)(puVar2 + 0x1a4) < uVar3) {
        puVar1 = puVar2 + 0x198;
        uVar3 = *(uint *)(puVar2 + 0x1a4);
      }
    }
    puVar2 = puVar2 + 0x220;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return puVar1;
}
