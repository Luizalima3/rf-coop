// ===== 802dd604 FUN_802dd604 =====

void FUN_802dd604(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_80547c1c + param_1 * 0x4c;
  iVar3 = *(int *)(iVar2 + 8);
  if (iVar3 != 0) {
    if ((*(int *)(iVar2 + 0x20) == 0) && (*(short *)(*(int *)(iVar2 + 4) + 0x38) == 0)) {
      iVar1 = iVar3 + (uint)*(byte *)(iVar2 + 0xc) * 0x200 + (uint)*(byte *)(iVar2 + 0xd) * 4;
      if (*(int *)(iVar1 + 0x408) == iVar2) {
        *(undefined4 *)(iVar1 + 0x408) = 0;
      }
      *(undefined4 *)(iVar2 + 0x30) = 4;
    }
    FUN_802dcc44(iVar2);
    if (*(int *)(iVar2 + 0x30) == 4) {
      *(undefined4 *)(iVar2 + 8) = 0;
      FUN_802db360(*(int *)(iVar2 + 4));
      FUN_802dc040(*(int *)(*(int *)(iVar2 + 4) + 0x18));
      FUN_802434b8(*(int **)(iVar2 + 4));
      *(int *)(iVar3 + 0x404) = *(int *)(iVar3 + 0x404) + -1;
    }
    else {
      FUN_802dcdd4(iVar2);
      FUN_802dd088(iVar2);
    }
  }
  return;
}
