// ===== 802633cc FUN_802633cc =====

undefined4 FUN_802633cc(int param_1)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  
  iVar1 = param_1 * 0x40;
  uVar8 = 0;
  iVar9 = param_1 * 0x14;
  do {
    if ((*(uint *)(&DAT_80500a3c + iVar1) & 4) == 0) {
      return 0;
    }
  } while ((*(uint *)(&DAT_cd00680c + iVar9) & 1) != 0);
  FUN_8022c2b0();
  if ((*(uint *)(&DAT_80500a3c + iVar1) & 4) != 0) {
    if ((*(uint *)(&DAT_80500a3c + iVar1) & 3) != 0) {
      if ((*(uint *)(&DAT_80500a3c + iVar1) & 2) != 0) {
        iVar6 = *(int *)(&DAT_80500a40 + iVar1);
        if (iVar6 != 0) {
          puVar5 = *(undefined1 **)(&DAT_80500a44 + iVar1);
          uVar3 = *(uint *)(iVar9 + -0x32ff97f0);
          iVar4 = 0;
          if (0 < iVar6) {
            if (8 < iVar6) {
              bVar2 = false;
              if ((-1 < iVar6) && (iVar6 < 0x7fffffff)) {
                bVar2 = true;
              }
              if ((bVar2) && (uVar10 = iVar6 - 1U >> 3, 0 < iVar6 + -8)) {
                do {
                  *puVar5 = (char)(uVar3 >> (3 - iVar4) * 8);
                  puVar5[1] = (char)(uVar3 >> (3 - (iVar4 + 1)) * 8);
                  puVar5[2] = (char)(uVar3 >> (3 - (iVar4 + 2)) * 8);
                  puVar5[3] = (char)(uVar3 >> iVar4 * -8);
                  puVar5[4] = (char)(uVar3 >> (3 - (iVar4 + 4)) * 8);
                  puVar5[5] = (char)(uVar3 >> (3 - (iVar4 + 5)) * 8);
                  puVar5[6] = (char)(uVar3 >> (3 - (iVar4 + 6)) * 8);
                  puVar5[7] = (char)(uVar3 >> (3 - (iVar4 + 7)) * 8);
                  puVar5 = puVar5 + 8;
                  iVar4 = iVar4 + 8;
                  uVar10 = uVar10 - 1;
                } while (uVar10 != 0);
              }
            }
            iVar7 = iVar6 - iVar4;
            if (iVar4 < iVar6) {
              do {
                *puVar5 = (char)(uVar3 >> (3 - iVar4) * 8);
                puVar5 = puVar5 + 1;
                iVar4 = iVar4 + 1;
                iVar7 = iVar7 + -1;
              } while (iVar7 != 0);
            }
          }
        }
      }
      *(uint *)(&DAT_80500a3c + iVar1) = *(uint *)(&DAT_80500a3c + iVar1) & 0xfffffffc;
    }
    uVar3 = FUN_80226600();
    if (((((uVar3 != 0xff) || (uVar3 = FUN_80225448(), (uVar3 & 0xf0000000) == 0x20000000)) ||
         (*(int *)(&DAT_80500a40 + iVar1) != 4)) ||
        (((*(uint *)(&DAT_cd006800 + iVar9) & 0x70) != 0 ||
         (((*(int *)(iVar9 + -0x32ff97f0) != 0x1010000 &&
           (*(int *)(iVar9 + -0x32ff97f0) != 0x5070000)) &&
          (*(int *)(iVar9 + -0x32ff97f0) != 0x4220001)))))) || (DAT_800030e6 == -0x7e00)) {
      uVar8 = 1;
    }
  }
  FUN_8022c2d8();
  return uVar8;
}
