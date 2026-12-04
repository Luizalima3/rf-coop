// ===== 8023f9f0 FUN_8023f9f0 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8023f9f0(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  uVar1 = FUN_802559fc();
  if (DAT_80570b20 == 0) {
    _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffff7fff | 0x8000;
  }
  else {
    _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffff7fff;
  }
  lVar4 = FUN_802302bc();
  do {
    lVar5 = FUN_802302bc();
    uVar2 = (uint)lVar5 - (uint)lVar4;
    uVar6 = FUN_80255b5c(uVar2 >> 0x1d |
                         ((int)((ulonglong)lVar5 >> 0x20) -
                         ((uint)((uint)lVar5 < (uint)lVar4) + (int)((ulonglong)lVar4 >> 0x20))) * 8,
                         uVar2 * 8,0,DAT_800000f8 / 500000);
  } while (((uint)((ulonglong)uVar6 >> 0x20) ^ 0x80000000) < ((uint)uVar6 < 2) + 0x80000000);
  iVar3 = 0;
  _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffffbfff;
  do {
    if ((uVar1 & 0x80) == 0) {
      if (DAT_80570b20 == 0) {
        _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffff7fff | 0x8000;
      }
      else {
        _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffff7fff;
      }
    }
    else if (DAT_80570b20 == 0) {
      _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffff7fff;
    }
    else {
      _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffff7fff | 0x8000;
    }
    lVar4 = FUN_802302bc();
    do {
      lVar5 = FUN_802302bc();
      uVar2 = (uint)lVar5 - (uint)lVar4;
      uVar6 = FUN_80255b5c(uVar2 >> 0x1d |
                           ((int)((ulonglong)lVar5 >> 0x20) -
                           ((uint)((uint)lVar5 < (uint)lVar4) + (int)((ulonglong)lVar4 >> 0x20))) *
                           8,uVar2 * 8,0,DAT_800000f8 / 500000);
    } while (((uint)((ulonglong)uVar6 >> 0x20) ^ 0x80000000) < ((uint)uVar6 < 2) + 0x80000000);
    _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffffbfff | 0x4000;
    lVar4 = FUN_802302bc();
    do {
      lVar5 = FUN_802302bc();
      uVar2 = (uint)lVar5 - (uint)lVar4;
      uVar6 = FUN_80255b5c(uVar2 >> 0x1d |
                           ((int)((ulonglong)lVar5 >> 0x20) -
                           ((uint)((uint)lVar5 < (uint)lVar4) + (int)((ulonglong)lVar4 >> 0x20))) *
                           8,uVar2 * 8,0,DAT_800000f8 / 500000);
    } while (((uint)((ulonglong)uVar6 >> 0x20) ^ 0x80000000) < ((uint)uVar6 < 2) + 0x80000000);
    iVar3 = iVar3 + 1;
    uVar1 = (uVar1 & 0x7f) << 1;
    _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffffbfff;
  } while (iVar3 < 8);
  _DAT_cd8000c4 = _DAT_cd8000c4 & 0xffff7fff | 0x4000;
  lVar4 = FUN_802302bc();
  do {
    lVar5 = FUN_802302bc();
    uVar1 = (uint)lVar5 - (uint)lVar4;
    uVar6 = FUN_80255b5c(uVar1 >> 0x1d |
                         ((int)((ulonglong)lVar5 >> 0x20) -
                         ((uint)((uint)lVar5 < (uint)lVar4) + (int)((ulonglong)lVar4 >> 0x20))) * 8,
                         uVar1 * 8,0,DAT_800000f8 / 500000);
  } while (((uint)((ulonglong)uVar6 >> 0x20) ^ 0x80000000) < ((uint)uVar6 < 2) + 0x80000000);
  _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffffbfff | 0x4000;
  lVar4 = FUN_802302bc();
  do {
    lVar5 = FUN_802302bc();
    uVar1 = (uint)lVar5 - (uint)lVar4;
    uVar6 = FUN_80255b5c(uVar1 >> 0x1d |
                         ((int)((ulonglong)lVar5 >> 0x20) -
                         ((uint)((uint)lVar5 < (uint)lVar4) + (int)((ulonglong)lVar4 >> 0x20))) * 8,
                         uVar1 * 8,0,DAT_800000f8 / 500000);
  } while (((uint)((ulonglong)uVar6 >> 0x20) ^ 0x80000000) < ((uint)uVar6 < 2) + 0x80000000);
  if ((DAT_80570b20 != 1) || ((_DAT_cd8000c8 >> 0xf & 1) == 0)) {
    if (DAT_80570b20 == 0) {
      _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffff7fff | 0x8000;
    }
    else {
      _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffff7fff;
    }
    _DAT_cd8000c4 = _DAT_cd8000c4 & 0xffff7fff | 0xc000;
    _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffffbfff;
  }
  FUN_80255a48();
  return;
}
