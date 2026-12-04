// ===== 8027aee8 FUN_8027aee8 =====

void FUN_8027aee8(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = (&DAT_8050b950)[param_1];
  FUN_8022c2b0();
  uVar1 = countLeadingZeros((uint)*(byte *)(iVar5 + 0x8c8));
  iVar2 = iVar5 + (uVar1 >> 5 & 0xff) * 0x60;
  uVar1 = iVar2 + 0xa0;
  if (*(int *)(iVar5 + 0x8ac) != 0) {
    uVar3 = *(int *)(iVar5 + 0x8b0) + 1;
    *(uint *)(iVar5 + 0x8b0) = uVar3;
    if (*(uint *)(iVar5 + 0x8b4) <= uVar3) {
      *(undefined4 *)(iVar5 + 0x8b0) = 0;
    }
    uVar3 = *(uint *)(iVar5 + 0x8b8);
    if (uVar3 < 3) {
      FUN_80004338(*(int *)(iVar5 + 0x8ac) + *(int *)(iVar5 + 0x8b0) * 0x2a,uVar1,0x2a);
    }
    else if (uVar3 - 3 < 3) {
      iVar4 = 0x2a;
      if (*(char *)(iVar2 + 0xc9) == '\0') {
        iVar4 = 0x32;
      }
      FUN_80004338(*(int *)(iVar5 + 0x8ac) + *(int *)(iVar5 + 0x8b0) * 0x32,uVar1,iVar4);
    }
    else if (uVar3 - 6 < 3) {
      iVar4 = 0x2a;
      if (*(char *)(iVar2 + 0xc9) == '\0') {
        iVar4 = 0x36;
      }
      FUN_80004338(*(int *)(iVar5 + 0x8ac) + *(int *)(iVar5 + 0x8b0) * 0x36,uVar1,iVar4);
    }
    else {
      iVar4 = 0x2a;
      if (*(char *)(iVar2 + 0xc9) == '\0') {
        iVar4 = 0x5a;
      }
      FUN_80004338(*(int *)(iVar5 + 0x8ac) + *(int *)(iVar5 + 0x8b0) * 0x5a,uVar1,iVar4);
    }
  }
  if (*(code **)(iVar5 + 0x8a8) != (code *)0x0) {
    (**(code **)(iVar5 + 0x8a8))(param_1);
  }
  *(short *)(iVar5 + 0x984) = *(short *)(iVar5 + 0x984) + 1;
  FUN_8022c2d8();
  return;
}
