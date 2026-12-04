// ===== 800833c0 FUN_800833c0 =====

int FUN_800833c0(void)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  iVar8 = 0x820;
  uVar7 = 0;
  do {
    puVar1 = (uint *)FUN_800bf01c(uVar7);
    uVar5 = *puVar1;
    uVar6 = 0;
    if (uVar5 != 0) {
      if (8 < uVar5) {
        iVar2 = 0;
        uVar9 = uVar5 - 1 >> 3;
        if (uVar5 != 8) {
          do {
            uVar6 = uVar6 + 8;
            iVar4 = puVar1[1] + iVar2;
            iVar2 = iVar2 + 0x100;
            iVar8 = iVar8 + (*(int *)(iVar4 + 0x18) * *(int *)(iVar4 + 0x14) * 8 + 0x1fU &
                            0xffffffe0) +
                    (*(int *)(iVar4 + 0x38) * *(int *)(iVar4 + 0x34) * 8 + 0x1fU & 0xffffffe0) +
                    (*(int *)(iVar4 + 0x58) * *(int *)(iVar4 + 0x54) * 8 + 0x1fU & 0xffffffe0) +
                    (*(int *)(iVar4 + 0x78) * *(int *)(iVar4 + 0x74) * 8 + 0x1fU & 0xffffffe0) +
                    (*(int *)(iVar4 + 0x98) * *(int *)(iVar4 + 0x94) * 8 + 0x1fU & 0xffffffe0) +
                    (*(int *)(iVar4 + 0xb8) * *(int *)(iVar4 + 0xb4) * 8 + 0x1fU & 0xffffffe0) +
                    (*(int *)(iVar4 + 0xd8) * *(int *)(iVar4 + 0xd4) * 8 + 0x1fU & 0xffffffe0) +
                    (*(int *)(iVar4 + 0xf8) * *(int *)(iVar4 + 0xf4) * 8 + 0x1fU & 0xffffffe0);
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
      }
      iVar4 = uVar5 - uVar6;
      iVar2 = uVar6 << 5;
      if (uVar6 < uVar5) {
        do {
          iVar3 = puVar1[1] + iVar2;
          iVar2 = iVar2 + 0x20;
          iVar8 = iVar8 + (*(int *)(iVar3 + 0x18) * *(int *)(iVar3 + 0x14) * 8 + 0x1fU & 0xffffffe0)
          ;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 0x19);
  return iVar8;
}
