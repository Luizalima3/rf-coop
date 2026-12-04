// ===== 80199eac FUN_80199eac =====

void FUN_80199eac(int param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  
  cVar1 = *(char *)(param_1 + 0x25);
  *(undefined1 *)(param_1 + 0x464) = 6;
  if ('\x14' < cVar1) {
    *(undefined1 *)(param_1 + 0x464) = 6;
  }
  else if ((cVar1 < '\v') || ('\x14' < cVar1)) {
    if ((cVar1 < '\x06') || ('\n' < cVar1)) {
      if ((cVar1 < '\x01') || ('\x05' < cVar1)) {
        if (cVar1 == '\0') {
          *(undefined1 *)(param_1 + 0x464) = 2;
        }
        else if ((cVar1 < -9) || (-1 < cVar1)) {
          *(undefined1 *)(param_1 + 0x464) = 0;
        }
        else {
          *(undefined1 *)(param_1 + 0x464) = 1;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x464) = 3;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x464) = 4;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x464) = 5;
  }
  if (*(char *)(param_1 + 0x26) == '\0') {
    uVar3 = *(byte *)(param_1 + 0x464) + 3;
    uVar2 = 6;
    if (uVar3 < 7) {
      uVar2 = uVar3;
    }
    *(char *)(param_1 + 0x464) = (char)uVar2;
  }
  switch(*(undefined1 *)(param_1 + 0x464)) {
  case 0:
    *(undefined1 *)(param_1 + 0x39) = 0x3d;
    *(undefined1 *)(param_1 + 0x3a) = 10;
    *(undefined1 *)(param_1 + 0x38) = 0x1d;
    return;
  case 1:
    *(undefined1 *)(param_1 + 0x39) = 0x33;
    *(undefined1 *)(param_1 + 0x3a) = 8;
    *(undefined1 *)(param_1 + 0x38) = 0x29;
    return;
  case 2:
    *(undefined1 *)(param_1 + 0x39) = 0x22;
    *(undefined1 *)(param_1 + 0x3a) = 6;
    *(undefined1 *)(param_1 + 0x38) = 0x3c;
    return;
  case 3:
    *(undefined1 *)(param_1 + 0x39) = 0x14;
    *(undefined1 *)(param_1 + 0x3a) = 3;
    *(undefined1 *)(param_1 + 0x38) = 0x4d;
    return;
  case 4:
    *(undefined1 *)(param_1 + 0x39) = 0xd;
    *(undefined1 *)(param_1 + 0x3a) = 1;
    *(undefined1 *)(param_1 + 0x38) = 0x56;
    return;
  case 5:
    *(undefined1 *)(param_1 + 0x39) = 6;
    *(undefined1 *)(param_1 + 0x3a) = 0;
    *(undefined1 *)(param_1 + 0x38) = 0x5e;
    return;
  case 6:
    *(undefined1 *)(param_1 + 0x39) = 0;
    *(undefined1 *)(param_1 + 0x3a) = 0;
    *(undefined1 *)(param_1 + 0x38) = 100;
    return;
  default:
    return;
  }
}
