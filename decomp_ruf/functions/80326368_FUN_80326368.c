// ===== 80326368 FUN_80326368 =====

void FUN_80326368(int param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  
  *(undefined4 *)(param_1 + 0xb0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xb4) = 0xffffffff;
  FUN_80251e90(1);
  if (*(char *)(param_4 + 0x60) == '\0') {
    FUN_80251eb4(4,0,0,0,0,0,2);
  }
  else {
    if (*(char *)(param_3 + 0x60) == '\x01') {
      uVar3 = 2;
      if (*(char *)(param_4 + 0x6c) != '\0') {
        uVar3 = 1;
      }
      FUN_80251eb4(0,1,0,0,*(uint *)(param_4 + 100),0,uVar3);
    }
    else {
      FUN_80251eb4(0,0,0,0,0,0,2);
    }
    if (*(char *)(param_3 + 0x68) == '\x01') {
      uVar3 = 2;
      if (*(char *)(param_4 + 0x6c) != '\0') {
        uVar3 = 1;
      }
      FUN_80251eb4(2,1,0,0,*(uint *)(param_4 + 0x68),0,uVar3);
    }
    else {
      FUN_80251eb4(2,0,0,0,0,0,2);
    }
  }
  FUN_80251eb4(5,0,0,0,0,0,2);
  local_14 = *(undefined1 *)(param_4 + 0x98);
  local_13 = *(undefined1 *)(param_4 + 0x99);
  local_12 = *(undefined1 *)(param_4 + 0x9a);
  local_11 = *(undefined1 *)(param_4 + 0x9b);
  FUN_80251db8(4,(uint *)&local_14);
  local_18 = *(undefined1 *)(param_4 + 0x9c);
  local_17 = *(undefined1 *)(param_4 + 0x9d);
  local_16 = *(undefined1 *)(param_4 + 0x9e);
  local_15 = *(undefined1 *)(param_4 + 0x9f);
  FUN_80251ce0(4,(uint *)&local_18);
  *(undefined1 *)(param_1 + 0xb8) = 0;
  iVar2 = 0;
  *(undefined1 *)(param_1 + 0xb9) = 0;
  *(undefined1 *)(param_1 + 0xba) = 0;
  *(undefined1 *)(param_1 + 0xbb) = 0;
  *(undefined1 *)(param_1 + 0xbc) = 0;
  *(undefined1 *)(param_1 + 0xbd) = 0;
  *(undefined1 *)(param_1 + 0xbe) = 0;
  *(undefined1 *)(param_1 + 0xbf) = 0;
  iVar4 = 3;
  do {
    bVar1 = *(byte *)(param_3 + iVar2 + 0x61);
    if (bVar1 == 4) {
      *(undefined1 *)(param_1 + 0xbb) = 1;
    }
    else if (bVar1 < 4) {
      if (bVar1 == 2) {
        *(undefined1 *)(param_1 + 0xb9) = 1;
      }
      else if (bVar1 < 2) {
        if (bVar1 != 0) {
          *(undefined1 *)(param_1 + 0xb8) = 1;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0xba) = 1;
      }
    }
    else if (bVar1 == 6) {
      *(undefined1 *)(param_1 + 0xba) = 1;
      *(undefined1 *)(param_1 + 0xbb) = 1;
    }
    else if (bVar1 < 6) {
      *(undefined1 *)(param_1 + 0xb8) = 1;
      *(undefined1 *)(param_1 + 0xb9) = 1;
    }
    bVar1 = *(byte *)(param_3 + iVar2 + 0x69);
    if (bVar1 == 4) {
      *(undefined1 *)(param_1 + 0xbf) = 1;
    }
    else if (bVar1 < 4) {
      if (bVar1 == 2) {
        *(undefined1 *)(param_1 + 0xbd) = 1;
      }
      else if (bVar1 < 2) {
        if (bVar1 != 0) {
          *(undefined1 *)(param_1 + 0xbc) = 1;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0xbe) = 1;
      }
    }
    else if (bVar1 == 6) {
      *(undefined1 *)(param_1 + 0xbe) = 1;
      *(undefined1 *)(param_1 + 0xbf) = 1;
    }
    else if (bVar1 < 6) {
      *(undefined1 *)(param_1 + 0xbc) = 1;
      *(undefined1 *)(param_1 + 0xbd) = 1;
    }
    iVar2 = iVar2 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar2 = 0;
  iVar4 = 4;
  do {
    bVar1 = *(byte *)(param_3 + iVar2 + 100);
    if (bVar1 == 4) {
      *(undefined1 *)(param_1 + 0xbb) = 1;
    }
    else if (bVar1 < 4) {
      if (bVar1 == 2) {
        *(undefined1 *)(param_1 + 0xb9) = 1;
      }
      else if (bVar1 < 2) {
        if (bVar1 != 0) {
          *(undefined1 *)(param_1 + 0xb8) = 1;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0xba) = 1;
      }
    }
    else if (bVar1 == 6) {
      *(undefined1 *)(param_1 + 0xba) = 1;
      *(undefined1 *)(param_1 + 0xbb) = 1;
    }
    else if (bVar1 < 6) {
      *(undefined1 *)(param_1 + 0xb8) = 1;
      *(undefined1 *)(param_1 + 0xb9) = 1;
    }
    bVar1 = *(byte *)(param_3 + iVar2 + 0x6c);
    if (bVar1 == 4) {
      *(undefined1 *)(param_1 + 0xbf) = 1;
    }
    else if (bVar1 < 4) {
      if (bVar1 == 2) {
        *(undefined1 *)(param_1 + 0xbd) = 1;
      }
      else if (bVar1 < 2) {
        if (bVar1 != 0) {
          *(undefined1 *)(param_1 + 0xbc) = 1;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0xbe) = 1;
      }
    }
    else if (bVar1 == 6) {
      *(undefined1 *)(param_1 + 0xbe) = 1;
      *(undefined1 *)(param_1 + 0xbf) = 1;
    }
    else if (bVar1 < 6) {
      *(undefined1 *)(param_1 + 0xbc) = 1;
      *(undefined1 *)(param_1 + 0xbd) = 1;
    }
    iVar2 = iVar2 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}
