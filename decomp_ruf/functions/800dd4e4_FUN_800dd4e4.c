// ===== 800dd4e4 FUN_800dd4e4 =====

undefined4 FUN_800dd4e4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  switch(param_2) {
  case 0:
  case 2:
  case 0xd:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x19:
    return 1;
  case 1:
  case 0x18:
    break;
  case 3:
  case 0x17:
    if (DAT_80492833 == '\0') {
      return 0;
    }
    return uVar1;
  case 4:
    if (DAT_80492831 == '\x02') {
      return uVar1;
    }
    return 0;
  case 5:
  case 0x1e:
    if (DAT_80492831 == '\x03') {
      return uVar1;
    }
    return 0;
  case 6:
  case 0x1d:
    if (DAT_80492831 == '\x04') {
      return uVar1;
    }
    return 0;
  case 7:
  case 0x1c:
    if (DAT_80492830 == '\x02') {
      return uVar1;
    }
    return 0;
  case 8:
  case 0x1b:
    if (DAT_80492830 == '\x03') {
      return uVar1;
    }
    return 0;
  case 9:
  case 0x1a:
    if (DAT_80492830 == '\x04') {
      return uVar1;
    }
    return 0;
  case 10:
    if (DAT_80492833 == '\x01') {
      return uVar1;
    }
    return 0;
  case 0xb:
  case 0x16:
    if (DAT_80492833 == '\x02') {
      return uVar1;
    }
    return 0;
  case 0xc:
  case 0x15:
    if (DAT_80492833 == '\x03') {
      return uVar1;
    }
    return 0;
  case 0xe:
  case 0x1f:
    if (DAT_80492832 == '\x02') {
      return uVar1;
    }
    return 0;
  case 0xf:
  case 0x14:
    if (DAT_80492832 == '\x03') {
      return uVar1;
    }
    return 0;
  case 0x10:
  case 0x20:
    if (DAT_80492832 == '\x04') {
      return uVar1;
    }
    return 0;
  default:
    return uVar1;
  }
  if (DAT_80492834 == '\0') {
    return 0;
  }
  return uVar1;
}
