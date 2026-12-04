// ===== 801e0558 FUN_801e0558 =====

int FUN_801e0558(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0xd18);
  iVar2 = 0;
  iVar4 = 0x10;
  do {
    if (*(int *)(iVar3 + 0x2c) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (-*(uint *)(iVar3 + 0x28) | *(uint *)(iVar3 + 0x28)) >> 0x1f;
    }
    if (uVar1 != 0) {
      iVar2 = iVar2 + 1;
    }
    if (*(int *)(iVar3 + 0x5c) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (-*(uint *)(iVar3 + 0x58) | *(uint *)(iVar3 + 0x58)) >> 0x1f;
    }
    if (uVar1 != 0) {
      iVar2 = iVar2 + 1;
    }
    if (*(int *)(iVar3 + 0x8c) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (-*(uint *)(iVar3 + 0x88) | *(uint *)(iVar3 + 0x88)) >> 0x1f;
    }
    if (uVar1 != 0) {
      iVar2 = iVar2 + 1;
    }
    if (*(int *)(iVar3 + 0xbc) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (-*(uint *)(iVar3 + 0xb8) | *(uint *)(iVar3 + 0xb8)) >> 0x1f;
    }
    if (uVar1 != 0) {
      iVar2 = iVar2 + 1;
    }
    iVar3 = iVar3 + 0xc0;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return iVar2;
}
