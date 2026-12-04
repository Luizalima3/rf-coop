// ===== 8022c3e4 FUN_8022c3e4 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8022c3e4(uint param_1,uint param_2)

{
  int iVar1;
  ushort uVar3;
  uint uVar2;
  
  iVar1 = countLeadingZeros(param_1);
  if (0xb < iVar1) {
    if (0x10 < iVar1) {
      if (0x1b < iVar1) {
        return param_1;
      }
      uVar2 = 0xf0;
      if ((param_2 & 0x4000) == 0) {
        uVar2 = 0x8f0;
      }
      if ((param_2 & 0x800) == 0) {
        uVar2 = uVar2 | 8;
      }
      if ((param_2 & 0x400) == 0) {
        uVar2 = uVar2 | 4;
      }
      if ((param_2 & 0x200) == 0) {
        uVar2 = uVar2 | 2;
      }
      if ((param_2 & 0x100) == 0) {
        uVar2 = uVar2 | 1;
      }
      if ((param_2 & 0x80) == 0) {
        uVar2 = uVar2 | 0x100;
      }
      if ((param_2 & 0x40) == 0) {
        uVar2 = uVar2 | 0x1000;
      }
      if ((param_2 & 0x2000) == 0) {
        uVar2 = uVar2 | 0x200;
      }
      if ((param_2 & 0x1000) == 0) {
        uVar2 = uVar2 | 0x400;
      }
      if ((param_2 & 0x20) == 0) {
        uVar2 = uVar2 | 0x2000;
      }
      if ((param_2 & 0x10) == 0) {
        uVar2 = uVar2 | 0x4000;
      }
      DAT_cc003004 = uVar2;
      return param_1 & 0xffff800f;
    }
    if (iVar1 < 0xf) {
      _DAT_cd006814 = _DAT_cd006814 & 0xfffff3f0;
      if ((param_2 & 0x80000) == 0) {
        _DAT_cd006814 = _DAT_cd006814 | 1;
      }
      if ((param_2 & 0x40000) == 0) {
        _DAT_cd006814 = _DAT_cd006814 | 4;
      }
      if ((param_2 & 0x20000) == 0) {
        _DAT_cd006814 = _DAT_cd006814 | 0x400;
      }
      return param_1 & 0xfff1ffff;
    }
    _DAT_cd006828 = _DAT_cd006828 & 0xfffffff0;
    if ((param_2 & 0x10000) == 0) {
      _DAT_cd006828 = _DAT_cd006828 | 1;
    }
    if ((param_2 & 0x8000) == 0) {
      _DAT_cd006828 = _DAT_cd006828 | 4;
    }
    return param_1 & 0xfffe7fff;
  }
  if (iVar1 == 8) {
    _DAT_cd006c00 = _DAT_cd006c00 & 0xffffffd3;
    if ((param_2 & 0x800000) == 0) {
      _DAT_cd006c00 = _DAT_cd006c00 | 4;
    }
    return param_1 & 0xff7fffff;
  }
  if (7 < iVar1) {
    _DAT_cd006800 = _DAT_cd006800 & 0xffffd3f0;
    if ((param_2 & 0x400000) == 0) {
      _DAT_cd006800 = _DAT_cd006800 | 1;
    }
    if ((param_2 & 0x200000) == 0) {
      _DAT_cd006800 = _DAT_cd006800 | 4;
    }
    if ((param_2 & 0x100000) == 0) {
      _DAT_cd006800 = _DAT_cd006800 | 0x400;
    }
    return param_1 & 0xff8fffff;
  }
  if (4 < iVar1) {
    uVar3 = DAT_cc00500a;
    uVar3 = uVar3 & 0xfe07;
    if ((param_2 & 0x4000000) == 0) {
      uVar3 = uVar3 | 0x10;
    }
    if ((param_2 & 0x2000000) == 0) {
      uVar3 = uVar3 | 0x40;
    }
    if ((param_2 & 0x1000000) == 0) {
      uVar3 = uVar3 | 0x100;
    }
    DAT_cc00500a = uVar3;
    return param_1 & 0xf8ffffff;
  }
  if (iVar1 < 0) {
    return param_1;
  }
  uVar3 = (ushort)((param_2 & 0x80000000) == 0);
  if ((param_2 & 0x40000000) == 0) {
    uVar3 = uVar3 | 2;
  }
  if ((param_2 & 0x20000000) == 0) {
    uVar3 = uVar3 | 4;
  }
  if ((param_2 & 0x10000000) == 0) {
    uVar3 = uVar3 | 8;
  }
  if ((param_2 & 0x8000000) == 0) {
    uVar3 = uVar3 | 0x10;
  }
  DAT_cc00401c = uVar3;
  return param_1 & 0x7ffffff;
}
