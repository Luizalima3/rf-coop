// ===== 8017bff8 FUN_8017bff8 =====

void FUN_8017bff8(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = 0;
  iVar2 = 0;
  iVar4 = 9;
  do {
    uVar3 = 0;
    if ((byte)(&DAT_80492b9c)[iVar2] < 0x23) {
      if ((&DAT_80492b9c)[iVar2] != 0) {
        uVar3 = 1;
      }
    }
    else {
      uVar3 = 0x10;
    }
    if ((byte)(&DAT_80492b9d)[iVar2] < 0x23) {
      if ((&DAT_80492b9d)[iVar2] != 0) {
        uVar3 = uVar3 | 2;
      }
    }
    else {
      uVar3 = uVar3 | 0x20;
    }
    if ((byte)(&DAT_80492b9e)[iVar2] < 0x23) {
      if ((&DAT_80492b9e)[iVar2] != 0) {
        uVar3 = uVar3 | 4;
      }
    }
    else {
      uVar3 = uVar3 | 0x40;
    }
    if ((byte)(&DAT_80492b9f)[iVar2] < 0x23) {
      if ((&DAT_80492b9f)[iVar2] != 0) {
        uVar3 = uVar3 | 8;
      }
    }
    else {
      uVar3 = uVar3 | 0x80;
    }
    if ((uVar3 & 0xf0) == 0xf0) {
      *(undefined4 *)((int)&DAT_8036f218 + iVar1) = 1;
    }
    else if (uVar3 == 0) {
      *(undefined4 *)((int)&DAT_8036f218 + iVar1) = 0xffffffff;
    }
    else {
      *(undefined4 *)((int)&DAT_8036f218 + iVar1) = 0;
    }
    iVar1 = iVar1 + 8;
    iVar2 = iVar2 + 4;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}
