// ===== 8031d438 FUN_8031d438 =====

/* WARNING: Removing unreachable block (ram,0x8031d47c) */

void FUN_8031d438(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_80255a0c();
  iVar3 = *(int *)(iVar1 + 0x38);
  while (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + (uint)*(ushort *)(iVar1 + 0x42) + 4);
    if (*(int *)(iVar3 + 0xc) == 1) {
      *(short *)(iVar1 + 0x50) = *(short *)(iVar1 + 0x50) + -1;
      (**(code **)(*(int *)(iVar3 + 0x1c) + 0xc))(iVar3);
      *(undefined4 *)(iVar3 + 0xc) = 2;
      if (*(int *)(iVar3 + 0x10) == 0) {
        (**(code **)(*(int *)(iVar3 + 0x1c) + 8))(iVar3);
      }
    }
    iVar3 = iVar2;
  }
  FUN_80255a58();
  return;
}
