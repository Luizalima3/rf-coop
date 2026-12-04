// ===== 802aaff8 FUN_802aaff8 =====

void FUN_802aaff8(int param_1,undefined2 *param_2)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  undefined4 uVar6;
  
  bVar3 = true;
  bVar5 = true;
  bVar4 = true;
  if (*(char *)(param_2 + 1) != '\0') {
    uVar1 = param_2[2];
    if (uVar1 < 0x30) {
      bVar3 = false;
      param_2[2] = 0x30;
    }
    else {
      *(ushort *)(param_1 + 0x3a) = uVar1;
      if (0x69b < uVar1) {
        param_2[2] = 0x69b;
        *(undefined2 *)(param_1 + 0x3a) = 0x69b;
      }
    }
  }
  if ((*(char *)(param_2 + 0x10) != '\0') && (param_2[0x11] == 0)) {
    bVar4 = false;
    param_2[0x11] = 0xffff;
  }
  if (*(char *)(param_2 + 3) != '\0') {
    if (*(byte *)((int)param_2 + 9) < 3) {
      uVar6 = *(undefined4 *)(param_2 + 6);
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(param_1 + 0x44) = uVar6;
      uVar6 = *(undefined4 *)(param_2 + 10);
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(param_1 + 0x4c) = uVar6;
      uVar6 = *(undefined4 *)(param_2 + 0xe);
      *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)(param_1 + 0x54) = uVar6;
    }
    else {
      bVar5 = false;
      *(undefined1 *)((int)param_2 + 9) = 1;
    }
  }
  bVar2 = false;
  if (((bVar3) && (bVar4)) && (bVar5)) {
    bVar2 = true;
  }
  if (bVar2) {
    return;
  }
  *param_2 = 1;
  if (bVar3) {
    *(undefined1 *)(param_2 + 1) = 0;
  }
  if (bVar4) {
    *(undefined1 *)(param_2 + 0x10) = 0;
  }
  if (bVar5) {
    *(undefined1 *)(param_2 + 3) = 0;
  }
  *(undefined1 *)(param_2 + 0x12) = 0;
  return;
}
