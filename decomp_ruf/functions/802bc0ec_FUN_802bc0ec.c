// ===== 802bc0ec FUN_802bc0ec =====

void FUN_802bc0ec(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  
  puVar3 = (undefined4 *)(*(uint *)(DAT_80571bc4 + 0x69c) & 0xfffffffc);
  uVar1 = *(uint *)(DAT_80571bc4 + 0x69c) & 3;
  if (*(int *)(DAT_80571bc4 + 0x6a4) == 0x21) {
    *(uint *)(DAT_80571bc4 + 0x6a4) = uVar1 * 8 + 1;
  }
  else {
    *(uint *)(DAT_80571bc4 + 0x6a4) = *(int *)(DAT_80571bc4 + 0x6a4) + (3 - uVar1) * -8;
  }
  uVar1 = 0;
  iVar2 = 0;
  *(undefined4 **)(DAT_80571bc4 + 0x69c) = puVar3;
  *(undefined4 *)(DAT_80571bc4 + 0x6a0) = *puVar3;
  do {
    if (((uint)*(byte *)(DAT_80571bc4 + 0x6a8) & 1 << uVar1) != 0) {
      uVar7 = 0;
      iVar11 = 0x10;
      do {
        *(undefined1 *)(DAT_80571bc4 + iVar2 + uVar7 + 0x300) = 0xff;
        for (uVar9 = 0; uVar9 < 5; uVar9 = uVar9 + 1) {
          iVar5 = uVar9 + 1;
          iVar6 = DAT_80571bc4 + iVar2;
          uVar10 = uVar7 >> 4 - uVar9;
          iVar4 = iVar6 + iVar5 * 4;
          if ((int)uVar10 <= *(int *)(iVar4 + 0x344)) {
            uVar9 = 99;
            *(undefined1 *)(iVar6 + uVar7 + 0x300) =
                 *(undefined1 *)(*(int *)(iVar4 + 0x38c) + *(int *)(iVar6 + 0x340) + uVar10);
            *(char *)(DAT_80571bc4 + iVar2 + uVar7 + 800) = (char)iVar5;
          }
        }
        uVar9 = uVar7 + 1;
        *(undefined1 *)(DAT_80571bc4 + iVar2 + uVar9 + 0x300) = 0xff;
        for (uVar10 = 0; uVar10 < 5; uVar10 = uVar10 + 1) {
          iVar5 = uVar10 + 1;
          iVar6 = DAT_80571bc4 + iVar2;
          uVar8 = uVar9 >> 4 - uVar10;
          iVar4 = iVar6 + iVar5 * 4;
          if ((int)uVar8 <= *(int *)(iVar4 + 0x344)) {
            uVar10 = 99;
            *(undefined1 *)(iVar6 + uVar9 + 0x300) =
                 *(undefined1 *)(*(int *)(iVar4 + 0x38c) + *(int *)(iVar6 + 0x340) + uVar8);
            *(char *)(DAT_80571bc4 + iVar2 + uVar9 + 800) = (char)iVar5;
          }
        }
        uVar7 = uVar7 + 2;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
    }
    uVar1 = uVar1 + 1;
    iVar2 = iVar2 + 0xe0;
  } while (uVar1 < 4);
  DAT_80571ce0 = DAT_80571bc4 + (uint)*(byte *)(DAT_80571bc4 + 0x681) * 0x1c0 + 0x300;
  DAT_80571cc0 = DAT_80571bc4 + (uint)*(byte *)(DAT_80571bc4 + 0x687) * 0x1c0 + 0x300;
  DAT_80571ca0 = DAT_80571bc4 + (uint)*(byte *)(DAT_80571bc4 + 0x68d) * 0x1c0 + 0x300;
  DAT_80571c80 = DAT_80571bc4 + ((uint)*(byte *)(DAT_80571bc4 + 0x682) * 2 + 1) * 0xe0 + 0x300;
  DAT_80571c60 = DAT_80571bc4 + ((uint)*(byte *)(DAT_80571bc4 + 0x688) * 2 + 1) * 0xe0 + 0x300;
  DAT_80571c40 = DAT_80571bc4 + ((uint)*(byte *)(DAT_80571bc4 + 0x68e) * 2 + 1) * 0xe0 + 0x300;
  return;
}
