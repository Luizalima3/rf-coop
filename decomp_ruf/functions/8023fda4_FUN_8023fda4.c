// ===== 8023fda4 FUN_8023fda4 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8023fda4(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  byte *extraout_r4;
  uint uVar2;
  byte bVar3;
  byte *pbVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  FUN_802559f0();
  if (DAT_80571750 == 0) {
    DAT_80570b20 = 1;
    DAT_80571750 = 1;
  }
  FUN_8022c2b0();
  _DAT_cd8000c4 = _DAT_cd8000c4 & 0xffff7fff | 0xc000;
  if (DAT_80570b20 == 0) {
    _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffff3fff | 0x4000;
  }
  else {
    _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffff3fff | 0xc000;
  }
  lVar5 = FUN_802302bc();
  do {
    lVar6 = FUN_802302bc();
    uVar2 = (uint)lVar6 - (uint)lVar5;
    uVar7 = FUN_80255b5c(uVar2 >> 0x1d |
                         ((int)((ulonglong)lVar6 >> 0x20) -
                         ((uint)((uint)lVar6 < (uint)lVar5) + (int)((ulonglong)lVar5 >> 0x20))) * 8,
                         uVar2 * 8,0,DAT_800000f8 / 500000);
  } while (((uint)((ulonglong)uVar7 >> 0x20) ^ 0x80000000) < ((uint)uVar7 < 2) + 0x80000000);
  lVar5 = FUN_802302bc();
  do {
    lVar6 = FUN_802302bc();
    uVar2 = (uint)lVar6 - (uint)lVar5;
    uVar7 = FUN_80255b5c(uVar2 >> 0x1d |
                         ((int)((ulonglong)lVar6 >> 0x20) -
                         ((uint)((uint)lVar6 < (uint)lVar5) + (int)((ulonglong)lVar5 >> 0x20))) * 8,
                         uVar2 * 8,0,DAT_800000f8 / 500000);
  } while (((uint)((ulonglong)uVar7 >> 0x20) ^ 0x80000000) < ((uint)uVar7 < 2) + 0x80000000);
  iVar1 = FUN_8023f9f0();
  if (iVar1 == 0) {
    FUN_8022c2d8();
  }
  else {
    pbVar4 = extraout_r4;
    while( true ) {
      uVar2 = _DAT_cd8000c4 & 0xffff7fff;
      _DAT_cd8000c4 = uVar2 | 0xc000;
      if (param_3 == 0) break;
      bVar3 = *pbVar4;
      iVar1 = 0;
      pbVar4 = pbVar4 + 1;
      do {
        if ((bVar3 & 0x80) == 0) {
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
        lVar5 = FUN_802302bc();
        do {
          lVar6 = FUN_802302bc();
          uVar2 = (uint)lVar6 - (uint)lVar5;
          uVar7 = FUN_80255b5c(uVar2 >> 0x1d |
                               ((int)((ulonglong)lVar6 >> 0x20) -
                               ((uint)((uint)lVar6 < (uint)lVar5) + (int)((ulonglong)lVar5 >> 0x20))
                               ) * 8,uVar2 * 8,0,DAT_800000f8 / 500000);
        } while (((uint)((ulonglong)uVar7 >> 0x20) ^ 0x80000000) < ((uint)uVar7 < 2) + 0x80000000);
        _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffffbfff | 0x4000;
        lVar5 = FUN_802302bc();
        do {
          lVar6 = FUN_802302bc();
          uVar2 = (uint)lVar6 - (uint)lVar5;
          uVar7 = FUN_80255b5c(uVar2 >> 0x1d |
                               ((int)((ulonglong)lVar6 >> 0x20) -
                               ((uint)((uint)lVar6 < (uint)lVar5) + (int)((ulonglong)lVar5 >> 0x20))
                               ) * 8,uVar2 * 8,0,DAT_800000f8 / 500000);
        } while (((uint)((ulonglong)uVar7 >> 0x20) ^ 0x80000000) < ((uint)uVar7 < 2) + 0x80000000);
        iVar1 = iVar1 + 1;
        bVar3 = bVar3 << 1;
        _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffffbfff;
      } while (iVar1 < 8);
      _DAT_cd8000c4 = _DAT_cd8000c4 & 0xffff7fff | 0x4000;
      lVar5 = FUN_802302bc();
      do {
        lVar6 = FUN_802302bc();
        uVar2 = (uint)lVar6 - (uint)lVar5;
        uVar7 = FUN_80255b5c(uVar2 >> 0x1d |
                             ((int)((ulonglong)lVar6 >> 0x20) -
                             ((uint)((uint)lVar6 < (uint)lVar5) + (int)((ulonglong)lVar5 >> 0x20)))
                             * 8,uVar2 * 8,0,DAT_800000f8 / 500000);
      } while (((uint)((ulonglong)uVar7 >> 0x20) ^ 0x80000000) < ((uint)uVar7 < 2) + 0x80000000);
      _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffffbfff | 0x4000;
      lVar5 = FUN_802302bc();
      do {
        lVar6 = FUN_802302bc();
        uVar2 = (uint)lVar6 - (uint)lVar5;
        uVar7 = FUN_80255b5c(uVar2 >> 0x1d |
                             ((int)((ulonglong)lVar6 >> 0x20) -
                             ((uint)((uint)lVar6 < (uint)lVar5) + (int)((ulonglong)lVar5 >> 0x20)))
                             * 8,uVar2 * 8,0,DAT_800000f8 / 500000);
      } while (((uint)((ulonglong)uVar7 >> 0x20) ^ 0x80000000) < ((uint)uVar7 < 2) + 0x80000000);
      if ((DAT_80570b20 == 1) && ((_DAT_cd8000c8 >> 0xf & 1) != 0)) {
        FUN_8022c2d8();
        goto LAB_8024035c;
      }
      param_3 = param_3 + -1;
      _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffff3fff;
    }
    _DAT_cd8000c4 = uVar2 | 0xc000;
    if (DAT_80570b20 == 0) {
      _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffff7fff | 0x8000;
    }
    else {
      _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffff7fff;
    }
    lVar5 = FUN_802302bc();
    do {
      lVar6 = FUN_802302bc();
      uVar2 = (uint)lVar6 - (uint)lVar5;
      uVar7 = FUN_80255b5c(uVar2 >> 0x1d |
                           ((int)((ulonglong)lVar6 >> 0x20) -
                           ((uint)((uint)lVar6 < (uint)lVar5) + (int)((ulonglong)lVar5 >> 0x20))) *
                           8,uVar2 * 8,0,DAT_800000f8 / 500000);
    } while (((uint)((ulonglong)uVar7 >> 0x20) ^ 0x80000000) < ((uint)uVar7 < 2) + 0x80000000);
    _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffffbfff | 0x4000;
    lVar5 = FUN_802302bc();
    do {
      lVar6 = FUN_802302bc();
      uVar2 = (uint)lVar6 - (uint)lVar5;
      uVar7 = FUN_80255b5c(uVar2 >> 0x1d |
                           ((int)((ulonglong)lVar6 >> 0x20) -
                           ((uint)((uint)lVar6 < (uint)lVar5) + (int)((ulonglong)lVar5 >> 0x20))) *
                           8,uVar2 * 8,0,DAT_800000f8 / 500000);
    } while (((uint)((ulonglong)uVar7 >> 0x20) ^ 0x80000000) < ((uint)uVar7 < 2) + 0x80000000);
    if (DAT_80570b20 == 0) {
      _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffff7fff;
    }
    else {
      _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffff7fff | 0x8000;
    }
    FUN_8022c2d8();
  }
LAB_8024035c:
  FUN_80255a3c();
  return;
}
