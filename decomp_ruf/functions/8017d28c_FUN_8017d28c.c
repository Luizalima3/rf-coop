// ===== 8017d28c FUN_8017d28c =====

void FUN_8017d28c(undefined4 param_1)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  bVar2 = DAT_80492823 + DAT_80492822 * '\x06' + 1;
  if (bVar2 == 0x14) {
    uVar3 = FUN_80040b64();
    uVar3 = uVar3 % 9;
    if (uVar3 == 0) {
      uVar3 = 1;
    }
    if (8 < uVar3) {
      uVar3 = 8;
    }
    uVar5 = 0;
    do {
      uVar4 = FUN_80040b64();
      uVar4 = uVar4 % 9;
      if (uVar4 == 0) {
        uVar4 = 1;
      }
      if (8 < uVar4) {
        uVar4 = 8;
      }
      if (uVar4 != uVar3) goto LAB_8017d358;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x2711);
    uVar4 = 0;
LAB_8017d358:
    uVar5 = FUN_80040b64();
    iVar1 = (uVar5 & 3) + uVar3 * 4;
    uVar3 = (byte)(&DAT_80492800)[iVar1 + 0x39c] + 0x14;
    if (uVar3 < 0x3d) {
      (&DAT_80492800)[iVar1 + 0x39c] = (char)uVar3;
    }
    else {
      (&DAT_80492800)[iVar1 + 0x39c] = 0x3c;
    }
    if (uVar4 != 0) {
      uVar3 = FUN_80040b64();
      iVar1 = (uVar3 & 3) + uVar4 * 4;
      uVar3 = (byte)(&DAT_80492800)[iVar1 + 0x39c] + 0x14;
      if (uVar3 < 0x3d) {
        (&DAT_80492800)[iVar1 + 0x39c] = (char)uVar3;
      }
      else {
        (&DAT_80492800)[iVar1 + 0x39c] = 0x3c;
      }
    }
  }
  else {
    uVar3 = 0;
    do {
      if (uVar3 != 0) {
        if (bVar2 < 8) {
          FUN_8017d438(param_1,uVar3);
        }
        else {
          FUN_8017d528(param_1,uVar3);
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 9);
  }
  return;
}
