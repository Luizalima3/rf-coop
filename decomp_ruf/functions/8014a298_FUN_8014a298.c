// ===== 8014a298 FUN_8014a298 =====

uint FUN_8014a298(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar3 = 0;
  iVar5 = DAT_805712e8 + *param_1 * 0x304;
  iVar1 = *(int *)(iVar5 + 4);
  if (iVar1 == 2) {
    uVar3 = 0x1000;
  }
  else if (iVar1 < 2) {
    if (iVar1 == 0) {
      uVar3 = 0x400;
    }
    else if (-1 < iVar1) {
      uVar3 = 0x800;
    }
  }
  else if (iVar1 < 4) {
    uVar3 = 0x2000;
  }
  if (*(char *)(iVar5 + 0xc) < '\0') {
    uVar3 = uVar3 | 0x8000;
  }
  if ((*(byte *)(iVar5 + 0xc) >> 6 & 1) != 0) {
    uVar3 = uVar3 | 0x100000;
  }
  if ((*(byte *)(iVar5 + 0xc) >> 5 & 1) != 0) {
    uVar3 = uVar3 | 0x200000;
  }
  if ((*(byte *)(iVar5 + 0xc) >> 4 & 1) != 0) {
    uVar3 = uVar3 | 0x400000;
  }
  if ((*(byte *)(iVar5 + 0xc) >> 3 & 1) != 0) {
    uVar3 = uVar3 | 0x800000;
  }
  if ((*(int *)(iVar5 + 0x10) != 0) &&
     (uVar2 = FUN_80040b64(), (int)(uVar2 % 0x65) <= *(int *)(iVar5 + 0x10))) {
    uVar3 = uVar3 | 0x1000000;
  }
  if ((*(int *)(iVar5 + 0x14) != 0) &&
     (uVar2 = FUN_80040b64(), (int)(uVar2 % 0x65) <= *(int *)(iVar5 + 0x14))) {
    uVar3 = uVar3 | 0x2000000;
  }
  if ((*(int *)(iVar5 + 0x18) != 0) &&
     (uVar2 = FUN_80040b64(), (int)(uVar2 % 0x65) <= *(int *)(iVar5 + 0x18))) {
    uVar3 = uVar3 | 0x4000000;
  }
  if ((*(int *)(iVar5 + 0x1c) != 0) &&
     (uVar2 = FUN_80040b64(), (int)(uVar2 % 0x65) <= *(int *)(iVar5 + 0x1c))) {
    uVar3 = uVar3 | 0x8000000;
  }
  if ((*(int *)(iVar5 + 0x20) != 0) &&
     (uVar2 = FUN_80040b64(), (int)(uVar2 % 0x65) <= *(int *)(iVar5 + 0x20))) {
    uVar3 = uVar3 | 0x10000000;
  }
  if ((*(int *)(iVar5 + 0x24) != 0) &&
     (uVar2 = FUN_80040b64(), (int)(uVar2 % 0x65) <= *(int *)(iVar5 + 0x24))) {
    uVar3 = uVar3 | 0x20000000;
  }
  if ((*(int *)(iVar5 + 0x28) != 0) &&
     (uVar2 = FUN_80040b64(), (int)(uVar2 % 0x65) <= *(int *)(iVar5 + 0x28))) {
    uVar3 = uVar3 | 0x20000;
  }
  uVar2 = FUN_80040b64();
  if (*(int *)(iVar5 + 0x34) < (int)(uVar2 % 100 + 1)) {
    uVar2 = FUN_80040b64();
    uVar4 = uVar3 | 0x10;
    if ((int)(uVar2 % 100 + 1) <= *(int *)(iVar5 + 0x30)) {
      uVar4 = uVar3 | 0x40;
    }
  }
  else {
    uVar4 = uVar3 | 0x80;
  }
  return uVar4;
}
