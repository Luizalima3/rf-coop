// ===== 80225448 FUN_80225448 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80225448(void)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar1 = _DAT_80003138;
  if ((DAT_80571480 == 0) || (*(int *)(DAT_80571480 + 0x2c) == 0)) {
    return 0x10000002;
  }
  if ((DAT_800030e6 & 0x8000) == 0) {
LAB_802255c8:
    iVar3 = FUN_8022cd2c();
    if (uVar1 == 2) {
      if (iVar3 == 0x4000000) {
        return 0x12;
      }
      return 0x10000012;
    }
    if ((int)uVar1 < 2) {
      if (uVar1 == 0) {
        if (iVar3 == 0x4000000) {
          return 0x10;
        }
        return 0x10000010;
      }
      if (-1 < (int)uVar1) {
        if (iVar3 == 0x4000000) {
          return 0x11;
        }
        return 0x10000011;
      }
    }
    else {
      if (uVar1 == 0x11) {
        if (iVar3 == 0x4000000) {
          return 0x21;
        }
        return 0x10000021;
      }
      if (((int)uVar1 < 0x11) && (0xf < (int)uVar1)) {
        if (iVar3 == 0x4000000) {
          return 0x20;
        }
        return 0x10000020;
      }
    }
    if (uVar1 < 0x12) {
      uVar4 = *(undefined4 *)(DAT_80571480 + 0x2c);
    }
    else {
      uVar4 = 0x10000021;
      if (iVar3 == 0x4000000) {
        uVar4 = 0x21;
      }
    }
    return uVar4;
  }
  uVar2 = DAT_800030e6 & 0x7fff;
  if (uVar2 != 0x203) {
    if (0x202 < uVar2) {
      if (uVar2 == 0x300) {
        return 0x100;
      }
      goto LAB_802255c8;
    }
    if (3 < uVar2) {
      if (uVar2 < 0x201) goto LAB_802255c8;
      goto LAB_8022553c;
    }
    if (uVar2 < 2) goto LAB_802255c8;
  }
  if (_DAT_80003138 == 2) {
    return 0x12;
  }
  if ((int)_DAT_80003138 < 2) {
    if (_DAT_80003138 == 0) {
      return 0x10;
    }
    if (-1 < (int)_DAT_80003138) {
      return 0x11;
    }
  }
  else {
    if (_DAT_80003138 == 0x11) {
      return 0x21;
    }
    if (((int)_DAT_80003138 < 0x11) && (0xf < (int)_DAT_80003138)) {
      return 0x20;
    }
  }
  if (0x11 < _DAT_80003138) {
    return 0x21;
  }
LAB_8022553c:
  if (_DAT_80003138 == 2) {
    return 0x10000012;
  }
  if ((int)_DAT_80003138 < 2) {
    if (_DAT_80003138 == 0) {
      return 0x10000010;
    }
    if (-1 < (int)_DAT_80003138) {
      return 0x10000011;
    }
  }
  else {
    if (_DAT_80003138 == 0x11) {
      return 0x10000021;
    }
    if (((int)_DAT_80003138 < 0x11) && (0xf < (int)_DAT_80003138)) {
      return 0x10000020;
    }
  }
  if (_DAT_80003138 < 0x12) {
    return 0x100;
  }
  return 0x10000021;
}
