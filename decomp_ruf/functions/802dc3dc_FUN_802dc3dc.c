// ===== 802dc3dc FUN_802dc3dc =====

void FUN_802dc3dc(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)FUN_80255a04();
  FUN_8022c2b0();
  if (puVar1[0x101] != 0) {
    iVar3 = 0;
    iVar4 = 0;
    do {
      iVar2 = DAT_80547c1c + iVar4;
      if (*(undefined4 **)(iVar2 + 8) == puVar1) {
        FUN_802db360(*(int *)(iVar2 + 4));
        FUN_802dc040(*(int *)(*(int *)(iVar2 + 4) + 0x18));
        FUN_802434b8(*(int **)(iVar2 + 4));
        *(undefined4 *)(iVar2 + 8) = 0;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x4c;
    } while (iVar3 < 0x10);
  }
  FUN_802dc06c(puVar1);
  FUN_8022c2d8();
  FUN_80255a50();
  return;
}
