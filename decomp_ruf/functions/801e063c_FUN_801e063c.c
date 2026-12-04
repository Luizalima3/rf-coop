// ===== 801e063c FUN_801e063c =====

int FUN_801e063c(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0xd18);
  iVar3 = 0x10;
  while( true ) {
    if (*(int *)(iVar2 + 0x2c) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (-*(uint *)(iVar2 + 0x28) | *(uint *)(iVar2 + 0x28)) >> 0x1f;
    }
    if (uVar1 == 0) {
      return iVar2;
    }
    if (*(int *)(iVar2 + 0x5c) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (-*(uint *)(iVar2 + 0x58) | *(uint *)(iVar2 + 0x58)) >> 0x1f;
    }
    if (uVar1 == 0) break;
    if (*(int *)(iVar2 + 0x8c) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (-*(uint *)(iVar2 + 0x88) | *(uint *)(iVar2 + 0x88)) >> 0x1f;
    }
    if (uVar1 == 0) {
      return iVar2 + 0x60;
    }
    if (*(int *)(iVar2 + 0xbc) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (-*(uint *)(iVar2 + 0xb8) | *(uint *)(iVar2 + 0xb8)) >> 0x1f;
    }
    if (uVar1 == 0) {
      return iVar2 + 0x90;
    }
    iVar2 = iVar2 + 0xc0;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return 0;
    }
  }
  return iVar2 + 0x30;
}
