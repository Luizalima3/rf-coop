// ===== 8006cee8 FUN_8006cee8 =====

undefined4 FUN_8006cee8(int param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  
  bVar2 = false;
  bVar1 = (&DAT_8049f7cf)[(*(int *)(param_1 + 0x5c0) + -0x1f8) * 0x14];
  if ((0x27a < param_2) && (param_2 < 0x280)) {
    bVar2 = true;
  }
  if (bVar2) {
    if (bVar1 == 3) {
      *(undefined4 *)(param_1 + 0x9e4) = 0;
      *(undefined4 *)(param_1 + 0x9ec) = 3;
      *(undefined4 *)(param_1 + 0x9e8) = 1;
      *(undefined4 *)(param_1 + 0x9f0) = 0;
      *(undefined4 *)(param_1 + 0x9f8) = 0;
    }
    else if (bVar1 < 3) {
      if (bVar1 == 1) {
        *(undefined4 *)(param_1 + 0x9e4) = 0;
        *(undefined4 *)(param_1 + 0x9ec) = 1;
        *(undefined4 *)(param_1 + 0x9e8) = 1;
        *(undefined4 *)(param_1 + 0x9f0) = 0;
        *(undefined4 *)(param_1 + 0x9f8) = 0;
      }
      else if (bVar1 != 0) {
        *(undefined4 *)(param_1 + 0x9e4) = 0;
        *(undefined4 *)(param_1 + 0x9ec) = 2;
        *(undefined4 *)(param_1 + 0x9e8) = 1;
        *(undefined4 *)(param_1 + 0x9f0) = 0;
        *(undefined4 *)(param_1 + 0x9f8) = 0;
      }
    }
    else if (bVar1 < 5) {
      *(undefined4 *)(param_1 + 0x9e4) = 0;
      *(undefined4 *)(param_1 + 0x9ec) = 6;
      *(undefined4 *)(param_1 + 0x9e8) = 1;
      *(undefined4 *)(param_1 + 0x9f0) = 0;
      *(undefined4 *)(param_1 + 0x9f8) = 0;
    }
    return 1;
  }
  bVar2 = false;
  if ((0x275 < param_2) && (param_2 < 0x27b)) {
    bVar2 = true;
  }
  if (!bVar2) {
    bVar2 = false;
    if ((0x270 < param_2) && (param_2 < 0x276)) {
      bVar2 = true;
    }
    if (!bVar2) {
      return 0;
    }
  }
  if (bVar1 == 3) {
    *(undefined4 *)(param_1 + 0x9ec) = 3;
    *(undefined4 *)(param_1 + 0x9e4) = 1;
    *(undefined4 *)(param_1 + 0x9e8) = 3;
    *(undefined4 *)(param_1 + 0x9f0) = 0;
    *(undefined4 *)(param_1 + 0x9f8) = 0;
  }
  else if (bVar1 < 3) {
    if (bVar1 == 1) {
      *(undefined4 *)(param_1 + 0x9e4) = 0;
      *(undefined4 *)(param_1 + 0x9ec) = 1;
      *(undefined4 *)(param_1 + 0x9e8) = 1;
      *(undefined4 *)(param_1 + 0x9f0) = 0;
      *(undefined4 *)(param_1 + 0x9f8) = 0;
    }
    else if (bVar1 != 0) {
      *(undefined4 *)(param_1 + 0x9ec) = 2;
      *(undefined4 *)(param_1 + 0x9e4) = 1;
      *(undefined4 *)(param_1 + 0x9e8) = 2;
      *(undefined4 *)(param_1 + 0x9f0) = 0;
      *(undefined4 *)(param_1 + 0x9f8) = 0;
    }
  }
  else if (bVar1 < 5) {
    *(undefined4 *)(param_1 + 0x9ec) = 4;
    *(undefined4 *)(param_1 + 0x9e4) = 1;
    *(undefined4 *)(param_1 + 0x9e8) = 4;
    *(undefined4 *)(param_1 + 0x9f0) = 0;
    *(undefined4 *)(param_1 + 0x9f8) = 0;
  }
  return 1;
}
