// ===== 80059e2c thunk_FUN_80211c9c =====

void thunk_FUN_80211c9c(void)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  
  if (DAT_804dfa68 == 0) {
    return;
  }
  if (DAT_80571128 != 0) {
    return;
  }
  bVar2 = true;
  if ((*(int *)(DAT_805711cc + 0x104) == -1) || (*(int *)(DAT_805711cc + 0x104) == -3)) {
    bVar2 = false;
  }
  if (DAT_804dfa80 == 0) {
    if ((bVar2) || ((DAT_804dfa74 & 2) == 0)) {
      DAT_804dfa7c = 0x13;
    }
    else {
      DAT_804dfa7c = DAT_804dfa7c - 1 & ~((int)(DAT_804dfa7c - 1) >> 0x1f);
      if ((int)DAT_804dfa7c < 1) {
        DAT_804dfa80 = 1;
        DAT_804dfa7c = 0x13;
        if (DAT_804dfa6c == 0) {
          DAT_804dfa78 = 0;
          FUN_8011eadc(-0x7fb461ec);
          FUN_8004f3bc(1,0xf);
          FUN_800a85e4();
        }
        DAT_804dfa6c = DAT_804dfa6c | 1;
      }
    }
  }
  else if ((bVar2) &&
          (DAT_804dfa7c = DAT_804dfa7c - 1 & ~((int)(DAT_804dfa7c - 1) >> 0x1f),
          (int)DAT_804dfa7c < 1)) {
    DAT_804dfa80 = 0;
    uVar3 = DAT_804dfa6c & 0xfffffffe;
    DAT_804dfa7c = 0x13;
    if (uVar3 == 0) {
      DAT_804dfa6c = uVar3;
      FUN_8011eafc(-0x7fb461ec);
      FUN_8004f3bc(0,0xf);
      RefreshPlayerInputPointers();
    }
    else {
      uVar4 = DAT_804dfa6c & 2;
      DAT_804dfa6c = uVar3;
      if (uVar4 != 0) {
        if (DAT_803541b8 == 0xff) {
          DAT_804dfa7c = 0x26;
        }
        else {
          DAT_804dfa84 = 0;
        }
      }
    }
  }
  if (DAT_804dfa88 == 0) {
    bVar1 = true;
    if (bVar2) {
      if ((DAT_803541b8 == 0xff) && ((DAT_804dfa74 & 4) != 0)) {
        DAT_804dfa84 = DAT_804dfa84 - 1 & ~((int)(DAT_804dfa84 - 1) >> 0x1f);
        if ((int)DAT_804dfa84 < 1) {
          bVar1 = false;
        }
      }
      else {
        DAT_804dfa84 = 0xf;
      }
    }
    else if ((DAT_803541b8 == 0xff) && ((DAT_804dfa74 & 4) != 0)) {
      DAT_804dfa84 = DAT_804dfa84 - 1 & ~((int)(DAT_804dfa84 - 1) >> 0x1f);
      if ((int)DAT_804dfa84 < 1) {
        bVar1 = false;
      }
    }
    else {
      DAT_804dfa84 = 0xf;
    }
    if (!bVar1) {
      DAT_804dfa88 = 1;
      DAT_804dfa84 = 0xf;
      if (DAT_804dfa6c == 0) {
        DAT_804dfa78 = 0;
        FUN_8011eadc(-0x7fb461ec);
        FUN_8004f3bc(1,0xf);
        FUN_800a85e4();
      }
      DAT_804dfa6c = DAT_804dfa6c | 2;
    }
  }
  else if (((bVar2) && (DAT_803541b8 != 0xff)) &&
          (DAT_804dfa84 = DAT_804dfa84 - 1 & ~((int)(DAT_804dfa84 - 1) >> 0x1f),
          (int)DAT_804dfa84 < 1)) {
    DAT_804dfa88 = 0;
    DAT_804dfa6c = DAT_804dfa6c & 0xfffffffd;
    DAT_804dfa84 = 0xf;
    if (DAT_804dfa6c == 0) {
      DAT_804dfa78 = 0;
      FUN_8011eafc(-0x7fb461ec);
      FUN_8004f3bc(0,0xf);
      RefreshPlayerInputPointers();
    }
  }
  if (DAT_804dfa6c != 0) {
    FUN_8011eadc(-0x7fb461ec);
    FUN_8004f3bc(1,0xf);
  }
  return;
}
