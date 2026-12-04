// ===== 802dd554 FUN_802dd554 =====

void FUN_802dd554(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x14);
  iVar1 = FUN_802dc004(*(int *)(param_1 + 0x18));
  FUN_802dc018(iVar1);
  iVar3 = DAT_80547c1c + iVar1 * 0x4c;
  FUN_802db360(param_1);
  iVar1 = iVar2 + (uint)*(byte *)(iVar3 + 0xc) * 0x200 + (uint)*(byte *)(iVar3 + 0xd) * 4;
  if (*(int *)(iVar1 + 0x408) == iVar3) {
    *(undefined4 *)(iVar1 + 0x408) = 0;
  }
  *(undefined4 *)(iVar3 + 8) = 0;
  *(int *)(iVar2 + 0x404) = *(int *)(iVar2 + 0x404) + -1;
  return;
}
