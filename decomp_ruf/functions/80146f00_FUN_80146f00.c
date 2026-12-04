// ===== 80146f00 FUN_80146f00 =====

uint FUN_80146f00(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 1;
  iVar4 = 2;
  while( true ) {
    iVar1 = *(int *)(param_1 + 0xd94);
    uVar2 = (uint)(iVar1 + iVar3) % 10;
    if (*(int *)(param_1 + uVar2 * 0x94 + 0x744) == -1) {
      return uVar2;
    }
    uVar2 = (uint)(iVar1 + iVar3 + 1) % 10;
    if (*(int *)(param_1 + uVar2 * 0x94 + 0x744) == -1) {
      return uVar2;
    }
    uVar2 = (uint)(iVar1 + iVar3 + 2) % 10;
    if (*(int *)(param_1 + uVar2 * 0x94 + 0x744) == -1) {
      return uVar2;
    }
    uVar2 = (uint)(iVar1 + iVar3 + 3) % 10;
    if (*(int *)(param_1 + uVar2 * 0x94 + 0x744) == -1) break;
    uVar2 = (uint)(iVar1 + iVar3 + 4) % 10;
    if (*(int *)(param_1 + uVar2 * 0x94 + 0x744) == -1) {
      return uVar2;
    }
    iVar3 = iVar3 + 5;
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      return 10;
    }
  }
  return uVar2;
}
